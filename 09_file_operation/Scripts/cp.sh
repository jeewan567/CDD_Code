function objdumpshowsections
 {
          objdump -h cdd.ko
 }
objdumpdisassembly()
{
         objdump cdd.ko -d -j .modinfo
}

107                 7)
108                         objdumpshowsections
109                         ;;
110                 8)
111                         objdumpdisassembly
112                         ;;
