#include "types.h"
#include "globals.h"
#include "prototypes.h"

// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_00420e10(void)

{
  char *pcVar1;
  
  if ((DAT_0045fac0 < 2000) && (0 < DAT_0045fac0)) {
    if (999 < DAT_0045fac0) {
      DAT_0045f9e0 = FUN_0040f030(s_Steering_0045f804,s_SwitchSpeed_0046036c,0x32,
                                  s___setup_ini_00459778);
      DAT_0045f9e4 = FUN_0040f030(s_Steering_0045f804,s_LowMinRatio_00460360,0x32,
                                  s___setup_ini_00459778);
      DAT_0045f9e8 = FUN_0040f030(s_Steering_0045f804,s_LowMaxRatio_00460354,0x96,
                                  s___setup_ini_00459778);
      DAT_0045f9ec = FUN_0040f030(s_Steering_0045f804,s_TopSpeed_00460348,200,s___setup_ini_00459778
                                 );
      FUN_0042a790(s_WheelHighMinRatio_00460324,&DAT_0052ca40,&DAT_005505cc,0,
                   (&DAT_0045a5d0)[DAT_004e8408],s_12_13_14_15_15_00460338);
      DAT_004e85b4 = FUN_0040f030(s_Steering_0045f804,s_MaxDeadZone_00460318,0,
                                  s___setup_ini_00459778);
      DAT_004e85b8 = FUN_0040f030(s_Steering_0045f804,s_MaxCenterZone_00460308,0x7fff,
                                  s___setup_ini_00459778);
      DAT_0045f9f0 = FUN_0040f030(s_Steering_0045f804,s_CenterZonePct_004602f8,100,
                                  s___setup_ini_00459778);
      goto LAB_0042111c;
    }
    DAT_0045f9e0 = FUN_0040f030(s_SteeringKeyboard_004602e4,s_SwitchSpeed_0046036c,0x32,
                                s___setup_ini_00459778);
    DAT_0045f9e4 = FUN_0040f030(s_SteeringKeyboard_004602e4,s_LowMinRatio_00460360,0x14,
                                s___setup_ini_00459778);
    DAT_0045f9e8 = FUN_0040f030(s_SteeringKeyboard_004602e4,s_LowMaxRatio_00460354,0x96,
                                s___setup_ini_00459778);
    DAT_0045f9ec = FUN_0040f030(s_SteeringKeyboard_004602e4,s_TopSpeed_00460348,200,
                                s___setup_ini_00459778);
    FUN_0042a790(s_KeyHighMinRatio_004602d4,&DAT_0052ca40,&DAT_005505cc,0,
                 (&DAT_0045a5d0)[DAT_004e8408],s_12_13_14_15_15_00460338);
    FUN_0042a790(s_KeyXWind_004602ac,&DAT_0052cb20,&DAT_0052cbb4,0,(&DAT_0045a5d0)[DAT_004e8408],
                 s_3096_3496_3896_4096_4096_004602b8);
    pcVar1 = s_SteeringKeyboard_004602e4;
  }
  else {
    DAT_0045f9e0 = FUN_0040f030(s_SteeringDPad_00460294,s_SwitchSpeed_0046036c,0x32,
                                s___setup_ini_00459778);
    DAT_0045f9e4 = FUN_0040f030(s_SteeringDPad_00460294,s_LowMinRatio_00460360,0x14,
                                s___setup_ini_00459778);
    DAT_0045f9e8 = FUN_0040f030(s_SteeringDPad_00460294,s_LowMaxRatio_00460354,0x96,
                                s___setup_ini_00459778);
    DAT_0045f9ec = FUN_0040f030(s_SteeringDPad_00460294,s_TopSpeed_00460348,200,
                                s___setup_ini_00459778);
    FUN_0042a790(s_DpadHighMinRatio_00460280,&DAT_0052ca40,&DAT_005505cc,0,
                 (&DAT_0045a5d0)[DAT_004e8408],s_12_13_14_15_15_00460338);
    FUN_0042a790(s_DPadXWind_00460274,&DAT_0052cb20,&DAT_0052cbb4,0,(&DAT_0045a5d0)[DAT_004e8408],
                 s_3096_3496_3896_4096_4096_004602b8);
    pcVar1 = s_SteeringDPad_00460294;
  }
  _DAT_0045fab8 = FUN_0040f030(pcVar1,s_XUnwind_004602a4,0x2000,s___setup_ini_00459778);
LAB_0042111c:
  if ((DAT_0045fac8 < 2000) && (0 < DAT_0045fac8)) {
    if (DAT_0045fac8 < 1000) {
      DAT_0045fab4 = FUN_0040f030(s_SteeringKeyboard_004602e4,s_YWind_0046026c,0x800,
                                  s___setup_ini_00459778);
      _DAT_0045fabc =
           FUN_0040f030(s_SteeringKeyboard_004602e4,s_YUnwind_00460264,0x2000,s___setup_ini_00459778
                       );
      return;
    }
  }
  else {
    DAT_0045fab4 = FUN_0040f030(s_SteeringDPad_00460294,s_YWind_0046026c,0x800,
                                s___setup_ini_00459778);
    _DAT_0045fabc =
         FUN_0040f030(s_SteeringDPad_00460294,s_YUnwind_00460264,0x2000,s___setup_ini_00459778);
  }
  return;
}
