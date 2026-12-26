
/* ==== FUN_10010960 @ 10010960 ==== 
 * signature: undefined4 __cdecl FUN_10010960(int param_1)
 * body: 10010960-10010a97
 */

undefined4 __cdecl FUN_10010960(int param_1)

{
  int *piVar1;
  int iVar2;
  SIZE_T SVar3;
  
  piVar1 = (int *)(param_1 + 0x184);
  if (*(int *)(param_1 + 8) == 0) {
    SVar3 = 0x50;
  }
  else {
    SVar3 = 0x48;
  }
  iVar2 = FUN_100097a0(SVar3);
  *piVar1 = iVar2;
  iVar2 = *piVar1;
  if (iVar2 == 0) {
    FUN_100062b0(s_TIFFInitCCITTFax3_10030850,s__s__No_space_for_state_block_10030864);
    return 0;
  }
  FUN_1000be50(param_1,0x1002d8c0,10);
  *(undefined4 *)(iVar2 + 0x28) = *(undefined4 *)(param_1 + 0x1d8);
  *(code **)(param_1 + 0x1d8) = FUN_10010680;
  *(undefined4 *)(iVar2 + 0x2c) = *(undefined4 *)(param_1 + 0x1d4);
  *(code **)(param_1 + 0x1d4) = FUN_10010530;
  *(code **)(param_1 + 0x1dc) = FUN_100107c0;
  *(undefined4 *)(iVar2 + 0x18) = 0;
  *(undefined4 *)(iVar2 + 0x1c) = 0;
  *(undefined4 *)(iVar2 + 0x20) = 0;
  if (*(int *)(param_1 + 8) == 0) {
    *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) | 0x100;
    *(undefined4 *)(*piVar1 + 0x44) = 0;
    FUN_100074a0(param_1,0x10004);
  }
  else {
    *(undefined4 *)(*piVar1 + 0x3c) = 0;
  }
  *(code **)(param_1 + 0x144) = FUN_1000f670;
  *(code **)(param_1 + 0x158) = FUN_1000dc90;
  *(code **)(param_1 + 0x160) = FUN_1000dc90;
  *(code **)(param_1 + 0x168) = FUN_1000dc90;
  *(code **)(param_1 + 0x148) = FUN_1000db70;
  *(code **)(param_1 + 0x150) = FUN_1000fcc0;
  *(code **)(param_1 + 0x154) = FUN_100103d0;
  *(code **)(param_1 + 0x170) = FUN_10010430;
  *(code **)(param_1 + 0x178) = FUN_100104d0;
  *(code **)(param_1 + 0x14c) = FUN_1000f670;
  *(code **)(param_1 + 0x15c) = FUN_100102f0;
  *(code **)(param_1 + 0x164) = FUN_100102f0;
  *(code **)(param_1 + 0x16c) = FUN_100102f0;
  return 1;
}


