#include "types.h"
#include "globals.h"
#include "prototypes.h"

// Library Function - Single Match
//  _abort
// 
// Library: Visual Studio 1998 Release

void __cdecl _abort(void)

{
  FUN_00451ac0(10);
  FUN_00455070(0x16);
                    // WARNING: Subroutine does not return
  __exit(3);
}
