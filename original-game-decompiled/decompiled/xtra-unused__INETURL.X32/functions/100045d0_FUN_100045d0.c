
/* ==== FUN_100045d0 @ 100045d0 ==== 
 * signature: int __stdcall FUN_100045d0(int param_1, char * param_2, char * param_3, size_t param_4)
 * body: 100045d0-10004653
 */

int FUN_100045d0(int param_1,char *param_2,char *param_3,size_t param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  if (0 < *(int *)(*(int *)(param_1 + 4) + 0x1d54)) {
    iVar3 = 0;
    do {
      iVar1 = FUN_10005210(param_2,(char *)(*(int *)(param_1 + 4) + iVar3 + 0x119c),100);
      if (iVar1 == 0) {
        _strncpy(param_3,(char *)(*(int *)(param_1 + 4) + iVar2 * 100 + 0x1778),param_4);
        return *(int *)(param_1 + 4) + 0x1778 + iVar2 * 100;
      }
      iVar3 = iVar3 + 100;
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(*(int *)(param_1 + 4) + 0x1d54));
  }
  return 0;
}


