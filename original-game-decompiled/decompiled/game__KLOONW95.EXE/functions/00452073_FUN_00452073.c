
/* ==== FUN_00452073 @ 00452073 ==== 
 * signature: undefined4 __stdcall FUN_00452073(int param_1, undefined4 * param_2)
 * body: 00452073-0045208f
 */

undefined4 FUN_00452073(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(*(int *)(param_1 + 4) + 0x1c);
  *param_2 = *(undefined4 *)(*(int *)(param_1 + 4) + 0x18);
  param_2[1] = uVar1;
  return 0;
}


