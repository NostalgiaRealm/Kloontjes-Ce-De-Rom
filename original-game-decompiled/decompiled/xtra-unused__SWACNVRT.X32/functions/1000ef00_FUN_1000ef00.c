
/* ==== FUN_1000ef00 @ 1000ef00 ==== 
 * signature: undefined __stdcall FUN_1000ef00(short * param_1, int param_2, short param_3, float * param_4)
 * body: 1000ef00-1000ef6b
 */

void FUN_1000ef00(short *param_1,int param_2,short param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float local_4;
  
  iVar6 = 0;
  if (0 < param_3) {
    iVar4 = (int)param_3;
    do {
      iVar5 = (int)*param_1;
      local_4 = 0.0;
      if (iVar6 < iVar5 + iVar6) {
        local_4 = 0.0;
        pfVar3 = (float *)(param_2 + iVar6 * 4);
        do {
          fVar1 = *pfVar3;
          fVar2 = *pfVar3;
          pfVar3 = pfVar3 + 1;
          iVar5 = iVar5 + -1;
          local_4 = fVar1 * fVar2 + local_4;
        } while (iVar5 != 0);
      }
      *param_4 = local_4;
      iVar6 = iVar6 + *param_1;
      iVar4 = iVar4 + -1;
      param_4 = param_4 + 1;
      param_1 = param_1 + 1;
    } while (iVar4 != 0);
  }
  return;
}


