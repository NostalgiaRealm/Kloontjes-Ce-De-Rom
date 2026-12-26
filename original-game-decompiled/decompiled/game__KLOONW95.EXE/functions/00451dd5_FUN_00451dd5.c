
/* ==== FUN_00451dd5 @ 00451dd5 ==== 
 * signature: undefined4 __stdcall FUN_00451dd5(int param_1, undefined4 * param_2)
 * body: 00451dd5-00451df1
 */

undefined4 FUN_00451dd5(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(*(int *)(param_1 + 4) + 0x1c);
  *param_2 = *(undefined4 *)(*(int *)(param_1 + 4) + 0x18);
  param_2[1] = uVar1;
  return 0;
}


