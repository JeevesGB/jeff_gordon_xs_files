#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4
FUN_00449550(undefined4 param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined1 local_100 [256];
  
  bVar1 = false;
  puVar2 = (undefined4 *)FUN_004342b0(0x8c,s_C__RS_RSGfx_GfxMovie_c_00465980,DAT_00465508 + 3);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[2] = 0;
    puVar2[3] = 0;
    puVar2[4] = 0;
    puVar2[5] = 0;
    puVar2[6] = 0;
    puVar2[7] = 0;
    puVar2[8] = 0;
    puVar2[9] = 0;
    puVar2[10] = 0;
    puVar2[0xb] = 0;
    puVar2[0xc] = 0;
    puVar2[0xd] = 0;
    puVar2[0xe] = 0;
    puVar2[0xf] = 0;
    iVar3 = FUN_00448ee0(puVar2,param_1,DAT_00518394);
    if (iVar3 != 0) {
      puVar2[8] = 0;
      puVar2[9] = 0;
      puVar2[10] = puVar2[6];
      puVar2[0xb] = puVar2[7];
      iVar3 = FUN_00449110(puVar2,0);
      if (iVar3 != 0) goto LAB_00449629;
      FUN_004492a0(puVar2,local_100,0x100);
      FUN_004346e0(s_Movie_Error___s_0046596c,local_100);
    }
    FUN_00434380(puVar2);
  }
  puVar2 = (undefined4 *)0x0;
LAB_00449629:
  if (puVar2 == (undefined4 *)0x0) {
    return 1;
  }
  FUN_004363a0();
  puVar2[8] = param_3;
  puVar2[10] = param_3 + param_5;
  puVar2[9] = param_4;
  puVar2[0xb] = param_4 + param_6;
  do {
    iVar3 = FUN_004491d0(puVar2);
    if (iVar3 == 0) {
      bVar1 = true;
    }
    FUN_004350a0();
    FUN_004362d0();
    if (param_2 != 0) {
      iVar3 = FUN_00436690(0xffffffff);
      if (iVar3 != 0) {
        bVar1 = true;
      }
    }
    if (DAT_004ec84c == 2) {
      bVar1 = true;
    }
  } while (!bVar1);
  FUN_004494a0(puVar2);
  FUN_00434380(puVar2);
  return 0;
}
