#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_00434760(undefined4 param_1)

{
  int iVar1;
  undefined1 *puVar2;
  undefined *puVar3;
  CHAR local_100 [256];
  
  if (DAT_004e8748 == 0) {
    DAT_004e8748 = 1;
    lstrcpyA(local_100,PTR_s_Jeff_Gordon_XS_Racing__TM__00459818);
    lstrcatA(local_100,(LPCSTR)&lpString2_00461fbc);
    puVar2 = &stack0x00000008;
    iVar1 = lstrlenA(local_100);
    FUN_0044ae70(local_100 + iVar1,param_1,puVar2);
    lstrcatA(local_100,(LPCSTR)&lpString2_00461f08);
    if (DAT_004ed0c4 == 0) {
      puVar3 = &DAT_00462010;
    }
    else {
      puVar3 = &DAT_00458680;
    }
    DAT_004ed0c4 = DAT_004ed0c4 + 1;
    iVar1 = FUN_0044afd0(s_gfxerror_log_00458670,puVar3);
    if (iVar1 != 0) {
      FUN_0044af60(iVar1,&DAT_00462014,local_100);
      FUN_0044aee0(iVar1);
      DAT_004e8748 = 0;
    }
  }
  return;
}
