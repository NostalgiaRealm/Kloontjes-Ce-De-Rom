
/* ==== FUN_100074c0 @ 100074c0 ==== 
 * signature: undefined4 __cdecl FUN_100074c0(int param_1, int param_2, undefined4 param_3)
 * body: 100074c0-100074ef
 */

undefined4 __cdecl FUN_100074c0(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_10007410(param_1,param_2);
  if (iVar1 != 0) {
    uVar2 = (**(code **)(param_1 + 0x1d4))(param_1,param_2,param_3);
    return uVar2;
  }
  return 0;
}


