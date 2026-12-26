
/* ==== FUN_10022ac0 @ 10022ac0 ==== 
 * signature: undefined4 __stdcall FUN_10022ac0(short param_1, float * param_2, float * param_3, float * param_4, float * param_5, float * param_6, short param_7)
 * body: 10022ac0-10022c13
 */

undefined4
FUN_10022ac0(short param_1,float *param_2,float *param_3,float *param_4,float *param_5,
            float *param_6,short param_7)

{
  short *psVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  short sVar6;
  float *pfVar7;
  float *local_14;
  float *local_10;
  float local_c;
  float local_4;
  
  if (param_1 < 2) {
    iVar5 = (int)param_1;
    local_14 = (float *)(&DAT_100357d8 + iVar5 * 0x228);
    pfVar7 = (float *)(&DAT_10035720 + iVar5 * 0x228);
    psVar1 = (short *)(&DAT_10035892 + iVar5 * 0x228);
    sVar6 = *(short *)(&DAT_10035890 + iVar5 * 0x228);
    sVar4 = param_7 + -2;
    sVar3 = param_7 + -1;
    while (sVar2 = sVar4, -1 < sVar3) {
      local_4 = *pfVar7 * *param_2;
      if (sVar6 == 0) {
        *param_4 = local_4 * *param_6;
        *param_5 = *pfVar7 * *param_3 * *param_6;
      }
      else {
        local_c = *pfVar7 * *param_3;
        param_2 = param_2 + 1;
        param_3 = param_3 + 1;
        if (1 < sVar6) {
          sVar6 = sVar6 + -1;
          do {
            local_4 = *param_2 + local_4;
            local_c = local_c + *param_3;
            param_2 = param_2 + 1;
            param_3 = param_3 + 1;
            sVar6 = sVar6 + -1;
          } while (sVar6 != 0);
        }
        *param_4 = (*local_14 * *param_2 + local_4) * *param_6;
        *param_5 = (*local_14 * *param_3 + local_c) * *param_6;
      }
      local_10 = param_5 + 1;
      local_14 = local_14 + 1;
      pfVar7 = pfVar7 + 1;
      param_6 = param_6 + 1;
      param_4 = param_4 + 1;
      sVar6 = *psVar1;
      psVar1 = psVar1 + 1;
      sVar4 = sVar2 + -1;
      param_5 = local_10;
      sVar3 = sVar2;
    }
    return 1;
  }
  return 0;
}


