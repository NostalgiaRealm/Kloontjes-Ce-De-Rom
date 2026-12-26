
/* ==== FUN_10005c36 @ 10005c36 ==== 
 * signature: undefined4 __stdcall FUN_10005c36(int param_1, undefined4 * param_2, undefined4 param_3, int param_4)
 * body: 10005c36-10005c9b
 */

undefined4 FUN_10005c36(int param_1,undefined4 *param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*(int *)*param_2 + 0x40))(param_3);
  if (param_4 != 1) {
    FUN_100206e0(param_1,60000,0);
    FUN_10020724(param_1);
    FUN_10020753(param_1);
  }
  return uVar1;
}


