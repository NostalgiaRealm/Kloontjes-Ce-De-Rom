
/* ==== FUN_1001e0f0 @ 1001e0f0 ==== 
 * signature: undefined __stdcall FUN_1001e0f0(int param_1, int param_2, short * param_3, float * param_4, float * param_5, float * param_6, float * param_7, float * param_8, uint param_9)
 * body: 1001e0f0-1001e1f7
 */

void FUN_1001e0f0(int param_1,int param_2,short *param_3,float *param_4,float *param_5,
                 float *param_6,float *param_7,float *param_8,uint param_9)

{
  short *psVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float10 fVar5;
  float *local_c;
  int local_4;
  
  if (param_1 == 2) {
    local_4 = 3;
    local_c = param_4;
    psVar1 = param_3;
    iVar2 = param_2;
    do {
      while (-1 < iVar2 + -1) {
        fVar5 = thunk_FUN_10014a70(param_4,param_4,(int)*psVar1,0xc,0xc);
        *param_5 = (float)fVar5;
        param_4 = param_4 + *psVar1 * 3;
        psVar1 = psVar1 + 1;
        param_5 = param_5 + 1;
        iVar2 = iVar2 + -1;
      }
      param_4 = local_c + 1;
      local_4 = local_4 + -1;
      psVar1 = param_3;
      iVar2 = param_2;
      local_c = param_4;
    } while (local_4 != 0);
    thunk_FUN_10014130(param_8,param_7,param_6,param_9,param_9,param_2 * 3);
    return;
  }
  iVar2 = param_2 + -2;
  iVar4 = param_2 + -1;
  while (iVar3 = iVar2, -1 < iVar4) {
    fVar5 = thunk_FUN_10014a70(param_4,param_4,(int)*param_3,4,4);
    *param_5 = (float)fVar5;
    param_4 = param_4 + *param_3;
    iVar2 = iVar3 + -1;
    param_3 = param_3 + 1;
    param_5 = param_5 + 1;
    iVar4 = iVar3;
  }
  thunk_FUN_10014130(param_8,param_7,param_6,param_9,param_9,param_2);
  return;
}


