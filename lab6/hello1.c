#include <linux/init.h>
#include <linux/module.h>
#include <linux/printk.h>
#include <linux/slab.h>
#include <linux/list.h>
#include <linux/ktime.h>
#include <linux/atomic.h>
#include "hello1.h"

MODULE_AUTHOR("Shatilenko");
MODULE_DESCRIPTION("hello module 1");
MODULE_LICENSE("Dual BSD/GPL");

struct hnode {
    struct list_head link;
    ktime_t t_start;
    ktime_t t_end;
};

static LIST_HEAD(hlist);
static atomic_t call_counter = ATOMIC_INIT(0);

void print_hello(void)
{
    int idx = atomic_inc_return(&call_counter);
    struct hnode *n = kmalloc(sizeof(*n), GFP_KERNEL);

    if (idx == 3)
        n = NULL;

    if (!n) {
        pr_err("h1: alloc failed at %d\n", idx);
        return;
    }

    n->t_start = ktime_get();
    pr_info("h1: hello (%d)\n", idx);
    n->t_end = ktime_get();

    list_add_tail(&n->link, &hlist);
}
EXPORT_SYMBOL(print_hello);

static int __init h1_init(void)
{
    pr_info("h1: loaded\n");
    return 0;
}

static void __exit h1_exit(void)
{
    struct hnode *p, *n;

    pr_info("h1: exit\n");

    list_for_each_entry_safe(p, n, &hlist, link) {
        s64 ns = ktime_to_ns(ktime_sub(p->t_end, p->t_start));
        pr_info("h1: dur %lld ns\n", ns);
        list_del(&p->link);
        kfree(p);
    }

    pr_info("h1: done\n");
}

module_init(h1_init);
module_exit(h1_exit);
