
/* ==== FUN_0048262f @ 0048262f ==== 
 * signature: undefined __stdcall FUN_0048262f(int * param_1)
 * body: 0048262f-00482677
 */

void FUN_0048262f(int *param_1)

{
  undefined4 *puVar1;
  
  if (*param_1 == 6) {
    *(int *)(*(int *)param_1[1] + 4) = *(int *)(*(int *)param_1[1] + 4) + 1;
  }
  else if ((1 << ((byte)*param_1 & 0x1f) & 0x262U) != 0) {
    puVar1 = FUN_00503027((uint *)param_1[1],1);
    param_1[1] = (int)puVar1;
    if (puVar1 == (undefined4 *)0x0) {
      *param_1 = 2;
      FUN_004816f0(2);
    }
  }
  return;
}


