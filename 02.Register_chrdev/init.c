#include"header.h"
#include"fileop.h"
#include"declare.h"
int majorNo;
static int __init initFunc(void)
{
#ifdef DEBUG
		printk(KERN_INFO "%s Begin !!\n",__func__);
#endif
	majorNo=MAJORNO;
	majorNo=register_chrdev(MAJORNO,CDDNAME,&fops);	
	if(majorNo < 0)
	{
		printk(KERN_ERR "%s: ERROR: register_chrdev() Failure.\n",__func__);
		goto OUT;
	}
#ifdef DEBUG
		printk(KERN_INFO "%s: Character Driver Registred.MajorNo:%d\n",__func__,majorNo);
		//return 0;
#endif
		return 0;

#ifdef DEBUG
		printk(KERN_INFO "%s END.\n",__func__);
#endif	

OUT:
#ifdef DEBUG
		printk(KERN_ERR "%s ERROR !!\n",__func__);
#endif
		return -1;

}

module_init(initFunc);
