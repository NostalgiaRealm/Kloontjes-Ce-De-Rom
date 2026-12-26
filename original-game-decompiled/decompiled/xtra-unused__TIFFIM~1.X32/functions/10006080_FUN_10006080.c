
/* ==== FUN_10006080 @ 10006080 ==== 
 * signature: int __stdcall FUN_10006080(int param_1, undefined4 * param_2)
 * body: 10006080-100061a2
 */

int FUN_10006080(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  short sVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 in_stack_fffff7c4;
  undefined4 in_stack_fffff7c8;
  undefined4 in_stack_fffff7cc;
  undefined4 in_stack_fffff7d0;
  undefined4 in_stack_fffff7d4;
  int in_stack_fffff7d8;
  undefined2 in_stack_fffff7dc;
  undefined4 in_stack_fffff7e0;
  int in_stack_fffff7e4;
  
  iVar4 = 0;
  iVar1 = *(int *)(param_1 + 0x2c);
  if (param_2[5] != iVar1) {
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
  if ((iVar1 == 2) || (iVar1 == 3)) {
    sVar3 = 0;
    iVar1 = param_2[8];
    *(int *)(param_1 + 0x38) = iVar1;
    *(undefined4 *)(param_1 + 0x3c) = param_2[9];
    if (0 < iVar1) {
      do {
        iVar1 = (int)sVar3;
        sVar3 = sVar3 + 1;
        iVar2 = iVar1 * 8;
        *(undefined2 *)(iVar2 + 0x42 + param_1) = *(undefined2 *)(iVar2 + 0x2a + (int)param_2);
        *(undefined2 *)(iVar2 + 0x44 + param_1) = *(undefined2 *)(param_2 + iVar1 * 2 + 0xb);
        *(undefined2 *)(iVar2 + 0x46 + param_1) = *(undefined2 *)(iVar2 + 0x2e + (int)param_2);
      } while ((int)sVar3 < *(int *)(param_1 + 0x38));
    }
  }
  if (*(int **)(param_1 + 0x848) != (int *)0x0) {
    iVar1 = FUN_10003590((void *)(param_1 + 0x84c),*(int **)(param_1 + 0x848));
    if (iVar1 != 0) {
      return iVar1;
    }
  }
  puVar5 = (undefined4 *)(param_1 + 0x18);
  puVar6 = (undefined4 *)&stack0xfffff7c4;
  for (iVar1 = 0x20a; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar6 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar6 = puVar6 + 1;
  }
  iVar1 = FUN_10003600((void *)(param_1 + 0x84c),in_stack_fffff7c4,in_stack_fffff7c8,
                       in_stack_fffff7cc,in_stack_fffff7d0,in_stack_fffff7d4,in_stack_fffff7d8,
                       in_stack_fffff7dc,in_stack_fffff7e0,in_stack_fffff7e4);
  if (iVar1 != 0) {
    return iVar1;
  }
  iVar1 = (**(code **)(**(int **)(param_1 + 0x848) + 0xc))();
  *(int *)(param_1 + 0x844) = iVar1;
  if (iVar1 == 0) {
    iVar4 = -0x7ffbfffe;
  }
  return iVar4;
}


