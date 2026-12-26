
/* ==== FUN_10013550 @ 10013550 ==== 
 * signature: undefined4 __stdcall FUN_10013550(int param_1)
 * body: 10013550-10013588
 */

undefined4 FUN_10013550(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 8) == 0) {
    iVar1 = FUN_100097a0(100);
    *(int *)(param_1 + 0x184) = iVar1;
    if (iVar1 == 0) {
LAB_10013622:
      FUN_100062b0(s_TIFFInitLZW_10030aa8,s_No_space_for_LZW_state_block_10030ab4);
      return 0;
    }
    *(undefined4 *)(iVar1 + 0x60) = 0;
    *(undefined4 *)(*(int *)(param_1 + 0x184) + 0x4c) = 0;
  }
  else {
    iVar1 = FUN_100097a0(0x5c);
    *(int *)(param_1 + 0x184) = iVar1;
    if (iVar1 == 0) goto LAB_10013622;
    *(undefined4 *)(iVar1 + 0x58) = 0;
  }
  *(code **)(param_1 + 0x144) = FUN_10012660;
  *(code **)(param_1 + 0x148) = FUN_100126e0;
  *(code **)(param_1 + 0x14c) = FUN_10012f10;
  *(code **)(param_1 + 0x150) = FUN_10012f50;
  *(code **)(param_1 + 0x154) = FUN_100133b0;
  *(code **)(param_1 + 0x158) = FUN_100127d0;
  *(code **)(param_1 + 0x160) = FUN_100127d0;
  *(code **)(param_1 + 0x168) = FUN_100127d0;
  *(code **)(param_1 + 0x178) = FUN_10013500;
  *(code **)(param_1 + 0x15c) = FUN_10012fb0;
  *(code **)(param_1 + 0x164) = FUN_10012fb0;
  *(code **)(param_1 + 0x16c) = FUN_10012fb0;
  FUN_10014080(param_1);
  return 1;
}


