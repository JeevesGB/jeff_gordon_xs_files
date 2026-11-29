#include "types.h"
#include "globals.h"
#include "prototypes.h"

void __fastcall
FUN_0040af10(undefined4 param_1,undefined4 param_2,int param_3,undefined1 *param_4,int param_5)

{
  undefined2 *puVar1;
  byte bVar2;
  int iVar3;
  
  iVar3 = param_3 * 0x1e;
  *param_4 = (char)((ushort)*(undefined2 *)(param_5 + 0x238 + iVar3) >> 8);
  puVar1 = (undefined2 *)(param_5 + (param_3 + 0x13) * 0x1e);
  param_4[1] = *(undefined1 *)(param_5 + 0x238 + iVar3);
  param_4[2] = (char)((ushort)*puVar1 >> 8);
  param_4[3] = *(undefined1 *)puVar1;
  param_4[4] = (char)((ushort)*(undefined2 *)(param_5 + 0x23c + iVar3) >> 8);
  param_4[5] = *(undefined1 *)(param_5 + 0x23c + iVar3);
  param_4[6] = *(undefined1 *)(param_5 + 0x23e + iVar3);
  param_4[7] = *(undefined1 *)(param_5 + 0x23f + iVar3);
  param_4[8] = (char)(CONCAT22((short)(char)((int)param_2 >> 0x1f),
                               *(undefined2 *)(param_5 + 0x236 + iVar3)) >> 1);
  bVar2 = *(char *)(param_5 + 0x236 + iVar3) << 7;
  param_4[9] = bVar2;
  param_4[9] = *(byte *)(param_5 + 0x242 + iVar3) >> 1 | bVar2;
  bVar2 = *(char *)(param_5 + 0x242 + iVar3) << 7;
  param_4[10] = bVar2;
  param_4[10] = (byte)(*(ushort *)(param_5 + 0x240 + iVar3) >> 2) & 0x7f | bVar2;
  bVar2 = *(char *)(param_5 + 0x240 + iVar3) << 6;
  param_4[0xb] = bVar2;
  bVar2 = (*(byte *)(param_5 + 0x243 + iVar3) & 0xf) << 2 | bVar2;
  param_4[0xb] = bVar2;
  param_4[0xb] = (*(byte *)(param_5 + 0x244 + iVar3) & 1) << 1 | bVar2;
  param_4[0xc] = *(undefined1 *)(param_5 + 0x245 + iVar3);
  param_4[0xd] = *(undefined1 *)(param_5 + 0x24e + iVar3);
  param_4[0xe] = *(undefined1 *)(param_5 + 0x24f + iVar3);
  param_4[0xf] = *(undefined1 *)(param_5 + 0x250 + iVar3);
  param_4[0x10] = (char)((ushort)*(undefined2 *)(param_5 + 0x246 + iVar3) >> 8);
  param_4[0x11] = *(undefined1 *)(param_5 + 0x246 + iVar3);
  param_4[0x12] = (char)((ushort)*(undefined2 *)(param_5 + 0x248 + iVar3) >> 8);
  param_4[0x13] = *(undefined1 *)(param_5 + 0x248 + iVar3);
  param_4[0x14] = (char)((ushort)*(undefined2 *)(param_5 + 0x24a + iVar3) >> 8);
  param_4[0x15] = *(undefined1 *)(param_5 + 0x24a + iVar3);
  param_4[0x16] = (char)((ushort)*(undefined2 *)(param_5 + 0x24c + iVar3) >> 8);
  param_4[0x17] = *(undefined1 *)(param_5 + 0x24c + iVar3);
  bVar2 = *(char *)(param_5 + 0x251 + iVar3) << 7;
  param_4[0x18] = bVar2;
  param_4[0x18] = (&DAT_0067cb32)[iVar3] & 0x7f | bVar2;
  return;
}
