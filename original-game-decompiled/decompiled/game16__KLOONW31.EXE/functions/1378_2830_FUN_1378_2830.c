
/* ==== FUN_1378_2830 @ 1378:2830 ==== 
 * signature: int __stdcall16far FUN_1378_2830(int * param_1, int * param_2, long param_3, long param_4, undefined4 * param_5)
 * body: 1378:2830-1378:28f5
 */

int __stdcall16far
FUN_1378_2830(int *param_1,int *param_2,long param_3,long param_4,undefined4 *param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  long lVar5;
  int iVar6;
  int local_c;
  undefined2 uStack_8;
  
  iVar6 = (int)((ulong)param_5 >> 0x10);
  lVar5 = FUN_1010_010a((int)(undefined4 *)param_5,iVar6);
  iVar1 = (int)(lVar5 / 2);
  local_c = 0;
  piVar4 = (int *)(int *)*param_5;
  if (iVar1 < 1) {
    iVar3 = 0;
  }
  else {
    iVar3 = 0;
    do {
      iVar2 = iVar3;
      iVar3 = iVar2;
      if ((param_4 < *piVar4) || (*piVar4 == -1)) break;
      iVar3 = iVar2 + 1;
      piVar4 = piVar4 + 1;
      local_c = iVar2;
    } while (iVar3 < iVar1);
  }
  uStack_8 = (undefined2)((ulong)*param_5 >> 0x10);
  for (; (iVar6 = iVar3, iVar3 < iVar1 && (*piVar4 == -1)); piVar4 = piVar4 + 1) {
    iVar3 = iVar3 + 1;
  }
  for (; (iVar2 = iVar6, iVar2 < iVar1 && (*piVar4 < param_3)); piVar4 = piVar4 + 1) {
    iVar6 = iVar2 + 1;
    iVar3 = iVar2;
  }
  *param_2 = local_c;
  *param_1 = iVar3;
  return iVar1 + -1;
}


