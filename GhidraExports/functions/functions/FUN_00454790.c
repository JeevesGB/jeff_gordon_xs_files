#include "types.h"
#include "globals.h"
#include "prototypes.h"

// WARNING: Globals starting with '_' overlap smaller symbols at the same address

int FUN_00454790(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  HANDLE hFile;
  BOOL BVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  uint in_stack_00001008;
  int in_stack_0000100c;
  
  FUN_0044b9e0();
  iVar6 = 0;
  if ((in_stack_00001008 < DAT_00680f80) &&
     ((*(byte *)((&DAT_00680e80)[(int)in_stack_00001008 >> 5] + 4 + (in_stack_00001008 & 0x1f) * 8)
      & 1) != 0)) {
    iVar1 = FUN_0044fd60(in_stack_00001008,0,1);
    if ((iVar1 != -1) && (iVar2 = FUN_0044fd60(in_stack_00001008,0,2), iVar2 != -1)) {
      iVar2 = in_stack_0000100c - iVar2;
      if (iVar2 < 1) {
        if (iVar2 < 0) {
          FUN_0044fd60(in_stack_00001008,in_stack_0000100c,0);
          hFile = (HANDLE)FUN_00453340(in_stack_00001008);
          BVar4 = SetEndOfFile(hFile);
          iVar6 = (BVar4 != 0) - 1;
          if (iVar6 == -1) {
            _DAT_0052974c = 0xd;
            DAT_00529750 = GetLastError();
          }
        }
        FUN_0044fd60(in_stack_00001008,iVar1,0);
        return iVar6;
      }
      puVar7 = (undefined4 *)register0x00000010;
      for (iVar5 = 0x400; puVar7 = puVar7 + 1, iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar7 = 0;
      }
      uVar3 = FUN_00455590(in_stack_00001008,0x8000);
      while( true ) {
        iVar5 = 0x1000;
        if (iVar2 < 0x1000) {
          iVar5 = iVar2;
        }
        iVar5 = FUN_0044fa00(in_stack_00001008,&stack0x00000004,iVar5);
        if (iVar5 == -1) break;
        iVar2 = iVar2 - iVar5;
        if (iVar2 < 1) {
LAB_00454871:
          FUN_00455590(in_stack_00001008,uVar3);
          FUN_0044fd60(in_stack_00001008,iVar1,0);
          return iVar6;
        }
      }
      if (DAT_00529750 == 5) {
        _DAT_0052974c = 0xd;
      }
      iVar6 = -1;
      goto LAB_00454871;
    }
  }
  else {
    _DAT_0052974c = 9;
  }
  return -1;
}
