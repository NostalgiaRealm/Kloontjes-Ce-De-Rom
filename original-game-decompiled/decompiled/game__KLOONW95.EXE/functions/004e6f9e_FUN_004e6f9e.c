
/* ==== FUN_004e6f9e @ 004e6f9e ==== 
 * signature: undefined4 __stdcall FUN_004e6f9e(int * param_1)
 * body: 004e6f9e-004e6fb6
 */

undefined4 FUN_004e6f9e(int *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  if (param_1 == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    puVar2 = (undefined4 *)FUN_004591b0(param_1,1);
    uVar1 = *puVar2;
  }
  return uVar1;
}


