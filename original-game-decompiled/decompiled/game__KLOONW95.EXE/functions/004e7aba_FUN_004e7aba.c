
/* ==== FUN_004e7aba @ 004e7aba ==== 
 * signature: int __stdcall FUN_004e7aba(int * param_1, int param_2, int param_3)
 * body: 004e7aba-004e7b10
 */

int FUN_004e7aba(int *param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  iVar2 = FUN_004591b0(param_1,param_2 + 1);
  iVar3 = FUN_004591d8(param_1);
  if ((param_2 < iVar3) && (uVar4 = FUN_004e787a(param_1,param_2), param_3 < (int)uVar4)) {
    piVar1 = (int *)(iVar2 + 4 + param_3 * 8);
    iVar2 = *piVar1;
    if ((iVar2 != 0) && (iVar2 = FUN_0045918d(param_1,iVar2), iVar2 != 0)) {
      iVar2 = FUN_004591b0(param_1,*piVar1);
      return iVar2;
    }
  }
  return 0;
}


