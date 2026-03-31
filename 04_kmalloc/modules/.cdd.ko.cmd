savedcmd_cdd.ko := ld -r -m elf_x86_64 -z noexecstack --build-id=sha1  -T /home/rohit/version/linux-6.16.8/scripts/module.lds -o cdd.ko cdd.o cdd.mod.o .module-common.o
