
/* ==== FUN_1000a700 @ 1000a700 ==== 
 * signature: undefined4 __stdcall FUN_1000a700(int param_1, undefined4 * param_2)
 * body: 1000a700-1000a727
 */

undefined4 FUN_1000a700(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  if (param_2 != (undefined4 *)0x0) {
    uVar1 = (**(code **)*param_2)(param_2,&DAT_10033248,*(int *)(param_1 + 4) + 0x28);
    return uVar1;
  }
  return 0x80040002;
}


