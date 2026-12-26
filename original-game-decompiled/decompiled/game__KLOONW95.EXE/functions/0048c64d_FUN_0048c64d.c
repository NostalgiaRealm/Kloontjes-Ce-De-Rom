
/* ==== FUN_0048c64d @ 0048c64d ==== 
 * signature: undefined __stdcall FUN_0048c64d(undefined2 param_1, undefined4 * param_2)
 * body: 0048c64d-0048c681
 */

void FUN_0048c64d(undefined2 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  
  piVar2 = (int *)FUN_00502f4f(10,1);
  if (piVar2 != (int *)0x0) {
    puVar1 = (undefined4 *)*piVar2;
    *puVar1 = &PTR_FUN_005294e0;
    puVar1[1] = 1;
    *(undefined2 *)(puVar1 + 2) = param_1;
    *param_2 = 6;
    param_2[1] = piVar2;
  }
  return;
}


