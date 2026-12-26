
/* ==== FUN_10013c20 @ 10013c20 ==== 
 * signature: undefined4 __cdecl FUN_10013c20(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 10013c20-10013c61
 */

undefined4 __cdecl
FUN_10013c20(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x184);
  iVar2 = (**(code **)(iVar1 + 0x10))(param_1,param_2,param_3,param_4);
  if (iVar2 != 0) {
    (**(code **)(iVar1 + 0xc))(param_1,param_2,param_3);
    return 1;
  }
  return 0;
}


