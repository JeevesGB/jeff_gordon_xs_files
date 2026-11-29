#include "types.h"
#include "globals.h"
#include "prototypes.h"

int FUN_004455a0(byte *param_1)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  bool bVar7;
  
  if (DAT_004ed0c0 == 0) {
    DAT_004ed0c0 = FUN_0044afd0(DAT_004f724c,&DAT_004587fc);
    if (DAT_004ed0c0 == 0) {
      return 0;
    }
    iVar3 = FUN_0044b6b0(&DAT_00518408,0x20,1,DAT_004ed0c0);
    if ((iVar3 != 1) ||
       (DAT_00518404 = (byte *)FUN_004342b0(DAT_00518420 << 5,s_C__RS_RSGfx_gfxfile_c_004652e8,
                                            DAT_004652e4 + 9), DAT_00518404 == (byte *)0x0)) {
      FUN_0044aee0(DAT_004ed0c0);
      DAT_004ed0c0 = 0;
      return 0;
    }
    FUN_0044b940(DAT_004ed0c0,0,0);
    FUN_0044b6b0(DAT_00518404,0x20,DAT_00518420,DAT_004ed0c0);
    DAT_00518400 = 0xffffffff;
    if (DAT_004ec898 != 0) {
      DAT_004ed0b8 = FUN_0044afd0(DAT_004ec898,&DAT_00462010);
    }
  }
  if (DAT_004ed0b8 != 0) {
    FUN_0044af60(DAT_004ed0b8,&DAT_00461fc0,param_1);
  }
  DAT_00518400 = 0xffffffff;
  bVar1 = *param_1;
  uVar2 = DAT_00518400;
  pbVar5 = param_1;
  while (bVar1 != 0) {
    bVar1 = *pbVar5;
    DAT_00518400 = uVar2;
    if (('`' < (char)bVar1) && ((char)bVar1 < '{')) {
      *pbVar5 = bVar1 - 0x20;
    }
    pbVar4 = pbVar5 + 1;
    pbVar5 = pbVar5 + 1;
    uVar2 = DAT_00518400;
    bVar1 = *pbVar4;
  }
  DAT_00518400 = 1;
  pbVar5 = DAT_00518404;
  if (1 < DAT_00518420) {
    do {
      pbVar5 = pbVar5 + 0x20;
      pbVar4 = pbVar5;
      pbVar6 = param_1;
      do {
        bVar1 = *pbVar4;
        bVar7 = bVar1 < *pbVar6;
        if (bVar1 != *pbVar6) {
LAB_0044570b:
          iVar3 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
          goto LAB_00445710;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar4[1];
        bVar7 = bVar1 < pbVar6[1];
        if (bVar1 != pbVar6[1]) goto LAB_0044570b;
        pbVar4 = pbVar4 + 2;
        pbVar6 = pbVar6 + 2;
      } while (bVar1 != 0);
      iVar3 = 0;
LAB_00445710:
    } while ((iVar3 != 0) && (DAT_00518400 = DAT_00518400 + 1, DAT_00518400 < DAT_00518420));
  }
  if (DAT_00518420 <= DAT_00518400) {
    DAT_00518400 = uVar2;
    return 0;
  }
  FUN_0044b940(DAT_004ed0c0,*(undefined4 *)(DAT_00518404 + DAT_00518400 * 0x20 + 0x18),0);
  return DAT_004ed0c0;
}
