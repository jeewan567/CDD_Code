#include"header.h"
#include"declare.h"

static int __init initFunc(void)
{
	printk(KERN_INFO "Hello Kernel !!\n");
	return 0;

}


module_init(initFunc);
