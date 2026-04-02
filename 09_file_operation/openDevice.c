#include"header.h"
#include"declare.h"

int open_fileop_Device(struct inode *inodep, struct file *fileop)
{
#ifdef DEBUG
		printk(KERN_INFO "%s Begin !!\n",__func__);
#endif
		Dev *ldev;

		ldev=container_of(inodep->i_cdev,Dev,c_dev);
		if(!ldev)
		{
			printk(KERN_ERR "%s ERROR: Containder_of()\n",__func__);
			return -1;
		}
#ifdef DEBUG
		printk(KERN_INFO "%s Device opened using container_pf()\n",__func__);
#endif
#ifdef DEBUG
		printk(KERN_INFO "%s End !!\n",__func__);
#endif

	return 0;
}

