
/* ==== FUN_004b3ef0 @ 004b3ef0 ==== 
 * signature: int __stdcall FUN_004b3ef0(int param_1, int * param_2)
 * body: 004b3ef0-004b3fe6
 */

int FUN_004b3ef0(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int local_1228 [1029];
  byte local_214 [264];
  byte local_10c;
  char local_10b [231];
  undefined4 uStackY_24;
  
  FUN_00510060();
  iVar1 = *(int *)(param_1 + 4);
  _memset(local_1228,0,0x1014);
  if (param_2 == (int *)0x0) {
    iVar2 = FUN_004b3fe7(&local_10c);
    if (iVar2 != 0) {
      return iVar2;
    }
  }
  else {
    iVar2 = (**(code **)(*param_2 + 0x88))();
    if (iVar2 != 0) {
      return -0x7ffbffff;
    }
    FUN_004b9500(*(int **)(param_2[1] + 0x102c),&local_10c,0x104);
    FUN_004b8992(&DAT_0052a14c,&local_10c,0x104);
  }
  FUN_004b8a59(s_mpXXXXXX_0052a140,local_214,0x104);
  FUN_004b8992(local_214,&local_10c,0x104);
  __mktemp(local_10b);
  uStackY_24 = 0x4b3fd3;
  FUN_004badce(local_1228,&local_10c,2,0x104);
  piVar3 = local_1228;
  piVar4 = (int *)(iVar1 + 0x18);
  for (iVar2 = 0x405; iVar2 != 0; iVar2 = iVar2 + -1) {
    *piVar4 = *piVar3;
    piVar3 = piVar3 + 1;
    piVar4 = piVar4 + 1;
  }
  return 0;
}


