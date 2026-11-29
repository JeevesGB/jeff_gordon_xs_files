#include "types.h"
#include "globals.h"
#include "prototypes.h"

// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_0042b9f0(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  float10 fVar4;
  
  fVar4 = (float10)FUN_0042a2f0(s_bodyLean_004611c4,param_2,param_3,DAT_00460a10);
  *(float *)(param_1 + 0x71c) = (float)fVar4;
  fVar4 = (float10)FUN_0042a2f0(s_maxBodyLean_004611b8,param_2,param_3,DAT_00460a14);
  *(float *)(param_1 + 0x720) = (float)fVar4;
  fVar4 = (float10)FUN_0042a2f0(s_bodySlide_004611ac,param_2,param_3,DAT_004e8624);
  *(float *)(param_1 + 0x724) = (float)fVar4;
  fVar4 = (float10)FUN_0042a2f0(s_baseTireSideForce_00461198,param_2,param_3,DAT_00460eec);
  *(float *)(param_1 + 0x728) = (float)fVar4;
  fVar4 = (float10)FUN_0042a2f0(s_skidRes_00461190,param_2,param_3,DAT_00460ef0);
  *(float *)(param_1 + 0x72c) = (float)fVar4;
  uVar1 = FUN_0042a0e0(s_rearWantAdj_00461184,param_2,param_3,DAT_004e863c);
  *(undefined4 *)(param_1 + 0x730) = uVar1;
  uVar1 = FUN_0042a0e0(s_frontWantAdj_00461174,param_2,param_3,DAT_004e8640);
  *(undefined4 *)(param_1 + 0x734) = uVar1;
  uVar1 = FUN_0042a0e0(s_rearCFAdjust_00461164,param_2,param_3,DAT_004e8638);
  *(undefined4 *)(param_1 + 0x738) = uVar1;
  fVar4 = (float10)FUN_0042a2f0(s_maxTireSideAccel_00461150,param_2,param_3,DAT_00460ee4);
  *(float *)(param_1 + 0x73c) = (float)fVar4;
  fVar4 = (float10)FUN_0042a2f0(s_maxRotResistance_0046113c,param_2,param_3,DAT_00460ee8);
  *(float *)(param_1 + 0x740) = (float)fVar4;
  fVar4 = (float10)FUN_0042a2f0(s_maxBrakePower_004615c0,param_2,param_3,DAT_00460edc);
  *(float *)(param_1 + 0x744) = (float)fVar4;
  uVar1 = FUN_0042a0e0(s_slideSpinTime_004615b0,param_2,param_3,3000);
  *(undefined4 *)(param_1 + 0x96c) = uVar1;
  uVar1 = FUN_0042a0e0(s_slipDelayFactor_004615a0,param_2,param_3,3000);
  *(undefined4 *)(param_1 + 0x968) = uVar1;
  fVar4 = (float10)FUN_0042a2f0(s_maxWheelTurn_00461590,param_2,param_3,DAT_0052c918);
  *(float *)(param_1 + 0x69c) = (float)fVar4;
  iVar3 = param_1 + 0x808;
  FUN_0042a510(s_gripTableFX_00461130,param_1 + 0x748,iVar3,param_2,param_3,&DAT_00460a40,
               DAT_00460b00);
  FUN_0042a510(s_gripTableFZ_00461124,param_1 + 0x788,iVar3,param_2,param_3,&DAT_00460a80,
               DAT_00460b00);
  FUN_0042a510(s_frontRotGripTable_00461110,param_1 + 0x7c8,iVar3,param_2,param_3,&DAT_00460ac0,
               DAT_00460b00);
  piVar2 = (int *)(param_1 + 0x88c);
  FUN_0042a510(s_gripTableRX_00461104,param_1 + 0x80c,piVar2,param_2,param_3,&DAT_00460b08,
               DAT_00460b88);
  FUN_0042a510(s_gripTableRZ_004610f8,param_1 + 0x84c,piVar2,param_2,param_3,&DAT_00460b48,
               DAT_00460b88);
  *(int *)(param_1 + 0x890) = *piVar2 + -1;
  FUN_0042a510(s_rearRotGripTable_004610e4,param_1 + 0x894,param_1 + 0x8d4,param_2,param_3,
               &DAT_00460b90,DAT_00460bd0);
  if (**(int **)(param_1 + 4) == DAT_0052cbb0) {
    fVar4 = (float10)FUN_0042a2f0(s_humanGripAtBreak_004610d0,param_2,param_3,0x3f800000);
    DAT_00460f68 = (float)fVar4;
    fVar4 = (float10)FUN_0042a2f0(s_humanRotGripAtBreak_004610bc,param_2,param_3,0x3f800000);
    _DAT_00460f6c = (float)fVar4;
    fVar4 = (float10)FUN_0042a2f0(s_humanOuterRingAdj_0046157c,param_2,param_3,0);
    _DAT_004e8650 = (float)fVar4;
    *(float *)(param_1 + 0x748 + *(int *)(param_1 + 0x890) * 8) =
         _DAT_004e8650 + *(float *)(param_1 + 0x748 + *(int *)(param_1 + 0x890) * 8);
    *(float *)(param_1 + 0x788 + *(int *)(param_1 + 0x890) * 8) =
         _DAT_004e8650 + *(float *)(param_1 + 0x788 + *(int *)(param_1 + 0x890) * 8);
    *(float *)(param_1 + 0x80c + *(int *)(param_1 + 0x890) * 8) =
         _DAT_004e8650 + *(float *)(param_1 + 0x80c + *(int *)(param_1 + 0x890) * 8);
    *(float *)(param_1 + 0x84c + *(int *)(param_1 + 0x890) * 8) =
         _DAT_004e8650 + *(float *)(param_1 + 0x84c + *(int *)(param_1 + 0x890) * 8);
    *(float *)(param_1 + 0x894 + *(int *)(param_1 + 0x890) * 8) =
         _DAT_004e8650 + *(float *)(param_1 + 0x894 + *(int *)(param_1 + 0x890) * 8);
    *(float *)(param_1 + 0x7c8 + *(int *)(param_1 + 0x890) * 8) =
         _DAT_004e8650 + *(float *)(param_1 + 0x7c8 + *(int *)(param_1 + 0x890) * 8);
  }
  FUN_0042a510(s_RPMTorqueTable_00461244,param_1 + 0x97c,param_1 + 0x9f4,param_2,param_3,
               &DAT_00460e40,DAT_00460e3c);
  FUN_0042a790(s_gearRatios_00461254,param_1 + 0x6b4,param_1 + 0x978,param_2,param_3,
               s_5200_3560_1940_1100_00461568);
  iVar3 = 0;
  if (0 < *(int *)(param_1 + 0x978)) {
    piVar2 = (int *)(param_1 + 0x6b4);
    do {
      iVar3 = iVar3 + 1;
      *piVar2 = *piVar2 / 6;
      piVar2 = piVar2 + 1;
    } while (iVar3 < *(int *)(param_1 + 0x978));
  }
  FUN_0042a970(s_throttleMax_00461538,&DAT_0067d480,&DAT_0067d4d0,param_2,param_3,
               s_1_0_1_1_1_25_1_4_1_0__9_1_0_1_0__00461544);
  fVar4 = (float10)FUN_0042a2f0(s_wallEpsilon_00461238,param_2,param_3,DAT_00460efc);
  *(float *)(param_1 + 0xa08) = (float)fVar4;
  fVar4 = (float10)FUN_0042a2f0(s_wallRotEpsilon_00461228,param_2,param_3,DAT_00460f00);
  *(float *)(param_1 + 0xa0c) = (float)fVar4;
  fVar4 = (float10)FUN_0042a2f0(s_carEpsilon_0046121c,param_2,param_3,DAT_00460f04);
  *(float *)(param_1 + 0xa10) = (float)fVar4;
  fVar4 = (float10)FUN_0042a2f0(s_carRotEpsilon_0046120c,param_2,param_3,DAT_00460f08);
  *(float *)(param_1 + 0xa14) = (float)fVar4;
  uVar1 = FUN_0042a0e0(s_rubberBandTimer_00461528,param_2,param_3,DAT_004582f4);
  *(undefined4 *)(param_1 + 0x8d8) = uVar1;
  uVar1 = FUN_0042a0e0(s_rubberBandAverage_00461514,param_2,param_3,DAT_004582f8);
  *(undefined4 *)(param_1 + 0x8dc) = uVar1;
  uVar1 = FUN_0042a0e0(s_minusZone3_00461508,param_2,param_3,DAT_004582fc);
  *(undefined4 *)(param_1 + 0x8e0) = uVar1;
  uVar1 = FUN_0042a0e0(s_minusZone2_004614fc,param_2,param_3,DAT_00458300);
  *(undefined4 *)(param_1 + 0x8e4) = uVar1;
  uVar1 = FUN_0042a0e0(s_minusZone1_004614f0,param_2,param_3,DAT_00458304);
  *(undefined4 *)(param_1 + 0x8e8) = uVar1;
  uVar1 = FUN_0042a0e0(s_plusZone1_004614e4,param_2,param_3,DAT_00458308);
  *(undefined4 *)(param_1 + 0x8ec) = uVar1;
  uVar1 = FUN_0042a0e0(s_plusZone2_004614d8,param_2,param_3,DAT_0045830c);
  *(undefined4 *)(param_1 + 0x8f0) = uVar1;
  uVar1 = FUN_0042a0e0(s_plusZone3_004614cc,param_2,param_3,DAT_00458310);
  *(undefined4 *)(param_1 + 0x8f4) = uVar1;
  uVar1 = FUN_0042a0e0(s_CPUFastMinusZone3Speed_004614b4,param_2,param_3,DAT_00458314);
  *(undefined4 *)(param_1 + 0x8f8) = uVar1;
  uVar1 = FUN_0042a0e0(s_CPUFastMinusZone2Speed_0046149c,param_2,param_3,DAT_00458318);
  *(undefined4 *)(param_1 + 0x8fc) = uVar1;
  uVar1 = FUN_0042a0e0(s_CPUFastMinusZone1Speed_00461484,param_2,param_3,DAT_0045831c);
  *(undefined4 *)(param_1 + 0x900) = uVar1;
  uVar1 = FUN_0042a0e0(s_CPUFastSameZoneSpeed_0046146c,param_2,param_3,DAT_00458320);
  *(undefined4 *)(param_1 + 0x904) = uVar1;
  uVar1 = FUN_0042a0e0(s_CPUFastPlusZone1Speed_00461454,param_2,param_3,DAT_00458324);
  *(undefined4 *)(param_1 + 0x908) = uVar1;
  uVar1 = FUN_0042a0e0(s_CPUFastPlusZone2Speed_0046143c,param_2,param_3,DAT_00458328);
  *(undefined4 *)(param_1 + 0x90c) = uVar1;
  uVar1 = FUN_0042a0e0(s_CPUFastPlusZone3Speed_00461424,param_2,param_3,DAT_0045832c);
  *(undefined4 *)(param_1 + 0x910) = uVar1;
  uVar1 = FUN_0042a0e0(s_CPUSlowMinusZone3Speed_0046140c,param_2,param_3,DAT_00458330);
  *(undefined4 *)(param_1 + 0x914) = uVar1;
  uVar1 = FUN_0042a0e0(s_CPUSlowMinusZone2Speed_004613f4,param_2,param_3,DAT_00458334);
  *(undefined4 *)(param_1 + 0x918) = uVar1;
  uVar1 = FUN_0042a0e0(s_CPUSlowMinusZone1Speed_004613dc,param_2,param_3,DAT_00458338);
  *(undefined4 *)(param_1 + 0x91c) = uVar1;
  uVar1 = FUN_0042a0e0(s_CPUSlowSameZoneSpeed_004613c4,param_2,param_3,DAT_0045833c);
  *(undefined4 *)(param_1 + 0x920) = uVar1;
  uVar1 = FUN_0042a0e0(s_CPUSlowPlusZone1Speed_004613ac,param_2,param_3,DAT_00458340);
  *(undefined4 *)(param_1 + 0x924) = uVar1;
  uVar1 = FUN_0042a0e0(s_CPUSlowPlusZone2Speed_00461394,param_2,param_3,DAT_00458344);
  *(undefined4 *)(param_1 + 0x928) = uVar1;
  uVar1 = FUN_0042a0e0(s_CPUSlowPlusZone3Speed_0046137c,param_2,param_3,DAT_00458348);
  *(undefined4 *)(param_1 + 0x92c) = uVar1;
  uVar1 = FUN_0042a0e0(s_trackSpeed_00461370,param_2,param_3,100);
  *(undefined4 *)(param_1 + 0x930) = uVar1;
  fVar4 = (float10)FUN_0042a2f0(s_wobbleDelta_00461364,param_2,param_3,DAT_004617ac);
  *(float *)(param_1 + 0x934) = (float)fVar4;
  fVar4 = (float10)FUN_0042a2f0(s_wobbleScale_00461358,param_2,param_3,DAT_004617b0);
  *(float *)(param_1 + 0x938) = (float)fVar4;
  fVar4 = (float10)FUN_0042a2f0(s_wobbleSpeed_0046134c,param_2,param_3,DAT_004617b4);
  *(float *)(param_1 + 0x93c) = (float)fVar4;
  uVar1 = FUN_0042a0e0(s_damageTimer_00461340,param_2,param_3,DAT_0045fa08);
  *(undefined4 *)(param_1 + 0x940) = uVar1;
  fVar4 = (float10)FUN_0042a2f0(s_damageHealAmount_0046132c,param_2,param_3,DAT_0045fa0c);
  *(float *)(param_1 + 0x944) = (float)fVar4;
  fVar4 = (float10)FUN_0042a2f0(s_wallDamage_00461320,param_2,param_3,DAT_00460a18);
  *(float *)(param_1 + 0x948) = (float)fVar4;
  fVar4 = (float10)FUN_0042a2f0(s_carDamage_00461314,param_2,param_3,DAT_00460a1c);
  *(float *)(param_1 + 0x94c) = (float)fVar4;
  fVar4 = (float10)FUN_0042a2f0(s_damageTurnMin_00461304,param_2,param_3,DAT_005505e0);
  *(float *)(param_1 + 0x950) = (float)fVar4;
  fVar4 = (float10)FUN_0042a2f0(s_damageTurnAmount_004612f0,param_2,param_3,DAT_005505c0);
  *(float *)(param_1 + 0x954) = (float)fVar4;
  fVar4 = (float10)FUN_0042a2f0(s_damageSpeedMin_004612e0,param_2,param_3,DAT_0052c900);
  *(float *)(param_1 + 0x958) = (float)fVar4;
  fVar4 = (float10)FUN_0042a2f0(s_damageSpeedAmount_004612cc,param_2,param_3,DAT_0052ca28);
  *(float *)(param_1 + 0x95c) = (float)fVar4;
  fVar4 = (float10)FUN_0042a2f0(s_damageWobbleAmount_004612b8,param_2,param_3,DAT_005505e4);
  *(float *)(param_1 + 0x960) = (float)fVar4;
  fVar4 = (float10)FUN_0042a2f0(s_CPUGripAdjust_004612a8,param_2,param_3,0x3f800000);
  *(float *)(param_1 + 0x964) = (float)fVar4;
  return;
}
