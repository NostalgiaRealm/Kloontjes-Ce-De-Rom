
/* ==== thunk_FUN_1000a640 @ 100013c5 ==== 
 * signature: undefined __stdcall thunk_FUN_1000a640(float * param_1, short * param_2, int param_3, short param_4)
 * body: 100013c5-100013c9
 * thunk to: FUN_1000a640
 */

void thunk_FUN_1000a640(float *param_1,short *param_2,int param_3,short param_4)

{
  float fVar1;
  bool bVar2;
  short sVar3;
  float *pfVar4;
  float *pfVar5;
  short sStack_6;
  float fStack_4;
  
  sStack_6 = 1;
  if (0 < param_4) {
    do {
      fStack_4 = 1e-20;
      pfVar5 = (float *)(param_3 +
                        (short)((int)((int)param_2[1] + ((int)param_2[1] >> 0x1f & 3U)) >> 2) * 4);
      pfVar4 = *(float **)(param_2 + 2);
      if (-1 < *param_2) {
        fStack_4 = 1e-20;
        sVar3 = 1;
        do {
          fVar1 = *pfVar4;
          pfVar4 = pfVar4 + 1;
          fStack_4 = *pfVar5 * fVar1 + fStack_4;
          pfVar5 = pfVar5 + 1;
          bVar2 = sVar3 <= *param_2;
          sVar3 = sVar3 + 1;
        } while (bVar2);
      }
      *param_1 = fStack_4;
      param_1 = param_1 + 1;
      bVar2 = sStack_6 < param_4;
      param_2 = param_2 + 4;
      sStack_6 = sStack_6 + 1;
    } while (bVar2);
  }
  return;
}


