
/* ==== FUN_1600_dc2e @ 1600:dc2e ==== 
 * signature: undefined __stdcall16far FUN_1600_dc2e(int * param_1, undefined2 param_2)
 * body: 1600:dc2e-1600:dc6b
 */

void __stdcall16far FUN_1600_dc2e(int *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  
  if (param_1[1] != 0 || (undefined4 *)*param_1 != (undefined4 *)0x0) {
    puVar1 = (undefined2 *)((int)*(undefined4 *)*param_1 + 8);
    (*(code *)*puVar1)();
  }
  param_1[0] = 0;
  param_1[1] = 0;
  return;
}


