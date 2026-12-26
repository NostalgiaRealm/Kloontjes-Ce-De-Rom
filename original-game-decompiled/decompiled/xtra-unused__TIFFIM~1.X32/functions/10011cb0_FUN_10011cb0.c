
/* ==== FUN_10011cb0 @ 10011cb0 ==== 
 * signature: undefined4 __cdecl FUN_10011cb0(int param_1)
 * body: 10011cb0-10011cea
 */

undefined4 __cdecl FUN_10011cb0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_10010960(param_1);
  if (iVar1 != 0) {
    *(code **)(param_1 + 0x158) = FUN_100116d0;
    *(code **)(param_1 + 0x160) = FUN_100116d0;
    *(code **)(param_1 + 0x168) = FUN_100116d0;
    uVar2 = FUN_100074a0(param_1,0x10000);
    return uVar2;
  }
  return 0;
}


