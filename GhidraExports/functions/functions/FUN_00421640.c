#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4 FUN_00421640(int param_1,int *param_2)

{
  if (param_1 < 0x7d1) {
    if (param_1 != 2000) {
      switch(param_1) {
      case 1000:
        break;
      case 0x3e9:
        goto switchD_0042165d_caseD_3e9;
      case 0x3ea:
        goto switchD_0042165d_caseD_3ea;
      case 0x3eb:
        goto switchD_0042165d_caseD_3eb;
      case 0x3ec:
        goto switchD_0042165d_caseD_3ec;
      case 0x3ed:
        goto switchD_0042165d_caseD_3ed;
      case 0x3ee:
        goto switchD_0042165d_caseD_3ee;
      default:
        goto switchD_0042165d_default;
      }
    }
    *param_2 = 0x7fff - *DAT_0052c914;
    if (1999 < param_1) {
      FUN_00421510(param_2);
      return 0;
    }
  }
  else {
    switch(param_1) {
    case 0x7d1:
switchD_0042165d_caseD_3e9:
      *param_2 = 0x7fff - DAT_0052c914[1];
      if (1999 < param_1) {
        FUN_004215b0(param_2);
        return 0;
      }
      return 0;
    case 0x7d2:
switchD_0042165d_caseD_3ea:
      *param_2 = 0x7fff - DAT_0052c914[2];
      return 0;
    case 0x7d3:
switchD_0042165d_caseD_3eb:
      *param_2 = 0x7fff - DAT_0052c914[3];
      return 0;
    case 0x7d4:
switchD_0042165d_caseD_3ec:
      *param_2 = 0x7fff - DAT_0052c914[4];
      return 0;
    case 0x7d5:
switchD_0042165d_caseD_3ed:
      *param_2 = 0x7fff - DAT_0052c914[5];
      return 0;
    case 0x7d6:
switchD_0042165d_caseD_3ee:
      *param_2 = 0x7fff - DAT_0052c914[6];
      return 0;
    }
  }
switchD_0042165d_default:
  return 0;
}
