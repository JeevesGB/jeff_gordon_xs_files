#include "types.h"
#include "globals.h"
#include "prototypes.h"

// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_0042c260(void)

{
  float10 fVar1;
  undefined1 local_200 [512];
  
  FUN_0040f0a0(s_Default_00459f80,s_wobbleDelta_00461364,&DAT_004616e4,local_200,0x100,
               PTR_s___jgracing_ini_0045981c);
  fVar1 = (float10)FUN_0044c280(local_200);
  DAT_004617ac = (float)fVar1;
  FUN_0040f0a0(s_Default_00459f80,s_wobbleScale_00461358,s_300_0_004616dc,local_200,0x100,
               PTR_s___jgracing_ini_0045981c);
  fVar1 = (float10)FUN_0044c280(local_200);
  DAT_004617b0 = (float)fVar1;
  FUN_0040f0a0(s_Default_00459f80,s_wobbleSpeed_0046134c,s_150_0_004616d4,local_200,0x100,
               PTR_s___jgracing_ini_0045981c);
  fVar1 = (float10)FUN_0044c280(local_200);
  DAT_004617b4 = (float)fVar1;
  FUN_0040f0a0(s_Default_00459f80,s_damageTimer_00461340,&DAT_004616cc,local_200,0x100,
               PTR_s___jgracing_ini_0045981c);
  DAT_0045fa08 = FUN_0044ba90(local_200);
  FUN_0040f0a0(s_Default_00459f80,s_damageHealAmount_0046132c,&DAT_0045fe1c,local_200,0x100,
               PTR_s___jgracing_ini_0045981c);
  fVar1 = (float10)FUN_0044c280(local_200);
  DAT_0045fa0c = (float)fVar1;
  FUN_0040f0a0(s_Default_00459f80,s_wallDamage_00461320,&DAT_0045fe38,local_200,0x100,
               PTR_s___jgracing_ini_0045981c);
  fVar1 = (float10)FUN_0044c280(local_200);
  DAT_00460a18 = (float)fVar1;
  FUN_0040f0a0(s_Default_00459f80,s_damageTurnMin_00461304,&DAT_004616c8,local_200,0x100,
               PTR_s___jgracing_ini_0045981c);
  fVar1 = (float10)FUN_0044c280(local_200);
  DAT_005505e0 = (float)fVar1;
  FUN_0040f0a0(s_Default_00459f80,s_damageTurnAmount_004612f0,&DAT_004616c4,local_200,0x100,
               PTR_s___jgracing_ini_0045981c);
  fVar1 = (float10)FUN_0044c280(local_200);
  DAT_005505c0 = (float)fVar1;
  FUN_0040f0a0(s_Default_00459f80,s_damageSpeedMin_004612e0,&DAT_004616c0,local_200,0x100,
               PTR_s___jgracing_ini_0045981c);
  fVar1 = (float10)FUN_0044c280(local_200);
  DAT_0052c900 = (float)fVar1;
  FUN_0040f0a0(s_Default_00459f80,s_damageSpeedAmount_004612cc,&DAT_004616c8,local_200,0x100,
               PTR_s___jgracing_ini_0045981c);
  fVar1 = (float10)FUN_0044c280(local_200);
  DAT_0052ca28 = (float)fVar1;
  FUN_0040f0a0(s_Default_00459f80,s_damageWobbleAmount_004612b8,&DAT_004616bc,local_200,0x100,
               PTR_s___jgracing_ini_0045981c);
  fVar1 = (float10)FUN_0044c280(local_200);
  DAT_005505e4 = (float)fVar1;
  FUN_0040f0a0(s_Default_00459f80,s_carDamage_00461314,&DAT_0045fe38,local_200,0x100,
               PTR_s___jgracing_ini_0045981c);
  fVar1 = (float10)FUN_0044c280(local_200);
  DAT_00460a1c = (float)fVar1;
  FUN_0040f0a0(s_Default_00459f80,s_flightGravity_00461678,
               s_2_0_2_0_2_0_2_0_2_0_2_0_2_0_2_0__00461688,local_200,0x200,
               PTR_s___jgracing_ini_0045981c);
  FUN_00429ff0(local_200,&DAT_00529c20,&DAT_00529b50);
  FUN_0040f0a0(s_Default_00459f80,s_throttleMax_00461538,s_1_0_1_1_1_25_1_4_1_0__90_1_0_1_0_00461650
               ,local_200,0x100,PTR_s___jgracing_ini_0045981c);
  FUN_00429ff0(local_200,&DAT_0067d480,&DAT_0067d4d0);
  FUN_0040f0a0(s_Default_00459f80,s_throttleInterval_00461638,&DAT_0046164c,local_200,0x100,
               PTR_s___jgracing_ini_0045981c);
  fVar1 = (float10)FUN_0044c280(local_200);
  _DAT_0045834c = (float)fVar1;
  FUN_0040f0a0(s_Default_00459f80,s_packSize_0046162c,&DAT_0045fe2c,local_200,0x100,
               PTR_s___jgracing_ini_0045981c);
  DAT_00458350 = FUN_0044bb30(local_200);
  FUN_0042a510(s_wheelPull_00461620,&DAT_00529e00,&DAT_00529d98,0,0,&DAT_00460bd8,DAT_00460bd4);
  FUN_0042a510(s_wheelShake_00461614,&DAT_00529c80,&DAT_00529d94,0,0,&DAT_00460c30,DAT_00460c28);
  FUN_0042a510(s_wheelShakeFreq_00461604,&DAT_00529d40,&DAT_00529b3c,0,0,&DAT_00460c88,DAT_00460c80)
  ;
  FUN_0042a510(s_wheelCenter_004615f8,&DAT_00529da0,&DAT_00529b40,0,0,&DAT_00460d38,DAT_00460d30);
  FUN_0042a510(s_crashForce_004615ec,&DAT_00529b60,&DAT_00529e50,0,0,&DAT_00460ce0,DAT_00460cd8);
  FUN_0042a510(s_engineShake_004615e0,&DAT_00529ce0,&DAT_00529cd0,0,0,&DAT_00460d90,DAT_00460d88);
  FUN_0042a510(s_engineShakeFreq_004615d0,&DAT_00529bc0,&DAT_00529b48,0,0,&DAT_00460de8,DAT_00460de0
              );
  DAT_0045a5fc = FUN_0040f030(s_ForceFeedback_0045f7e0,s_OverAll_0045f820,DAT_0045a5fc,
                              s___setup_ini_00459778);
  DAT_0045a600 = FUN_0040f030(s_ForceFeedback_0045f7e0,s_Engine_0045f818,DAT_0045a600,
                              s___setup_ini_00459778);
  DAT_0045a604 = FUN_0040f030(s_ForceFeedback_0045f7e0,&DAT_0045f810,DAT_0045a604,
                              s___setup_ini_00459778);
  DAT_0045a608 = FUN_0040f030(s_ForceFeedback_0045f7e0,s_Steering_0045f804,DAT_0045a608,
                              s___setup_ini_00459778);
  DAT_0045a60c = FUN_0040f030(s_ForceFeedback_0045f7e0,s_Collision_0045f7f8,DAT_0045a60c,
                              s___setup_ini_00459778);
  DAT_0045a610 = FUN_0040f030(s_ForceFeedback_0045f7e0,s_GForce_0045f7f0,DAT_0045a610,
                              s___setup_ini_00459778);
  return;
}
