
/* ==== FUN_004eba4d @ 004eba4d ==== 
 * signature: undefined4 __stdcall FUN_004eba4d(undefined4 * param_1)
 * body: 004eba4d-004eba65
 */

undefined4 FUN_004eba4d(undefined4 *param_1)

{
  undefined4 uVar1;
  
  uVar1 = 1;
  if ((param_1 != (undefined4 *)0x0) && (*(int *)*param_1 != 0)) {
    uVar1 = 0;
  }
  return uVar1;
}


