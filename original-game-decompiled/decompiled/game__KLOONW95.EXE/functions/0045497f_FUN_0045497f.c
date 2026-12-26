
/* ==== FUN_0045497f @ 0045497f ==== 
 * signature: undefined4 __stdcall FUN_0045497f(int param_1, undefined4 * param_2)
 * body: 0045497f-0045499b
 */

undefined4 FUN_0045497f(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(*(int *)(param_1 + 4) + 0x1c);
  *param_2 = *(undefined4 *)(*(int *)(param_1 + 4) + 0x18);
  param_2[1] = uVar1;
  return 0;
}


