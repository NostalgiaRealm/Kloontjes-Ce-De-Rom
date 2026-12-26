
/* ==== FUN_004864a7 @ 004864a7 ==== 
 * signature: undefined __stdcall FUN_004864a7(undefined4 param_1, undefined4 param_2)
 * body: 004864a7-004864d3
 */

void FUN_004864a7(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  
  piVar2 = (int *)FUN_00502f4f(0x10,1);
  if (piVar2 != (int *)0x0) {
    puVar1 = (undefined4 *)*piVar2;
    *puVar1 = FUN_0049b038;
    puVar1[1] = param_1;
    puVar1[2] = param_2;
    puVar1[3] = 0;
  }
  return;
}


