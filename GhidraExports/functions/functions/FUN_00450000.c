#include "types.h"
#include "globals.h"
#include "prototypes.h"

SIZE_T FUN_00450000(LPCVOID param_1)

{
  LPCVOID lpMem;
  byte *pbVar1;
  SIZE_T SVar2;
  undefined1 local_4 [4];
  
  lpMem = param_1;
  pbVar1 = (byte *)FUN_00451f60(param_1,local_4,&param_1);
  if (pbVar1 != (byte *)0x0) {
    return (uint)*pbVar1 << 4;
  }
  SVar2 = HeapSize(DAT_00680e68,0,lpMem);
  return SVar2;
}
