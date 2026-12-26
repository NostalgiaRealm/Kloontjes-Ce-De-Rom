
/* ==== thunk_FUN_1001ce70 @ 10001235 ==== 
 * signature: int __stdcall thunk_FUN_1001ce70(undefined4 * param_1, int * param_2, undefined4 * param_3, int param_4, int param_5, int param_6)
 * body: 10001235-10001239
 * thunk to: FUN_1001ce70
 */

int thunk_FUN_1001ce70(undefined4 *param_1,int *param_2,undefined4 *param_3,int param_4,int param_5,
                      int param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  short *psVar4;
  int iVar5;
  
  iVar3 = 0;
  iVar5 = 0;
  iVar2 = 0;
  for (psVar4 = (short *)*param_1; ((short *)(param_4 + 6U) <= psVar4 && (*psVar4 < 2));
      psVar4 = psVar4 + -4) {
    if (1 < psVar4[-1]) break;
    if (1 < psVar4[-2]) break;
    if (1 < psVar4[-3]) break;
    iVar3 = iVar3 + 1;
    iVar1 = (int)*psVar4 + psVar4[-1] * 2 + psVar4[-2] * 4 + psVar4[-3] * 8;
    iVar2 = iVar2 + (uint)*(byte *)(param_5 + iVar1);
    iVar5 = iVar5 + (uint)*(byte *)(param_6 + iVar1);
  }
  if (iVar5 < iVar2) {
    *param_3 = 1;
    iVar2 = iVar5;
  }
  else {
    *param_3 = 0;
  }
  *param_2 = iVar3;
  *param_1 = psVar4;
  return iVar2;
}


