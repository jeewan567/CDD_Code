savedcmd_CDD_Dir.ko := ld -r -m elf_x86_64 -z noexecstack --build-id=sha1  -T /home/rohit/version/linux-6.16.8/scripts/module.lds -o CDD_Dir.ko CDD_Dir.o CDD_Dir.mod.o .module-common.o
