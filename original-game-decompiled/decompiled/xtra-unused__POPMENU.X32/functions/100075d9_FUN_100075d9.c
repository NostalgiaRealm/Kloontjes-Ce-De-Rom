
/* ==== FUN_100075d9 @ 100075d9 ==== 
 * signature: undefined __thiscall FUN_100075d9(void * this, undefined4 param_1, short param_2, short * param_3, int * param_4, undefined4 param_5, short * param_6)
 * body: 100075d9-10007782
 */

void __thiscall
FUN_100075d9(void *this,undefined4 param_1,short param_2,short *param_3,int *param_4,
            undefined4 param_5,short *param_6)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short *psVar4;
  short sVar5;
  int iVar6;
  undefined2 in_stack_0000000a;
  short local_18;
  short *local_8;
  
  local_8 = param_6;
  if (((param_6 < param_6 + 40000) && ((int)*param_3 <= param_2 + 1)) &&
     (param_2 + 1 <= param_3[2] + -1)) {
    *param_6 = param_2;
    param_6[1] = (short)param_1;
    param_6[2] = (short)param_1;
    param_6[3] = 1;
    local_8 = param_6 + 4;
  }
  if (((local_8 < param_6 + 40000) && (*param_3 <= param_2)) && ((int)param_2 <= param_3[2] + -1)) {
    *local_8 = param_2 + 1;
    local_8[1] = (short)param_1;
    local_8[2] = (short)param_1;
    local_8[3] = -1;
    local_8 = local_8 + 4;
  }
  while( true ) {
    if (local_8 <= param_6) {
      FUN_100079fa();
      return;
    }
    psVar4 = local_8 + -4;
    sVar1 = local_8[-1];
    sVar5 = *psVar4 + sVar1;
    _param_2 = CONCAT22(in_stack_0000000a,sVar5);
    sVar2 = local_8[-3];
    sVar3 = local_8[-2];
    param_1 = CONCAT22(param_1._2_2_,sVar2);
    while( true ) {
      if ((((short)param_1 < param_3[1]) || (param_3[3] < (short)param_1)) ||
         (iVar6 = (**(code **)(*(int *)this + 0x8c))(param_1,_param_2), iVar6 != *param_4)) break;
      (**(code **)(*(int *)this + 0x84))(param_1,_param_2,param_5);
      param_1 = CONCAT22(param_1._2_2_,(short)param_1 + -1);
    }
    if (sVar2 <= (short)param_1) break;
    local_18 = (short)param_1 + 1;
    if ((((local_18 < sVar2) && (psVar4 < param_6 + 40000)) &&
        ((int)*param_3 <= (int)sVar5 - (int)sVar1)) && ((int)sVar5 - (int)sVar1 <= param_3[2] + -1))
    {
      *psVar4 = sVar5;
      local_8[-3] = local_18;
      local_8[-2] = sVar2 + -1;
      local_8[-1] = -sVar1;
      psVar4 = local_8;
    }
    local_8 = psVar4;
    param_1 = CONCAT22(param_1._2_2_,sVar2 + 1);
    do {
      while( true ) {
        if ((((short)param_1 < param_3[1]) || (param_3[3] < (short)param_1)) ||
           (iVar6 = (**(code **)(*(int *)this + 0x8c))(param_1,_param_2), iVar6 != *param_4)) break;
        (**(code **)(*(int *)this + 0x84))(param_1,_param_2,param_5);
        param_1 = CONCAT22(param_1._2_2_,(short)param_1 + 1);
      }
      if (((local_8 < param_6 + 40000) && ((int)*param_3 <= (int)sVar5 + (int)sVar1)) &&
         ((int)sVar5 + (int)sVar1 <= param_3[2] + -1)) {
        *local_8 = sVar5;
        local_8[1] = local_18;
        local_8[2] = (short)param_1 + -1;
        local_8[3] = sVar1;
        local_8 = local_8 + 4;
      }
      if ((((sVar3 + 1 < (int)(short)param_1) && (local_8 < param_6 + 40000)) &&
          ((int)*param_3 <= (int)sVar5 - (int)sVar1)) &&
         ((int)sVar5 - (int)sVar1 <= param_3[2] + -1)) {
        *local_8 = sVar5;
        local_8[1] = sVar3 + 1;
        local_8[2] = (short)param_1 + -1;
        local_8[3] = -sVar1;
        local_8 = local_8 + 4;
      }
      param_1 = CONCAT22(param_1._2_2_,(short)param_1 + 1);
      while (((short)param_1 <= sVar3 &&
             (iVar6 = (**(code **)(*(int *)this + 0x8c))(param_1,_param_2), iVar6 != *param_4))) {
        param_1 = CONCAT22(param_1._2_2_,(short)param_1 + 1);
      }
      local_18 = (short)param_1;
    } while ((short)param_1 <= sVar3);
  }
  thunk_FUN_10007990();
  return;
}


