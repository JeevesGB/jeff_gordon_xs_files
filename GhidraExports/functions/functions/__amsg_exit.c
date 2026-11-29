#include "types.h"
#include "globals.h"
#include "prototypes.h"

// Library Function - Single Match
//  __amsg_exit
// 
// Library: Visual Studio 1998 Release

void __cdecl __amsg_exit(int param_1)

{
  if (DAT_005296ec == 1) {
    FUN_00451a80();
  }
  FUN_00451ac0(param_1);
  (*(code *)PTR___exit_00468138)(0xff);
  return;
}
