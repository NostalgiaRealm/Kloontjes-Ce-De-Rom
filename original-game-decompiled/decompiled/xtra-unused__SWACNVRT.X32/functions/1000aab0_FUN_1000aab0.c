
/* ==== FUN_1000aab0 @ 1000aab0 ==== 
 * signature: int __stdcall FUN_1000aab0(float * param_1, float * param_2, float * param_3, float * param_4, double param_5, double param_6, double param_7, short param_8)
 * body: 1000aab0-1000ac0a
 */

int FUN_1000aab0(float *param_1,float *param_2,float *param_3,float *param_4,double param_5,
                double param_6,double param_7,short param_8)

{
  float fVar1;
  float fVar2;
  bool bVar3;
  bool bVar4;
  float local_1c;
  uint local_18;
  int local_c;
  
  local_c = 0;
  bVar3 = false;
  bVar4 = false;
  while (0 < param_8) {
    param_8 = param_8 + -1;
    fVar1 = *param_1;
    if ((0x80000000 < (uint)*param_2) && (!bVar3)) {
      FUN_10024e35((int *)&DAT_1008ca48,s_Please_check_othr_in_preechocont_10084810);
      bVar3 = true;
    }
    fVar2 = *param_2 * (float)param_6;
    param_2 = param_2 + 1;
    local_1c = fVar1;
    if (fVar2 < fVar1) {
      local_1c = fVar2;
    }
    local_18 = (uint)(fVar2 < fVar1);
    if ((0x80000000 < (uint)*param_3) && (!bVar4)) {
      FUN_10024e35((int *)&DAT_1008ca48,s_Please_check_oothr_in_preechocon_100847d8);
      bVar4 = true;
    }
    fVar1 = *param_3;
    param_3 = param_3 + 1;
    if (fVar1 * (float)param_7 < local_1c) {
      local_18 = 1;
      local_1c = fVar1 * (float)param_7;
    }
    fVar1 = *param_1;
    param_1 = param_1 + 1;
    if (local_1c < fVar1 * (float)param_5) {
      local_1c = fVar1 * (float)param_5;
    }
    *param_4 = local_1c;
    local_c = local_c + local_18;
    param_4 = param_4 + 1;
  }
  return local_c;
}


