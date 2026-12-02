/* Auto-generated: the original PE, embedded so the rebuilt binary runs without
 * it. .incbin reads the copy beside this file, by absolute path (the assembler
 * runs from the build directory). The symbol carries the platform's C prefix. */
#if defined(__APPLE__)
#define SYM(x) _##x
    .section __DATA,__const
#elif defined(_WIN32) && defined(__i386__)
/* i386 PE/COFF C symbols carry a leading underscore (like Mach-O) but the
 * section is .rdata.  x86-64 PE/COFF has no underscore.  Without these
 * branches the host keeps its weak placeholder and a Windows cross-build
 * silently reports "no embedded image". */
#define SYM(x) _##x
    .section .rdata
#elif defined(_WIN32)
#define SYM(x) x
    .section .rdata
#else
#define SYM(x) x
    .section .rodata
#endif
    .p2align 4
    .globl SYM(recomp_original_image)
SYM(recomp_original_image):
    .incbin "C:\Users\there\GameReComp\projects\Jgxsr\src\recomp\gen\recomp_image.bin"
