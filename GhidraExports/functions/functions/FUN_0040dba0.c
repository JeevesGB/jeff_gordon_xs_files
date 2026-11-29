#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_0040dba0(int param_1,int param_2,char *param_3)

{
  param_1 = param_1 + param_2 * 0x29c;
  _strncpy((char *)(param_1 + 0x188),param_3,0xd);
  *(undefined1 *)(param_1 + 0x194) = 0;
  return;
}
