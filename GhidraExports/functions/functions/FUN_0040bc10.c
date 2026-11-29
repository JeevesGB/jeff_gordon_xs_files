#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_0040bc10(void)

{
  byte *pbVar1;
  char cVar2;
  undefined *puVar3;
  undefined1 *puVar4;
  
  FUN_0044aff0(&DAT_00490b08,&DAT_005519e0,0x1e0);
  FUN_0040b5f0(&DAT_00490b08);
  cVar2 = '\0';
  puVar3 = &DAT_00553174;
  puVar4 = &DAT_00490b08;
  do {
    puVar4[1] = cVar2 + '\x01';
    FUN_0040b520(cVar2 + '\x01',puVar3 + -0x14);
    FUN_0044ac70(puVar3,&DAT_004582ac,*puVar4);
    FUN_0040b440(*(undefined4 *)(puVar4 + 4),puVar3 + 0x14,puVar3 + 0x28,puVar3 + 0x3c);
    pbVar1 = puVar4 + 8;
    puVar4 = puVar4 + 0xc;
    *(uint *)(puVar3 + 0x50) = (uint)*pbVar1;
    cVar2 = cVar2 + '\x01';
    puVar3 = puVar3 + 0x68;
  } while ((int)puVar4 < 0x490ce8);
  return;
}
