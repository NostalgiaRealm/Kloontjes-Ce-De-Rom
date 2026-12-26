
/* ==== FUN_10011660 @ 10011660 ==== 
 * signature: undefined4 __cdecl FUN_10011660(int param_1)
 * body: 10011660-100116cb
 */

undefined4 __cdecl FUN_10011660(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_10010960(param_1);
  if (iVar1 != 0) {
    FUN_1000be50(param_1,0x1002d9a0,1);
    *(code **)(param_1 + 0x158) = FUN_10010ae0;
    *(code **)(param_1 + 0x160) = FUN_10010ae0;
    *(code **)(param_1 + 0x168) = FUN_10010ae0;
    *(code **)(param_1 + 0x15c) = FUN_10011580;
    *(code **)(param_1 + 0x164) = FUN_10011580;
    *(code **)(param_1 + 0x16c) = FUN_10011580;
    *(code **)(param_1 + 0x154) = FUN_100115f0;
    uVar2 = FUN_100074a0(param_1,0x10000);
    return uVar2;
  }
  return 0;
}


