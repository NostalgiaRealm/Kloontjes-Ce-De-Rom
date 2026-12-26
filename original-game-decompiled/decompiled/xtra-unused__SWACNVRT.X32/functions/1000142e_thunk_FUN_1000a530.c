
/* ==== thunk_FUN_1000a530 @ 1000142e ==== 
 * signature: undefined __stdcall thunk_FUN_1000a530(float * param_1, float * param_2, short * param_3, int param_4, int param_5, short param_6)
 * body: 1000142e-10001432
 * thunk to: FUN_1000a530
 */

void thunk_FUN_1000a530(float *param_1,float *param_2,short *param_3,int param_4,int param_5,
                       short param_6)

{
  short *psVar1;
  int iVar2;
  float fVar3;
  short sVar4;
  bool bVar5;
  float *pfVar6;
  short sVar7;
  float *pfVar8;
  float *pfVar9;
  short sStack_a;
  float fStack_8;
  float fStack_4;
  
  sStack_a = 1;
  if (0 < param_6) {
    do {
      fStack_4 = 1e-20;
      fStack_8 = 0.0;
      psVar1 = param_3 + 1;
      sVar4 = *param_3;
      pfVar8 = *(float **)(param_3 + 2);
      param_3 = param_3 + 4;
      iVar2 = (short)((int)((int)*psVar1 + ((int)*psVar1 >> 0x1f & 3U)) >> 2) * 4;
      pfVar6 = (float *)(param_5 + iVar2);
      pfVar9 = (float *)(iVar2 + param_4);
      if (-1 < sVar4) {
        fStack_4 = 1e-20;
        fStack_8 = 0.0;
        sVar7 = 1;
        do {
          fVar3 = *pfVar9;
          pfVar9 = pfVar9 + 1;
          fStack_4 = fVar3 * *pfVar8 + fStack_4;
          fVar3 = *pfVar8;
          pfVar8 = pfVar8 + 1;
          fStack_8 = *pfVar6 * fVar3 + fStack_8;
          pfVar6 = pfVar6 + 1;
          bVar5 = sVar7 <= sVar4;
          sVar7 = sVar7 + 1;
        } while (bVar5);
      }
      *param_2 = fStack_4;
      param_2 = param_2 + 1;
      *param_1 = fStack_8;
      bVar5 = sStack_a < param_6;
      param_1 = param_1 + 1;
      sStack_a = sStack_a + 1;
    } while (bVar5);
  }
  return;
}


