
/* ==== FUN_10009190 @ 10009190 ==== 
 * signature: uint __stdcall FUN_10009190(float * param_1, int param_2, int param_3, int param_4, int param_5, int param_6, undefined4 param_7, undefined4 param_8, undefined4 param_9, undefined4 param_10, int param_11, int param_12, int param_13, short param_14, short param_15, undefined4 param_16, undefined4 param_17, undefined4 param_18, undefined4 param_19, short * param_20)
 * body: 10009190-10009322
 */

uint FUN_10009190(float *param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 undefined4 param_7,undefined4 param_8,undefined4 param_9,undefined4 param_10,
                 int param_11,int param_12,int param_13,short param_14,short param_15,
                 undefined4 param_16,undefined4 param_17,undefined4 param_18,undefined4 param_19,
                 short *param_20)

{
  short *psVar1;
  float fVar2;
  bool bVar3;
  int iVar4;
  short sVar5;
  short sVar6;
  float10 fVar7;
  short local_16;
  short local_14;
  short local_12;
  uint local_10;
  
  local_10 = FUN_10008ed0(param_3,param_4,(double)CONCAT44(param_8,param_7),
                          (double)CONCAT44(param_10,param_9),param_11,param_12,param_14,param_13,
                          param_20);
  local_12 = *param_20;
  if (param_5 < local_12) {
    local_10 = local_10 | 1;
    local_12 = (short)param_5;
  }
  local_14 = 0;
  local_16 = 0;
  if (0 < local_12) {
    do {
      sVar5 = 0;
      iVar4 = (int)local_16;
      bVar3 = true;
      sVar6 = 0;
      *(float **)(param_2 + 4 + iVar4 * 8) = param_1;
      psVar1 = (short *)(param_2 + iVar4 * 8);
      if (0 < local_12) {
        do {
          fVar7 = FUN_10008da0((int)sVar6,iVar4,param_4,param_15,
                               (double)CONCAT26((short)((uint)param_17 >> 0x10),
                                                CONCAT24((short)param_17,param_16)),
                               (double)CONCAT44(param_19,param_18));
          fVar2 = (float)fVar7;
          if (bVar3) {
            if (1e-05 < fVar2) {
              bVar3 = false;
              psVar1[1] = sVar6 * 4;
            }
            if (!bVar3) goto LAB_1000929c;
          }
          else {
LAB_1000929c:
            if (param_6 <= local_14) {
              local_10 = local_10 | 2;
              break;
            }
            sVar5 = sVar5 + 1;
            local_14 = local_14 + 1;
            *param_1 = fVar2;
            param_1 = param_1 + 1;
            if (fVar2 < 1e-05) break;
          }
          sVar6 = sVar6 + 1;
        } while (sVar6 < local_12);
      }
      if (sVar5 < 1) {
        local_10 = local_10 | 4;
        sVar5 = 1;
      }
      *psVar1 = sVar5 + -1;
      local_16 = local_16 + 1;
    } while (local_16 < local_12);
  }
  param_20[4] = local_14;
  return local_10;
}


