
/* ==== FUN_10003e80 @ 10003e80 ==== 
 * signature: int __stdcall FUN_10003e80(int param_1, undefined4 * param_2)
 * body: 10003e80-10003fb9
 */

int FUN_10003e80(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  short sVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 in_stack_fffff7c0;
  undefined4 in_stack_fffff7c4;
  int in_stack_fffff7c8;
  int in_stack_fffff7cc;
  undefined4 in_stack_fffff7d0;
  int in_stack_fffff7d4;
  undefined4 in_stack_fffff7d8;
  undefined4 in_stack_fffff7dc;
  int in_stack_fffff7e0;
  
  iVar5 = 0;
  iVar3 = *(int *)(param_1 + 0x2c);
  if (param_2[5] != iVar3) {
    return -0x7ffbffff;
  }
  *(undefined4 *)(param_1 + 0x1c) = param_2[1];
  *(undefined4 *)(param_1 + 0x18) = *param_2;
  *(undefined4 *)(param_1 + 0x24) = param_2[3];
  *(undefined4 *)(param_1 + 0x20) = param_2[2];
  *(undefined4 *)(param_1 + 0x28) = param_2[4];
  *(undefined2 *)(param_1 + 0x30) = *(undefined2 *)(param_2 + 6);
  *(undefined2 *)(param_1 + 0x32) = *(undefined2 *)((int)param_2 + 0x1a);
  *(undefined2 *)(param_1 + 0x34) = *(undefined2 *)(param_2 + 7);
  if ((iVar3 == 2) || (iVar3 == 3)) {
    sVar4 = 0;
    iVar3 = param_2[8];
    *(int *)(param_1 + 0x38) = iVar3;
    *(undefined4 *)(param_1 + 0x3c) = param_2[9];
    if (0 < iVar3) {
      do {
        iVar1 = (int)sVar4;
        iVar2 = iVar1 * 8;
        sVar4 = sVar4 + 1;
        iVar3 = iVar2 + param_1;
        *(undefined2 *)(iVar3 + 0x42) = *(undefined2 *)((int)param_2 + iVar2 + 0x2a);
        *(undefined2 *)(iVar3 + 0x44) = *(undefined2 *)(param_2 + iVar1 * 2 + 0xb);
        *(undefined2 *)(iVar3 + 0x46) = *(undefined2 *)((int)param_2 + iVar2 + 0x2e);
      } while ((int)sVar4 < *(int *)(param_1 + 0x38));
    }
  }
  if (*(int **)(param_1 + 0x848) != (int *)0x0) {
    FUN_10004160((void *)(param_1 + 0x84c),*(int **)(param_1 + 0x848));
  }
  puVar6 = (undefined4 *)(param_1 + 0x18);
  puVar7 = (undefined4 *)&stack0xfffff7c0;
  for (iVar3 = 0x20a; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar7 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar7 = puVar7 + 1;
  }
  iVar3 = FUN_10004230((void *)(param_1 + 0x84c),in_stack_fffff7c0,in_stack_fffff7c4,
                       in_stack_fffff7c8,in_stack_fffff7cc,in_stack_fffff7d0,in_stack_fffff7d4,
                       in_stack_fffff7d8,in_stack_fffff7dc,in_stack_fffff7e0);
  if (iVar3 != 0) {
    return iVar3;
  }
  if (*(int *)(*(int *)(param_1 + 4) + 0x1c) == 0) {
    iVar3 = (**(code **)(**(int **)(param_1 + 0x848) + 0xc))();
  }
  else {
    iVar3 = (**(code **)(**(int **)(param_1 + 0x848) + 0xc))();
  }
  *(int *)(param_1 + 0x844) = iVar3;
  if (*(int *)(param_1 + 0x844) == 0) {
    iVar5 = -0x7ffbfffe;
  }
  return iVar5;
}


