
/* ==== FUN_00414fec @ 00414fec ==== 
 * signature: undefined4 * __stdcall FUN_00414fec(undefined4 * param_1, short param_2)
 * body: 00414fec-00415006
 */

undefined4 * FUN_00414fec(undefined4 *param_1,short param_2)

{
  undefined4 *puVar1;
  
  if ((int *)*param_1 == (int *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = FUN_004fb8f4((int *)*param_1,param_2);
  }
  return puVar1;
}


