
/* ==== FUN_00486644 @ 00486644 ==== 
 * signature: undefined __stdcall FUN_00486644(int param_1, undefined4 * param_2, int * param_3)
 * body: 00486644-00486690
 */

void FUN_00486644(int param_1,undefined4 *param_2,int *param_3)

{
  uint *puVar1;
  
  puVar1 = (uint *)FUN_004864a7(*(undefined4 *)(*param_3 + 8),param_3);
  if (param_3 != (int *)0x0) {
    *(int *)(*param_3 + 0x28) = *(int *)(*param_3 + 0x28) + 1;
    FUN_00486c43(param_1,param_2,0,puVar1);
    if (*(int *)((int)param_2 + 2) == 0) {
      *(undefined2 *)param_2 = 3;
      *(uint **)((int)param_2 + 2) = puVar1;
    }
    else {
      *(undefined2 *)param_2 = 4;
      FUN_00502f5f(puVar1);
    }
  }
  return;
}


