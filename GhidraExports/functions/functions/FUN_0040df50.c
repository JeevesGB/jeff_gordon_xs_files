#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4 FUN_0040df50(void)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  int unaff_retaddr;
  undefined4 *in_stack_00001b00;
  
  FUN_0044b9e0();
  bVar3 = false;
  iVar1 = FUN_0044afd0(s_Save_dat_00459708,&DAT_004587fc);
  if (iVar1 != 0) {
    FUN_0044b6b0(&stack0x00000000,4,1,iVar1);
    bVar3 = unaff_retaddr == 0xb;
    if (bVar3) {
      FUN_0044b6b0(in_stack_00001b00,0xdc,1,iVar1);
    }
    FUN_0044aee0(iVar1);
  }
  if (!bVar3) {
    iVar1 = FUN_0044afd0(s_Save_dat_00459708,&DAT_004587c8);
    if (iVar1 == 0) {
      return 0;
    }
    FUN_0040cde0(&stack0x00000004,s_Save_dat_00459708);
    iVar2 = 0xb;
    do {
      iVar2 = iVar2 + -1;
      *(undefined1 *)(in_stack_00001b00 + 2) = 0;
      *(undefined1 *)((int)in_stack_00001b00 + 9) = 0;
      in_stack_00001b00[3] = 100000000;
      in_stack_00001b00[4] = 100000000;
    } while (iVar2 != 0);
    *in_stack_00001b00 = 100000000;
    in_stack_00001b00[1] = 100000000;
    FUN_0040de20(&stack0x00000004,iVar1);
  }
  return 1;
}
