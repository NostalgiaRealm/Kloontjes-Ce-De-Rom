
/* ==== FUN_0050b880 @ 0050b880 ==== 
 * signature: int __stdcall FUN_0050b880(int param_1, LPCCH param_2, int param_3)
 * body: 0050b880-0050b910
 */

int FUN_0050b880(int param_1,LPCCH param_2,int param_3)

{
  CHAR CVar1;
  int iVar2;
  CHAR *pCVar3;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    return -0x7ffbffab;
  }
  FUN_0050b530(param_1);
  if (*(int *)(param_1 + 0x14) < param_3) {
    iVar2 = FUN_0050b540(param_1);
    if (iVar2 == 0) {
      iVar2 = FUN_0050b4f0(param_1,param_2,param_3);
      return iVar2;
    }
  }
  else if ((*(int *)(param_1 + 0x24) + param_3 <= *(int *)(param_1 + 0x14)) ||
          (iVar2 = FUN_0050b540(param_1), iVar2 == 0)) {
    pCVar3 = (CHAR *)(*(int *)(param_1 + 0x1c) + *(int *)(param_1 + 0x24));
    *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + param_3;
    for (; param_3 != 0; param_3 = param_3 + -1) {
      CVar1 = *param_2;
      param_2 = param_2 + 1;
      *pCVar3 = CVar1;
      pCVar3 = pCVar3 + 1;
    }
    iVar2 = 0;
  }
  return iVar2;
}


