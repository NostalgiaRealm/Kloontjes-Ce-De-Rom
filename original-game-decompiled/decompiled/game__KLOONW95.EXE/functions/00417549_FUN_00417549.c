
/* ==== FUN_00417549 @ 00417549 ==== 
 * signature: short __stdcall FUN_00417549(int * param_1, undefined4 * param_2)
 * body: 00417549-0041756d
 */

short FUN_00417549(int *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_004b39bf(param_1,0);
  *param_2 = uVar1;
  return -(ushort)(*(short *)((int)param_2 + 2) == 0);
}


