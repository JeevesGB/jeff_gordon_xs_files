/* Generated: bundled DLL images, embedded so the rebuilt binary
 * needs no DLL files at run time. */
#if defined(__APPLE__)
#define SYM(x) _##x
    .section __DATA,__const
#else
#define SYM(x) x
    .section .rodata
#endif

    .p2align 4
    .globl SYM(recomp_companion_image_0)
SYM(recomp_companion_image_0):
    .incbin "C:\Users\there\GameReComp\projects\Jgxsr\src\recomp\gen\recomp_companion_0.bin"
