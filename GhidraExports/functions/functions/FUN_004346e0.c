#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_004346e0(undefined4 param_1)

{
  int iVar1;
  undefined *puVar2;
  
  if ((DAT_004f7144 == 0) && (DAT_00467da0 != 0)) {
    DAT_004f7144 = 1;
    if (DAT_004f72d8 == 0) {
      puVar2 = &DAT_00462010;
    }
    else {
      puVar2 = &DAT_00458680;
    }
    DAT_004f72d8 = DAT_004f72d8 + 1;
    iVar1 = FUN_0044afd0(s_gfxerror_log_00458670,puVar2);
    if (iVar1 != 0) {
      FUN_0044c760(iVar1,param_1,&stack0x00000008);
      FUN_0044aee0(iVar1);
      DAT_004f7144 = 0;
    }
  }
  return;
}
