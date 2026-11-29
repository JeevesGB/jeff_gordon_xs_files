#include "types.h"
#include "globals.h"
#include "prototypes.h"

void __fastcall FUN_004209f0(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 local_4;
  
  iVar2 = 4000;
  local_4 = param_1;
  do {
    iVar1 = 1000;
    do {
      FUN_00421640(iVar1,&local_4);
      *(undefined4 *)((int)&DAT_00529660 + iVar2) = local_4;
      iVar1 = iVar1 + 1;
      iVar2 = iVar2 + 4;
    } while (iVar1 < 0x3ef);
  } while (iVar2 < 0x102c);
  DAT_00551904 = 0;
  DAT_00551900 = 0;
  return;
}
