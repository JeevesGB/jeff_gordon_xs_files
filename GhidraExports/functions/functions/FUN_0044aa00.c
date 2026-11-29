#include "types.h"
#include "globals.h"
#include "prototypes.h"

// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_0044aa00(void)

{
  byte bVar1;
  undefined1 *puVar2;
  uint uVar3;
  undefined1 *puVar4;
  uint *puVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined4 uVar8;
  undefined1 local_14 [4];
  undefined1 local_10 [8];
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  mmioSeek(DAT_0067e184,DAT_0067e1a8 + 4,0);
  pmmcki_0067e188 = (LPMMCKINFO)0x61746164;
  mmioDescend(DAT_0067e184,(LPMMCKINFO)&pmmcki_0067e188,(MMCKINFO *)&pmmckiParent_0067e19c,0x10);
  puVar7 = local_4;
  uVar8 = 0;
  puVar4 = local_8;
  puVar2 = local_14;
  _DAT_0067e1d0 = 0;
  _DAT_0067e1d4 = 0;
  (**(code **)(*DAT_0052964c + 0x2c))(DAT_0052964c,0,DAT_0067e1b4,local_10);
  puVar6 = puVar4;
  if ((puVar2 != (undefined1 *)0x0) &&
     (FUN_0044a8e0(DAT_0067e184,puVar2,puVar4,&pmmcki_0067e188,&stack0xffffffd4), puVar6 = puVar4,
     puVar7 < puVar2)) {
    if (DAT_0067e1cc == 0) {
      _DAT_0067e1d4 = (uint)puVar7 / DAT_0067e1b8;
      _DAT_0067e1d0 = 1;
      bVar1 = (*(short *)(DAT_0067e180 + 0xe) != 8) - 1;
      puVar5 = (uint *)(puVar7 + (int)puVar4);
      for (uVar3 = (uint)((int)puVar2 - (int)puVar7) >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
        *puVar5 = CONCAT22(CONCAT11(bVar1,bVar1),CONCAT11(bVar1,bVar1)) & 0x80808080;
        puVar5 = puVar5 + 1;
      }
      for (uVar3 = (int)puVar2 - (int)puVar7 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
        *(byte *)puVar5 = bVar1 & 0x80;
        puVar5 = (uint *)((int)puVar5 + 1);
      }
    }
    else {
      do {
        puVar2 = puVar2 + -(int)puVar7;
        puVar4 = puVar4 + (int)puVar7;
        mmioSeek(DAT_0067e184,DAT_0067e1a8 + 4,0);
        pmmcki_0067e188 = (LPMMCKINFO)0x61746164;
        mmioDescend(DAT_0067e184,(LPMMCKINFO)&pmmcki_0067e188,(MMCKINFO *)&pmmckiParent_0067e19c,
                    0x10);
        FUN_0044a8e0(DAT_0067e184,puVar2,puVar4,&pmmcki_0067e188,&stack0xffffffd4);
      } while (puVar7 < puVar2);
    }
  }
  (**(code **)(*DAT_0052964c + 0x4c))(DAT_0052964c,puVar6,puVar2,uVar8,0);
  _DAT_0067e1c4 = 0;
  _DAT_0067e1c0 = 0;
  _DAT_0067e1bc = 0;
  _DAT_0067e1c8 = 0;
  return;
}
