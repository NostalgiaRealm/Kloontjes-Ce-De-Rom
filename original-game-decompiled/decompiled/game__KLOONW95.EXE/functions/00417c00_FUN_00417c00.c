
/* ==== FUN_00417c00 @ 00417c00 ==== 
 * signature: uint __stdcall FUN_00417c00(undefined4 * param_1)
 * body: 00417c00-00417c19
 */

uint FUN_00417c00(undefined4 *param_1)

{
  int *piVar1;
  uint3 extraout_var;
  
  piVar1 = (int *)*param_1;
  if ((*(byte *)(piVar1 + 3) & 4) == 0) {
    FUN_00414e96(piVar1,0);
    piVar1 = (int *)((uint)extraout_var << 8);
  }
  return (uint)piVar1 & 0xffff0000;
}


