
/* ==== FUN_100054e0 @ 100054e0 ==== 
 * signature: int __stdcall FUN_100054e0(undefined4 param_1, int param_2)
 * body: 100054e0-1000557f
 */

int FUN_100054e0(undefined4 param_1,int param_2)

{
  int iVar1;
  int **ppiStack_84;
  undefined4 uStack_80;
  int *piStack_70;
  int iStack_6c;
  char *pcStack_68;
  char local_5c [92];
  
  if (param_2 == 0) {
    return -0x7ffbffff;
  }
  iStack_6c = *(int *)(param_2 + 0x54);
  if (iStack_6c == 0) {
    return -0x7ffbffff;
  }
  piStack_70 = *(int **)(param_2 + 0x24);
  pcStack_68 = local_5c;
  iVar1 = (**(code **)(*piStack_70 + 0x20))();
  if (iVar1 == 0) {
    uStack_80 = 0x10005535;
    _sprintf(local_5c,&DAT_10017a80);
    uStack_80 = 0x1000554b;
    iVar1 = (**(code **)(**(int **)(param_2 + 0x24) + 100))();
    if (iVar1 == 0) {
      uStack_80 = 0;
      ppiStack_84 = &piStack_70;
      iVar1 = (**(code **)(**(int **)(param_2 + 0x2c) + 0x14))
                        (*(int **)(param_2 + 0x2c),&stack0xffffff9c,1);
      (**(code **)(**(int **)(param_2 + 0x24) + 0x30))(*(int **)(param_2 + 0x24),&ppiStack_84);
    }
  }
  return iVar1;
}


