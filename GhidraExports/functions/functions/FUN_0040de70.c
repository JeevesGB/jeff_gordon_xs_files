#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4 FUN_0040de70(void)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int unaff_retaddr;
  undefined4 *in_stack_00001b00;
  
  FUN_0044b9e0();
  bVar1 = false;
  iVar2 = FUN_0044afd0(s_Save_dat_00459708,&PTR_DAT_00459720);
  if (iVar2 != 0) {
    FUN_0044b6b0(&stack0x00000000,4,1,iVar2);
    if (unaff_retaddr == 0xb) {
      FUN_0044b940(iVar2,0,1);
      FUN_0044b7f0(in_stack_00001b00,0xdc,1,iVar2);
      bVar1 = true;
    }
  }
  if (!bVar1) {
    iVar2 = FUN_0044afd0(s_Save_dat_00459708,&DAT_004587c8);
    if (iVar2 == 0) {
      return 0;
    }
    FUN_0040cde0(&stack0x00000004,s_Save_dat_00459708);
    puVar4 = (undefined4 *)&stack0x00000008;
    for (iVar3 = 0x37; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar4 = *in_stack_00001b00;
      in_stack_00001b00 = in_stack_00001b00 + 1;
      puVar4 = puVar4 + 1;
    }
    FUN_0040de20(&stack0x00000004,iVar2);
  }
  FUN_0044aee0(iVar2);
  return 1;
}
