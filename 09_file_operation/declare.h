MODULE_LICENSE("GPL");
MODULE_AUTHOR("Rohit");
MODULE_DESCRIPTION("Character Device Driver");
#ifndef DEBUG
#define DEBUG
#endif

#ifndef MAJORNO
#define MAJORNO 0
#endif


#ifndef MINORNO
#define MINORNO 0
#endif

#ifndef NOD
#define NOD 1
#endif


#ifndef CDDNAME
#define CDDNAME "test_driver"
#endif

#ifndef DEVSIZE
#define DEVSIZE 256
#endif

#ifndef DATASIZE
#define DATASIZE 0
#endif

#ifndef REGSIZE
#define REGSIZE 2
#endif


#ifndef NOFREGS
#define NOFREGS 4
#endif

extern dev_t dvid,devno;
extern int majorNo,minorNo,nod;
extern int devsize,datasize,regsize,nofregs;

typedef struct dev
{
	int devsize;
	int datasize;
	int regsize;
	int nofregs;
	struct cdev c_dev;
}Dev;

extern Dev *dev;
int open_fileop_Device(struct inode *,struct file *);
int release_fileop_Device(struct inode *,struct file *);
