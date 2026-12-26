
/* ==== FUN_1001f020 @ 1001f020 ==== 
 * signature: undefined __stdcall FUN_1001f020(int param_1, int param_2, int param_3)
 * body: 1001f020-1001f05b
 */

void FUN_1001f020(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = 4;
  iVar2 = 2;
  if (2 < param_3) {
    do {
      iVar3 = iVar2 + 1;
      thunk_FUN_10005a50(param_1,iVar1,param_2,iVar2);
      iVar1 = iVar1 * 2;
      iVar2 = iVar3;
    } while (iVar3 < param_3);
  }
  return;
}


