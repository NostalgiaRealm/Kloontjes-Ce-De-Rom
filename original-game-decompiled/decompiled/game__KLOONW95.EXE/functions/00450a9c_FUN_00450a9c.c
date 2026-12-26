
/* ==== FUN_00450a9c @ 00450a9c ==== 
 * signature: undefined4 __stdcall FUN_00450a9c(int param_1, undefined4 param_2, undefined4 * param_3)
 * body: 00450a9c-00450ac0
 */

undefined4 FUN_00450a9c(int param_1,undefined4 param_2,undefined4 *param_3)

{
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = *(undefined4 *)(*(int *)(param_1 + 4) + 0x28);
  }
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x28) = param_2;
  return 0;
}


