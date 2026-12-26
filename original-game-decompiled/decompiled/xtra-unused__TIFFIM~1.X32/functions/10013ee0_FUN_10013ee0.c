
/* ==== FUN_10013ee0 @ 10013ee0 ==== 
 * signature: undefined __cdecl FUN_10013ee0(int param_1, undefined4 param_2, undefined4 param_3, undefined2 param_4)
 * body: 10013ee0-10013f12
 */

void __cdecl FUN_10013ee0(int param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4)

{
  int iVar1;
  undefined2 extraout_var;
  
  iVar1 = *(int *)(param_1 + 0x184);
  (**(code **)(iVar1 + 0xc))(param_1,param_2,param_3);
  (**(code **)(iVar1 + 0x10))(param_1,param_2,param_3,CONCAT22(extraout_var,param_4));
  return;
}


