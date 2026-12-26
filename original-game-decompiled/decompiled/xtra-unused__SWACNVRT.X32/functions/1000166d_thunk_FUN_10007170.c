
/* ==== thunk_FUN_10007170 @ 1000166d ==== 
 * signature: uint __stdcall thunk_FUN_10007170(float * param_1, int param_2, int param_3, int param_4, int param_5, int param_6, undefined4 param_7, undefined4 param_8, undefined4 param_9, undefined4 param_10, int param_11, int param_12, int param_13, short param_14, short param_15, undefined4 param_16, undefined4 param_17, undefined4 param_18, undefined4 param_19, short * param_20)
 * body: 1000166d-10001671
 * thunk to: FUN_10007170
 */

uint thunk_FUN_10007170(float *param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                       undefined4 param_7,undefined4 param_8,undefined4 param_9,undefined4 param_10,
                       int param_11,int param_12,int param_13,short param_14,short param_15,
                       undefined4 param_16,undefined4 param_17,undefined4 param_18,
                       undefined4 param_19,short *param_20)

{
  short *psVar1;
  float fVar2;
  bool bVar3;
  int iVar4;
  short sVar5;
  short sVar6;
  float10 fVar7;
  short sStack_16;
  short sStack_14;
  short sStack_12;
  uint uStack_4;
  
  uStack_4 = thunk_FUN_10006d80(param_3,param_4,(double)CONCAT44(param_8,param_7),
                                (double)CONCAT44(param_10,param_9),param_11,param_12,param_14,
                                param_13,param_20);
  sStack_14 = *param_20;
  if (param_5 < sStack_14) {
    uStack_4 = uStack_4 | 1;
    sStack_14 = (short)param_5;
  }
  sStack_16 = 0;
  sStack_12 = 0;
  if (0 < sStack_14) {
    do {
      sVar5 = 0;
      iVar4 = (int)sStack_12;
      bVar3 = true;
      sVar6 = 0;
      *(float **)(param_2 + 4 + iVar4 * 8) = param_1;
      psVar1 = (short *)(param_2 + iVar4 * 8);
      if (0 < sStack_14) {
        do {
          fVar7 = thunk_FUN_10006bf0((int)sVar6,iVar4,param_4,param_15,
                                     (double)CONCAT26((short)((uint)param_17 >> 0x10),
                                                      CONCAT24((short)param_17,param_16)),
                                     (double)CONCAT44(param_19,param_18));
          fVar2 = (float)fVar7;
          if (bVar3) {
            if (1e-05 < fVar2) {
              bVar3 = false;
              psVar1[1] = sVar6 * 4;
            }
            if (!bVar3) goto LAB_1000727c;
          }
          else {
LAB_1000727c:
            if (param_6 <= sStack_16) {
              uStack_4 = uStack_4 | 2;
              break;
            }
            sVar5 = sVar5 + 1;
            sStack_16 = sStack_16 + 1;
            *param_1 = fVar2;
            param_1 = param_1 + 1;
            if (fVar2 < 1e-05) break;
          }
          sVar6 = sVar6 + 1;
        } while (sVar6 < sStack_14);
      }
      if (sVar5 < 1) {
        uStack_4 = uStack_4 | 4;
        sVar5 = 1;
      }
      *psVar1 = sVar5 + -1;
      sStack_12 = sStack_12 + 1;
    } while (sStack_12 < sStack_14);
  }
  param_20[4] = sStack_16;
  return uStack_4;
}


