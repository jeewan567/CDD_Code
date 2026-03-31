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
#define CDDNAME "room"
#endif

extern dev_t dvid;
extern int majorNo,minorNo,nod;

typedef struct dev
{
	int devsize;
}Dev;

extern Dev *dev;
