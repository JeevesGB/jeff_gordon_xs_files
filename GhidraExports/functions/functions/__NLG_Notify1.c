#include "types.h"
#include "globals.h"
#include "prototypes.h"

// Library Function - Single Match
//  __NLG_Notify1
// 
// Libraries: Visual Studio 2017 Debug, Visual Studio 2017 Release, Visual Studio 2019 Debug, Visual
// Studio 2019 Release

void __fastcall __NLG_Notify1(undefined4 param_1)

{
  undefined4 in_EAX;
  undefined4 unaff_EBP;
  
  DAT_00467f18 = param_1;
  DAT_00467f14 = in_EAX;
  DAT_00467f1c = unaff_EBP;
  return;
}
