struct file_operations fops=
{
	open: open_fileop_Device,
	release: release_fileop_Device,



};
// system call---> Driver routine
