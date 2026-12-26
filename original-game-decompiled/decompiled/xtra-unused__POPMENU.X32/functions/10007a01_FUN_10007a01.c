
/* ==== FUN_10007a01 @ 10007a01 ==== 
 * signature: undefined4 __thiscall FUN_10007a01(void * this, short * param_1, short * param_2)
 * body: 10007a01-10007cbf
 */

undefined4 __thiscall FUN_10007a01(void *this,short *param_1,short *param_2)

{
  short sVar1;
  undefined4 uVar2;
  float10 fVar3;
  float10 extraout_ST0;
  longlong lVar4;
  undefined4 local_40;
  undefined4 *local_3c;
  float local_38;
  undefined4 local_34;
  float local_30;
  float local_2c;
  float local_28;
  short local_24;
  float local_20;
  short local_1c;
  float local_18;
  undefined4 local_14;
  short local_10;
  short local_e;
  short local_c;
  short local_a;
  undefined4 local_8;
  
  local_34 = 0;
  local_18 = 20.0;
  local_1c = *param_2 - *param_1;
  local_24 = param_2[1] - param_1[1];
  if (local_24 == 0) {
    local_28 = 90.0;
  }
  else {
    if (DAT_10041f0c == 0) {
      fVar3 = (float10)(int)local_1c / (float10)-(int)local_24;
    }
    else {
      __adj_fdiv_m32i();
      fVar3 = extraout_ST0;
    }
    local_2c = (float)fVar3;
    fVar3 = (float10)FUN_1000f975(local_2c);
    fVar3 = FUN_1000f95c((float)fVar3);
    local_28 = (float)fVar3;
  }
  local_14 = *(undefined4 *)param_2;
  local_20 = 90.0 - (local_28 - 15.0);
  fVar3 = FUN_1000f943(local_20);
  fVar3 = (float10)FUN_1000f901((float)fVar3);
  local_38 = (float)(fVar3 * (float10)local_18);
  FUN_1000f943(local_20);
  fVar3 = (float10)FUN_1000f922();
  local_30 = (float)(fVar3 * (float10)local_18);
  if ((local_24 < 0) || ((local_24 == 0 && (0 < local_1c)))) {
    sVar1 = *param_2;
    lVar4 = FUN_1000fcb0(local_30);
    local_10 = sVar1 - (short)lVar4;
    lVar4 = FUN_1000fcb0(local_38);
    local_e = (short)lVar4 + param_2[1];
  }
  else {
    lVar4 = FUN_1000fcb0(local_30);
    local_10 = (short)lVar4 + *param_2;
    sVar1 = param_2[1];
    lVar4 = FUN_1000fcb0(local_38);
    local_e = sVar1 - (short)lVar4;
  }
  local_20 = 90.0 - (local_28 + 15.0);
  fVar3 = FUN_1000f943(local_20);
  fVar3 = (float10)FUN_1000f901((float)fVar3);
  local_38 = (float)(fVar3 * (float10)local_18);
  FUN_1000f943(local_20);
  fVar3 = (float10)FUN_1000f922();
  local_30 = (float)(fVar3 * (float10)local_18);
  if ((local_24 < 0) || ((local_24 == 0 && (0 < local_1c)))) {
    sVar1 = *param_2;
    lVar4 = FUN_1000fcb0(local_30);
    local_c = sVar1 - (short)lVar4;
    lVar4 = FUN_1000fcb0(local_38);
    local_a = (short)lVar4 + param_2[1];
  }
  else {
    lVar4 = FUN_1000fcb0(local_30);
    local_c = (short)lVar4 + *param_2;
    sVar1 = param_2[1];
    lVar4 = FUN_1000fcb0(local_38);
    local_a = sVar1 - (short)lVar4;
  }
  local_8 = local_14;
  local_3c = &local_14;
  local_40 = 4;
  uVar2 = (**(code **)(*(int *)this + 0xa4))(&local_40);
  return uVar2;
}


