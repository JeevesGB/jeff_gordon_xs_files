#include "types.h"
#include "globals.h"
#include "prototypes.h"

char * FUN_0043b490(char *param_1,char *param_2,char param_3,char param_4,char param_5,
                   undefined4 param_6)

{
  char cVar1;
  char *_Str1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  
  if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
LAB_0043b4eb:
    _Str1 = (char *)0x0;
  }
  else {
    _Str1 = (char *)FUN_00445b70(DAT_0067fe54,param_1);
    if (_Str1 != (char *)0x0) goto LAB_0043b4f1;
    _Str1 = (char *)FUN_004342b0(0x44,s_C__RS_RSGfx_gfx3dio_c_00465164,DAT_004650f0 + 7);
    if (_Str1 == (char *)0x0) goto LAB_0043b4eb;
    *_Str1 = '\0';
    FUN_00445a20(DAT_0067fe54,param_1,_Str1);
  }
  if (_Str1 == (char *)0x0) {
    FUN_004346e0(s_Make_Material_Create_Failed____004651e0);
    return (char *)0x0;
  }
LAB_0043b4f1:
  if (*_Str1 != '\0') {
    iVar2 = __strcmpi(_Str1,param_2);
    if (iVar2 != 0) {
      FUN_00434540(s_Make_Material_Reused___s__Bitmap_00465200,param_1,param_2,_Str1);
    }
  }
  uVar4 = 0xffffffff;
  do {
    pcVar6 = param_2;
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    pcVar6 = param_2 + 1;
    cVar1 = *param_2;
    param_2 = pcVar6;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4;
  pcVar6 = pcVar6 + -uVar4;
  pcVar7 = _Str1;
  for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined4 *)pcVar7 = *(undefined4 *)pcVar6;
    pcVar6 = pcVar6 + 4;
    pcVar7 = pcVar7 + 4;
  }
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *pcVar7 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    pcVar7 = pcVar7 + 1;
  }
  _Str1[0x25] = param_4;
  _Str1[0x24] = param_3;
  _Str1[0x26] = param_5;
  *(undefined4 *)(_Str1 + 0x40) = param_6;
  uVar3 = FUN_0043b010(_Str1);
  *(undefined4 *)(_Str1 + 0x20) = uVar3;
  return _Str1;
}
