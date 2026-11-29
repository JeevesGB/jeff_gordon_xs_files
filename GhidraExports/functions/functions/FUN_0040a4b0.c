#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_0040a4b0(int param_1,int param_2)

{
  int iVar1;
  short *psVar2;
  byte bVar3;
  ushort uVar4;
  
  bVar3 = **(byte **)(param_2 + 300);
  iVar1 = param_2 + param_1 * 0x1e;
  *(ushort *)(iVar1 + 0x238) = (ushort)bVar3 << 8;
  psVar2 = (short *)(param_2 + (param_1 + 0x13) * 0x1e);
  *(ushort *)(iVar1 + 0x238) = CONCAT11(bVar3,*(undefined1 *)(*(int *)(param_2 + 300) + 1));
  bVar3 = *(byte *)(*(int *)(param_2 + 300) + 2);
  *psVar2 = (ushort)bVar3 << 8;
  *psVar2 = CONCAT11(bVar3,*(undefined1 *)(*(int *)(param_2 + 300) + 3));
  bVar3 = *(byte *)(*(int *)(param_2 + 300) + 4);
  *(ushort *)(iVar1 + 0x23c) = (ushort)bVar3 << 8;
  *(ushort *)(iVar1 + 0x23c) = CONCAT11(bVar3,*(undefined1 *)(*(int *)(param_2 + 300) + 5));
  *(undefined1 *)(iVar1 + 0x23e) = *(undefined1 *)(*(int *)(param_2 + 300) + 6);
  *(undefined1 *)(iVar1 + 0x23f) = *(undefined1 *)(*(int *)(param_2 + 300) + 7);
  uVar4 = (ushort)*(byte *)(*(int *)(param_2 + 300) + 8) * 2;
  *(ushort *)(iVar1 + 0x236) = uVar4;
  *(ushort *)(iVar1 + 0x236) = *(byte *)(*(int *)(param_2 + 300) + 9) >> 7 | uVar4;
  bVar3 = *(char *)(*(int *)(param_2 + 300) + 9) << 1;
  *(byte *)(iVar1 + 0x242) = bVar3;
  *(byte *)(iVar1 + 0x242) = *(byte *)(*(int *)(param_2 + 300) + 10) >> 7 | bVar3;
  uVar4 = (*(byte *)(*(int *)(param_2 + 300) + 10) & 0x7f) << 2;
  *(ushort *)(iVar1 + 0x240) = uVar4;
  *(ushort *)(iVar1 + 0x240) = *(byte *)(*(int *)(param_2 + 300) + 0xb) >> 6 | uVar4;
  *(byte *)(iVar1 + 0x243) = *(byte *)(*(int *)(param_2 + 300) + 0xb) >> 2 & 0xf;
  *(byte *)(iVar1 + 0x244) = *(byte *)(*(int *)(param_2 + 300) + 0xb) >> 1 & 1;
  *(undefined1 *)(iVar1 + 0x245) = *(undefined1 *)(*(int *)(param_2 + 300) + 0xc);
  *(undefined1 *)(iVar1 + 0x24e) = *(undefined1 *)(*(int *)(param_2 + 300) + 0xd);
  *(undefined1 *)(iVar1 + 0x24f) = *(undefined1 *)(*(int *)(param_2 + 300) + 0xe);
  *(undefined1 *)(iVar1 + 0x250) = *(undefined1 *)(*(int *)(param_2 + 300) + 0xf);
  bVar3 = *(byte *)(*(int *)(param_2 + 300) + 0x10);
  *(ushort *)(iVar1 + 0x246) = (ushort)bVar3 << 8;
  *(ushort *)(iVar1 + 0x246) = CONCAT11(bVar3,*(undefined1 *)(*(int *)(param_2 + 300) + 0x11));
  bVar3 = *(byte *)(*(int *)(param_2 + 300) + 0x12);
  *(ushort *)(iVar1 + 0x248) = (ushort)bVar3 << 8;
  *(ushort *)(iVar1 + 0x248) = CONCAT11(bVar3,*(undefined1 *)(*(int *)(param_2 + 300) + 0x13));
  bVar3 = *(byte *)(*(int *)(param_2 + 300) + 0x14);
  *(ushort *)(iVar1 + 0x24a) = (ushort)bVar3 << 8;
  *(ushort *)(iVar1 + 0x24a) = CONCAT11(bVar3,*(undefined1 *)(*(int *)(param_2 + 300) + 0x15));
  bVar3 = *(byte *)(*(int *)(param_2 + 300) + 0x16);
  *(ushort *)(iVar1 + 0x24c) = (ushort)bVar3 << 8;
  *(ushort *)(iVar1 + 0x24c) = CONCAT11(bVar3,*(undefined1 *)(*(int *)(param_2 + 300) + 0x17));
  *(byte *)(iVar1 + 0x251) = *(byte *)(*(int *)(param_2 + 300) + 0x18) >> 7;
  *(byte *)(iVar1 + 0x252) = *(byte *)(*(int *)(param_2 + 300) + 0x18) & 0x7f;
  return;
}
