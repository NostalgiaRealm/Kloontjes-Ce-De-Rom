
/* ==== FUN_10005190 @ 10005190 ==== 
 * signature: int __stdcall FUN_10005190(undefined4 param_1, int param_2)
 * body: 10005190-1000524b
 */

int FUN_10005190(undefined4 param_1,int param_2)

{
  int iVar1;
  int **ppiStack_134;
  int *piStack_120;
  int iStack_11c;
  char *pcStack_118;
  char local_10c [268];
  
  if (param_2 == 0) {
    return -0x7ffbffff;
  }
  iStack_11c = *(int *)(param_2 + 0x40);
  if (iStack_11c == 0) {
    return -0x7ffbffff;
  }
  piStack_120 = *(int **)(param_2 + 0x24);
  pcStack_118 = local_10c;
  iVar1 = (**(code **)(*piStack_120 + 0x20))();
  if (iVar1 == 0) {
    ppiStack_134 = (int **)0x100051fe;
    _sprintf(local_10c,s__d__d_10017a78);
    iVar1 = (**(code **)(**(int **)(param_2 + 0x24) + 100))();
    if (iVar1 == 0) {
      ppiStack_134 = &piStack_120;
      iVar1 = (**(code **)(**(int **)(param_2 + 0x2c) + 0x14))
                        (*(int **)(param_2 + 0x2c),&stack0xfffffeec,1);
      (**(code **)(**(int **)(param_2 + 0x24) + 0x30))(*(int **)(param_2 + 0x24),&ppiStack_134);
    }
  }
  return iVar1;
}


