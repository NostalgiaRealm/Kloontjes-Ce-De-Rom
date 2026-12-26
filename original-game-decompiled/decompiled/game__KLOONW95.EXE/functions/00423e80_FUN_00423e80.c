
/* ==== FUN_00423e80 @ 00423e80 ==== 
 * signature: undefined __stdcall FUN_00423e80(int param_1, int param_2)
 * body: 00423e80-00423ecd
 */

void FUN_00423e80(int param_1,int param_2)

{
  int iVar1;
  uint *puVar2;
  int *piVar3;
  
  FUN_00425ad5(param_1);
  piVar3 = (int *)FUN_004259cb(param_1,param_2);
  iVar1 = *piVar3;
  FUN_00425afb(param_1);
  if ((iVar1 != 0x44524346) && (iVar1 != 0x56574346)) {
    puVar2 = *(uint **)(**(int **)(param_1 + 0x8a) + param_2 * 4);
    *(undefined4 *)(**(int **)(param_1 + 0x8a) + param_2 * 4) = 0;
    FUN_00502f5f(puVar2);
  }
  return;
}


