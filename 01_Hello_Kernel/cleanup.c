#include"header.h"
#include"declare.h"

static void __exit cleanupFunc(void)
{
	printk(KERN_INFO "Bye Kernel !!\n");

//	return 0;

}

module_exit(cleanupFunc);
