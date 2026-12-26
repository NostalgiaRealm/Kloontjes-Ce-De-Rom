
/* ==== FUN_10004090 @ 10004090 ==== 
 * signature: int __stdcall FUN_10004090(int param_1)
 * body: 10004090-1000410a
 */

int FUN_10004090(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 in_stack_fffff7c0;
  undefined4 in_stack_fffff7c4;
  int in_stack_fffff7c8;
  int in_stack_fffff7cc;
  
  if (*(int *)(*(int *)(param_1 + 4) + 0x1c) != 0) {
    puVar2 = (undefined4 *)(param_1 + 0x18);
    puVar3 = (undefined4 *)&stack0xfffff7c0;
    for (iVar1 = 0x20a; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
    iVar1 = FUN_100049d0((void *)(param_1 + 0x84c),in_stack_fffff7c0,in_stack_fffff7c4,
                         in_stack_fffff7c8,in_stack_fffff7cc);
    if (iVar1 != 0) goto LAB_100040dd;
  }
  FUN_10004bf0((undefined4 *)(param_1 + 0x84c));
  iVar1 = 0;
LAB_100040dd:
  if ((*(int **)(param_1 + 0x848) != (int *)0x0) && (*(int *)(param_1 + 0x844) != 0)) {
    (**(code **)(**(int **)(param_1 + 0x848) + 0x14))();
    *(undefined4 *)(param_1 + 0x844) = 0;
  }
  return iVar1;
}


