
/* ==== FUN_00475ad6 @ 00475ad6 ==== 
 * signature: undefined __stdcall FUN_00475ad6(uint * param_1, int param_2, int param_3)
 * body: 00475ad6-00475b40
 */

void FUN_00475ad6(uint *param_1,int param_2,int param_3)

{
  byte *pbVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  int iVar5;
  
  if (param_2 < 1) {
    param_2 = 1;
  }
  if (32000 < param_3) {
    param_3 = 32000;
  }
  iVar5 = (param_3 - param_2) + 1;
  if (iVar5 < 0) {
    iVar5 = 0;
  }
  pbVar1 = (byte *)*param_1;
  iVar2 = FUN_005038a0(param_1);
  pbVar3 = FUN_004e8c5a(pbVar1,param_2 + -1,pbVar1 + iVar2 + -1);
  pbVar4 = FUN_004e8c5a(pbVar3,iVar5,pbVar1 + iVar2 + -1);
  FUN_00475a8f((int *)param_1,(int)pbVar3 - (int)pbVar1,(int)pbVar4 - (int)pbVar3);
  return;
}


