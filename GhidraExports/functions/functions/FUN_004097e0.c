#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4 FUN_004097e0(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  param_3 = param_3 + param_2 * 10;
  iVar1 = (&DAT_0067d004)[param_3 * 2];
  iVar2 = FUN_004343d0((&DAT_0067d000)[param_3 * 2],iVar1 * 4 + 4,s_C__RS_JGRPc_dbmenus_c_004587dc,
                       0x5f7);
  if (iVar2 == 0) {
    return 1;
  }
  (&DAT_0067d000)[param_3 * 2] = iVar2;
  *(undefined4 *)(iVar2 + iVar1 * 4) = param_1;
  (&DAT_0067d004)[param_3 * 2] = (&DAT_0067d004)[param_3 * 2] + 1;
  return 0;
}
