#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4 FUN_0040f140(LPCSTR param_1,LPCSTR param_2,LPCSTR param_3,LPCSTR param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_200 [512];
  
  WritePrivateProfileStringA(param_1,param_2,param_3,param_4);
  if (DAT_00552fa0 == 0) {
    FUN_0040efc0();
  }
  FUN_0040ebf0(param_4,param_1,param_2,local_200);
  iVar1 = FUN_00445b70(DAT_00552fa0,local_200);
  if (iVar1 != 0) {
    FUN_00445bf0(DAT_00552fa0,local_200);
    FUN_004344f0(iVar1);
  }
  uVar2 = FUN_00434490(param_3,s_C__RS_JGRPc_inifile_c_00459734,0xe8);
  FUN_00445a20(DAT_00552fa0,local_200,uVar2);
  return 1;
}
