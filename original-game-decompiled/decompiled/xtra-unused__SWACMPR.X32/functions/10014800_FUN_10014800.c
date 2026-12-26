
/* ==== FUN_10014800 @ 10014800 ==== 
 * signature: int __stdcall FUN_10014800(float * param_1, float * param_2, float * param_3, float * param_4, double param_5, double param_6, double param_7, short param_8)
 * body: 10014800-1001495a
 */

int FUN_10014800(float *param_1,float *param_2,float *param_3,float *param_4,double param_5,
                double param_6,double param_7,short param_8)

{
  float fVar1;
  float fVar2;
  bool bVar3;
  bool bVar4;
  float local_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  uint local_10;
  int local_4;
  
  local_4 = 0;
  bVar3 = false;
  bVar4 = false;
  while (0 < param_8) {
    param_8 = param_8 + -1;
    fVar1 = *param_1;
    if ((0x80000000 < (uint)*param_2) && (!bVar3)) {
      uStack_14 = (undefined4)((ulonglong)(double)*param_2 >> 0x20);
      local_18 = SUB84((double)*param_2,0);
      _fprintf((FILE *)&DAT_10033190,s_Please_check_othr_in_preechocont_10032440,local_18,uStack_14)
      ;
      bVar3 = true;
    }
    fVar2 = *param_2 * (float)param_6;
    param_2 = param_2 + 1;
    local_1c = fVar1;
    if (fVar2 < fVar1) {
      local_1c = fVar2;
    }
    local_10 = (uint)(fVar2 < fVar1);
    if ((0x80000000 < (uint)*param_3) && (!bVar4)) {
      uStack_14 = (undefined4)((ulonglong)(double)*param_3 >> 0x20);
      local_18 = SUB84((double)*param_3,0);
      _fprintf((FILE *)&DAT_10033190,s_Please_check_oothr_in_preechocon_10032410,local_18,uStack_14)
      ;
      bVar4 = true;
    }
    fVar1 = *param_3;
    param_3 = param_3 + 1;
    if (fVar1 * (float)param_7 < local_1c) {
      local_10 = 1;
      local_1c = fVar1 * (float)param_7;
    }
    fVar1 = *param_1;
    param_1 = param_1 + 1;
    if (local_1c < fVar1 * (float)param_5) {
      local_1c = fVar1 * (float)param_5;
    }
    *param_4 = local_1c;
    local_4 = local_4 + local_10;
    param_4 = param_4 + 1;
  }
  return local_4;
}


