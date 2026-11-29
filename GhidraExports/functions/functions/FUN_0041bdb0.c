#include "types.h"
#include "globals.h"
#include "prototypes.h"

// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_0041bdb0(int param_1,uint *param_2)

{
  char cVar1;
  int iVar2;
  undefined1 uVar3;
  byte bVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  byte *pbVar9;
  undefined1 *puVar10;
  char *pcVar11;
  undefined4 *puVar12;
  char *pcVar13;
  bool bVar14;
  
  iVar2 = (int)param_2;
  pcVar11 = s_Empty_00459700;
  pbVar9 = (byte *)(param_1 + 0xe0 + (int)param_2 * 0x29c);
  do {
    bVar4 = *pbVar9;
    bVar14 = bVar4 < (byte)*pcVar11;
    if (bVar4 != *pcVar11) {
LAB_0041bdfb:
      iVar5 = (1 - (uint)bVar14) - (uint)(bVar14 != 0);
      goto LAB_0041be00;
    }
    if (bVar4 == 0) break;
    bVar4 = pbVar9[1];
    bVar14 = bVar4 < ((byte *)pcVar11)[1];
    if (bVar4 != ((byte *)pcVar11)[1]) goto LAB_0041bdfb;
    pbVar9 = pbVar9 + 2;
    pcVar11 = (char *)((byte *)pcVar11 + 2);
  } while (bVar4 != 0);
  iVar5 = 0;
LAB_0041be00:
  if (iVar5 == 0) {
    return 0;
  }
  iVar5 = FUN_0040e140(&DAT_0045aa10,4);
  DAT_004e83fc = FUN_0040d0c0(param_1,param_2);
  *(int *)(iVar5 + 0x1c) = DAT_004e83fc;
  iVar5 = FUN_0040e140(&DAT_0045aa10,5);
  DAT_0045a5dc = FUN_0040d120(param_1,param_2);
  *(undefined4 *)(iVar5 + 0x1c) = DAT_0045a5dc;
  if (DAT_004e83fc == 1) {
    DAT_004e8430 = DAT_0045a5dc;
  }
  iVar5 = FUN_0040e140(&PTR_PTR_0045cce8,0x1c);
  DAT_0045a5e4 = FUN_0040d160(param_1,param_2);
  *(undefined4 *)(iVar5 + 0x1c) = DAT_0045a5e4;
  iVar5 = FUN_0040e140(&PTR_PTR_0045cce8,0x31);
  DAT_0045a5e0 = FUN_0040d160(param_1,param_2);
  *(undefined4 *)(iVar5 + 0x1c) = DAT_0045a5e0;
  iVar5 = FUN_0040e140(&PTR_PTR_0045cce8,0x1d);
  DAT_0045a5e8 = FUN_0040d1c0(param_1,param_2);
  *(undefined4 *)(iVar5 + 0x1c) = DAT_0045a5e8;
  iVar5 = FUN_0040e140(&PTR_PTR_0045cce8,0x2f);
  DAT_0045a5f4 = FUN_0040d1e0(param_1,param_2);
  *(undefined4 *)(iVar5 + 0x1c) = DAT_0045a5f4;
  iVar5 = FUN_0040e140(&PTR_PTR_0045cce8,0x1e);
  DAT_0045a5ec = FUN_0040d280(param_1,param_2);
  *(undefined4 *)(iVar5 + 0x1c) = DAT_0045a5ec;
  iVar5 = FUN_0040e140(&PTR_PTR_0045cce8,0x30);
  DAT_0045a5f8 = FUN_0040d220(param_1,param_2);
  *(undefined4 *)(iVar5 + 0x1c) = DAT_0045a5f8;
  iVar5 = FUN_0040e140(&PTR_PTR_0045cce8,0x1f);
  DAT_0045a5f0 = FUN_0040d2c0(param_1,param_2);
  *(undefined4 *)(iVar5 + 0x1c) = DAT_0045a5f0;
  _DAT_0045c3ac = FUN_0040d300(param_1,param_2);
  DAT_005519dc = _DAT_0045c3ac;
  _DAT_0045c3d4 = FUN_0040d340(param_1,param_2);
  DAT_00551be8 = _DAT_0045c3d4;
  _DAT_0045c3fc = FUN_0040d380(param_1,param_2);
  DAT_00551bcc = _DAT_0045c3fc;
  _DAT_0045c424 = FUN_0040d3c0(param_1,param_2);
  DAT_00551968 = _DAT_0045c424;
  _DAT_0045c44c = FUN_0040d400(param_1,param_2);
  DAT_00551be0 = _DAT_0045c44c;
  _DAT_0045c474 = FUN_0040d440(param_1,param_2);
  DAT_00551ce0 = _DAT_0045c474;
  iVar5 = FUN_0040e140(&PTR_PTR_0045c968,0x3a);
  DAT_0045a5fc = FUN_0040d480(param_1,param_2);
  *(undefined4 *)(iVar5 + 0x1c) = DAT_0045a5fc;
  iVar5 = FUN_0040e140(&PTR_PTR_0045c968,0x3b);
  DAT_0045a600 = FUN_0040d4c0(param_1,param_2);
  *(undefined4 *)(iVar5 + 0x1c) = DAT_0045a600;
  iVar5 = FUN_0040e140(&PTR_PTR_0045c968,0x3c);
  DAT_0045a604 = FUN_0040d500(param_1,param_2);
  *(undefined4 *)(iVar5 + 0x1c) = DAT_0045a604;
  iVar5 = FUN_0040e140(&PTR_PTR_0045c968,0x3d);
  DAT_0045a608 = FUN_0040d540(param_1,param_2);
  *(undefined4 *)(iVar5 + 0x1c) = DAT_0045a608;
  iVar5 = FUN_0040e140(&PTR_PTR_0045c968,0x3e);
  DAT_0045a60c = FUN_0040d580(param_1,param_2);
  *(undefined4 *)(iVar5 + 0x1c) = DAT_0045a60c;
  iVar5 = FUN_0040e140(&PTR_PTR_0045c968,0x3f);
  DAT_0045a610 = FUN_0040d5c0(param_1,param_2);
  *(undefined4 *)(iVar5 + 0x1c) = DAT_0045a610;
  iVar5 = FUN_0040e140(&PTR_PTR_0045d188,0x34);
  DAT_00551bf0 = FUN_0040d600(param_1,param_2);
  *(undefined4 *)(iVar5 + 0x1c) = DAT_00551bf0;
  iVar5 = FUN_0040e140(&PTR_PTR_0045d188,0x35);
  DAT_00551bdc = FUN_0040d640(param_1,param_2);
  *(undefined4 *)(iVar5 + 0x1c) = DAT_00551bdc;
  iVar5 = FUN_0040e140(&PTR_PTR_0045d188,0x36);
  DAT_005519d8 = FUN_0040d680(param_1,param_2);
  *(undefined4 *)(iVar5 + 0x1c) = DAT_005519d8;
  iVar5 = FUN_0040e140(&PTR_PTR_0045d188,0x2d);
  DAT_0045a614 = FUN_0040d6c0(param_1,param_2);
  *(undefined4 *)(iVar5 + 0x1c) = DAT_0045a614;
  iVar5 = FUN_0040e140(&PTR_PTR_0045d188,0x47);
  DAT_00551bd8 = FUN_0040d740(param_1,param_2);
  *(undefined4 *)(iVar5 + 0x1c) = DAT_00551bd8;
  iVar5 = FUN_0040e140(&PTR_PTR_0045d188,0x46);
  DAT_00551bc4 = FUN_0040d700(param_1,param_2);
  *(undefined4 *)(iVar5 + 0x1c) = DAT_00551bc4;
  iVar5 = FUN_0040e140(&PTR_PTR_0045d188,0x49);
  DAT_00551be4 = FUN_0040d7c0(param_1,param_2);
  *(undefined4 *)(iVar5 + 0x1c) = DAT_00551be4;
  iVar5 = FUN_0040e140(&PTR_PTR_0045d188,0x42);
  DAT_00551ce8 = FUN_0040d800(param_1,param_2);
  *(undefined4 *)(iVar5 + 0x1c) = DAT_00551ce8;
  iVar5 = FUN_0040e140(&PTR_PTR_0045d188,0x48);
  DAT_00551ce4 = FUN_0040d780(param_1,param_2);
  *(undefined4 *)(iVar5 + 0x1c) = DAT_00551ce4;
  DAT_004e8404 = FUN_0040d840(param_1,param_2);
  DAT_004e840c = FUN_0040d880(param_1,param_2);
  iVar5 = FUN_0040e140(&PTR_PTR_0045be78,9);
  *(undefined4 *)(iVar5 + 0x1c) = DAT_004e8404;
  iVar5 = FUN_0040e140(&PTR_PTR_0045be78,10);
  *(undefined4 *)(iVar5 + 0x1c) = DAT_004e840c;
  iVar5 = FUN_0040e140(&PTR_PTR_0045be78,0x33);
  DAT_00551bc0 = FUN_0040d8c0(param_1,param_2);
  *(undefined4 *)(iVar5 + 0x1c) = DAT_00551bc0;
  iVar5 = FUN_0040e140(&PTR_PTR_0045be78,0xd);
  DAT_0045a61c = FUN_0040d900(param_1,param_2);
  *(undefined4 *)(iVar5 + 0x1c) = DAT_0045a61c;
  FUN_0040f380();
  iVar5 = FUN_0040e140(&PTR_PTR_0045bc10,1);
  DAT_004e8408 = FUN_0040d940(param_1,param_2);
  *(undefined4 *)(iVar5 + 0x1c) = DAT_004e8408;
  iVar5 = FUN_0040e140(&PTR_PTR_0045bc10,2);
  DAT_0045a620 = FUN_0040d980(param_1,param_2);
  *(undefined4 *)(iVar5 + 0x1c) = DAT_0045a620;
  iVar5 = FUN_0040e140(&PTR_PTR_0045bc10,0xc);
  DAT_0045a624 = FUN_0040d9c0(param_1,param_2);
  *(undefined4 *)(iVar5 + 0x1c) = DAT_0045a624;
  iVar5 = 0;
  puVar12 = &DAT_00551984;
  do {
    uVar3 = FUN_0040da70(param_1,param_2,iVar5);
    *(undefined1 *)(puVar12 + -1) = uVar3;
    uVar6 = FUN_0040da10(param_1,param_2,iVar5);
    *puVar12 = uVar6;
    uVar3 = FUN_0040db30(param_1,param_2,iVar5);
    (&DAT_0045a5c0)[iVar5] = uVar3;
    puVar12 = puVar12 + 2;
    iVar5 = iVar5 + 1;
  } while ((int)puVar12 < 0x5519dc);
  iVar5 = 0;
  do {
    uVar3 = FUN_0040dad0(param_1,param_2,iVar5);
    (&DAT_0045a5b8)[iVar5] = uVar3;
    iVar5 = iVar5 + 1;
  } while (iVar5 < 6);
  DAT_00551cf0 = FUN_0040db80(param_1,param_2);
  pcVar11 = (char *)FUN_0040dbe0(param_1,param_2);
  uVar7 = 0xffffffff;
  do {
    pcVar13 = pcVar11;
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    pcVar13 = pcVar11 + 1;
    cVar1 = *pcVar11;
    pcVar11 = pcVar13;
  } while (cVar1 != '\0');
  uVar7 = ~uVar7;
  param_2 = &DAT_0052cf0c;
  pcVar11 = pcVar13 + -uVar7;
  pcVar13 = (char *)&DAT_004e7bf8;
  for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
    *(undefined4 *)pcVar13 = *(undefined4 *)pcVar11;
    pcVar11 = pcVar11 + 4;
    pcVar13 = pcVar13 + 4;
  }
  for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
    *pcVar13 = *pcVar11;
    pcVar11 = pcVar11 + 1;
    pcVar13 = pcVar13 + 1;
  }
  iVar5 = 0;
  puVar10 = &DAT_005519e1;
  do {
    bVar4 = FUN_0040dc30(param_1,iVar2,iVar5);
    puVar10[-1] = bVar4;
    *param_2 = (uint)bVar4;
    uVar3 = FUN_0040dc90(param_1,iVar2,iVar5);
    *puVar10 = uVar3;
    uVar6 = FUN_0040dcf0(param_1,iVar2,iVar5);
    *(undefined4 *)(puVar10 + 3) = uVar6;
    uVar3 = FUN_0040dd50(param_1,iVar2,iVar5);
    puVar10[7] = uVar3;
    puVar10 = puVar10 + 0xc;
    iVar5 = iVar5 + 1;
    param_2 = param_2 + 0xd6;
  } while ((int)puVar10 < 0x551bc1);
  DAT_004e83f8 = FUN_0040dda0(param_1,iVar2);
  return 1;
}
