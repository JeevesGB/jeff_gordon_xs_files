#include "types.h"
#include "globals.h"
#include "prototypes.h"

// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_00414c30(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  int iVar6;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  iVar6 = 0x7fffffff;
  local_c = -1;
  local_10 = 0x7fffffff;
  local_8 = -1;
  local_14 = 0;
  iVar1 = 0x7fffffff;
  iVar2 = -1;
  if (0 < DAT_0052c8f0) {
    do {
      FUN_0042e020(local_14);
      if (0 < DAT_005505c4) {
        local_4 = DAT_005505c4;
        do {
          iVar1 = __ftol();
          iVar2 = __ftol();
          if (iVar1 < iVar6) {
            iVar6 = iVar1;
          }
          if (local_c < iVar1) {
            local_c = iVar1;
          }
          if (iVar2 < local_10) {
            local_10 = iVar2;
          }
          if (local_8 < iVar2) {
            local_8 = iVar2;
          }
          local_4 = local_4 + -1;
        } while (local_4 != 0);
      }
      local_14 = local_14 + 1;
      iVar1 = local_10;
      iVar2 = local_c;
    } while (local_14 < DAT_0052c8f0);
  }
  iVar3 = (local_8 - iVar1) + 2;
  iVar2 = (iVar2 - iVar6) + 2;
  DAT_005528f8 = DAT_005528f8 | 1;
  _DAT_005528e4 = 0;
  _DAT_005528e0 = 0;
  DAT_00551e08 = iVar6;
  DAT_00551e0c = iVar1;
  _DAT_005528e8 = iVar3;
  _DAT_005528ec = iVar2;
  iVar1 = FUN_00431f40(&DAT_005528e0,iVar3,iVar2,DAT_005528f8);
  if (iVar1 == 0) {
    iVar1 = FUN_004342b0(iVar2 * iVar3,s_C__RS_JGRPc_jgr_c_0045a574,0xd5a);
    local_14 = 0;
    if (0 < DAT_0052c8f0) {
      do {
        FUN_0042e020(local_14);
        local_4 = 0;
        if (0 < DAT_005505c4) {
          do {
            iVar6 = __ftol();
            iVar2 = __ftol();
            puVar5 = (undefined1 *)(iVar3 * iVar6 + iVar1 + iVar2);
            *puVar5 = 2;
            puVar4 = (undefined1 *)(iVar2 + (iVar6 + 1) * iVar3 + iVar1);
            puVar5[1] = 2;
            *puVar4 = 2;
            puVar4[1] = 2;
            local_4 = local_4 + 1;
          } while (local_4 < DAT_005505c4);
        }
        iVar6 = __ftol();
        iVar2 = __ftol();
        puVar5 = (undefined1 *)(iVar3 * iVar6 + iVar1 + iVar2);
        *puVar5 = 4;
        puVar4 = (undefined1 *)(iVar2 + (iVar6 + 1) * iVar3 + iVar1);
        puVar5[1] = 4;
        *puVar4 = 4;
        puVar4[1] = 4;
        local_14 = local_14 + 1;
      } while (local_14 < DAT_0052c8f0);
    }
    FUN_00432a60(&DAT_005528e0,iVar1,&DAT_004599e0);
    FUN_00434380(iVar1);
  }
  return;
}
