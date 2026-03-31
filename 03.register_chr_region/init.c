#include"header.h"
//#include"fileop.h"
#include"declare.h"
int majorNo,minorNo,nod;
dev_t dvid;
static int __init initFunc(void)
{
#ifdef DEBUG
		printk(KERN_INFO "%s Begin !!\n",__func__);
#endif
	int ret;
	majorNo=MAJORNO;
	minorNo=MINORNO;
	nod=NOD;
	ret=alloc_chrdev_region(&dvid,minorNo,nod,CDDNAME);	
	if(ret == -1)
	{
		printk(KERN_ERR "%s: ERROR: register_chrdev() Failure.\n",__func__);
		goto OUT;
	}
#ifdef DEBUG
		printk(KERN_INFO "%s: Character Driver Registred.MajorNo:%d\n",__func__,majorNo);
		printk(KERN_INFO "%s: Character Driver Registred.MinorNo:%d\n",__func__,minorNo);
		//return 0;
	majorNo=MAJOR(dvid);
	minorNo=MINOR(dvid);
		printk(KERN_INFO "%s:MajorNo:%d ; MinorNo:%d\n",__func__,majorNo,minorNo);
	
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
