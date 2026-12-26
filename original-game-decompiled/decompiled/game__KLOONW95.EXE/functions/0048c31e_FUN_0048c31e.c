
/* ==== FUN_0048c31e @ 0048c31e ==== 
 * signature: undefined __stdcall FUN_0048c31e(undefined2 param_1, undefined4 * param_2)
 * body: 0048c31e-0048c352
 */

void FUN_0048c31e(undefined2 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  
  piVar2 = (int *)FUN_00502f4f(10,1);
  if (piVar2 != (int *)0x0) {
    puVar1 = (undefined4 *)*piVar2;
    *puVar1 = &PTR_FUN_005294b0;
    puVar1[1] = 1;
    *(undefined2 *)(puVar1 + 2) = param_1;
    *param_2 = 6;
    param_2[1] = piVar2;
  }
  return;
}


