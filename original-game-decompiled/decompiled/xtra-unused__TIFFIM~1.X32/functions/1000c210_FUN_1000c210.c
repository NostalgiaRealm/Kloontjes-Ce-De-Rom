
/* ==== FUN_1000c210 @ 1000c210 ==== 
 * signature: undefined4 __cdecl FUN_1000c210(int param_1, undefined4 param_2)
 * body: 1000c210-1000c2d3
 */

undefined4 __cdecl FUN_1000c210(int param_1,undefined4 param_2)

{
  undefined **ppuVar1;
  undefined4 uVar2;
  
  ppuVar1 = FUN_1000c2e0((short)param_2);
  *(code **)(param_1 + 0x144) = FUN_1000c1f0;
  *(code **)(param_1 + 0x148) = FUN_1000c1e0;
  *(code **)(param_1 + 0x14c) = FUN_1000c1f0;
  *(code **)(param_1 + 0x150) = FUN_1000c1e0;
  *(code **)(param_1 + 0x158) = FUN_1000c160;
  *(code **)(param_1 + 0x160) = FUN_1000c180;
  *(code **)(param_1 + 0x168) = FUN_1000c1a0;
  *(code **)(param_1 + 0x15c) = FUN_1000c0a0;
  *(code **)(param_1 + 0x164) = FUN_1000c0c0;
  *(code **)(param_1 + 0x16c) = FUN_1000c0e0;
  *(code **)(param_1 + 0x174) = FUN_1000c1c0;
  *(code **)(param_1 + 0x17c) = FUN_10008bf0;
  *(code **)(param_1 + 0x180) = FUN_10008fb0;
  *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) & 0xfffffeff;
  *(code **)(param_1 + 0x154) = FUN_1000c1f0;
  *(code **)(param_1 + 0x170) = FUN_1000c200;
  *(code **)(param_1 + 0x178) = FUN_1000c200;
  if (ppuVar1 != (undefined **)0x0) {
    uVar2 = (*(code *)ppuVar1[2])(param_1,param_2);
    return uVar2;
  }
  return 1;
}


