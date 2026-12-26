
/* ==== FUN_004af02d @ 004af02d ==== 
 * signature: int __stdcall FUN_004af02d(int * param_1, int param_2, int * param_3)
 * body: 004af02d-004af15e
 */

int FUN_004af02d(int *param_1,int param_2,int *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  longlong lVar4;
  undefined1 local_134 [6];
  undefined1 local_12e [258];
  double local_2c;
  undefined4 local_24;
  undefined4 uStack_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  uint *local_8;
  
  local_2c = 1000.0 / (double)param_2;
  local_10 = 0;
  local_8 = (uint *)0x0;
  local_c = *(int *)(*param_3 + 8);
  local_8 = (uint *)FUN_00502f4f(local_c * 0x24 + 4,2);
  if (local_8 == (uint *)0x0) {
    local_10 = -0x7ffbfffe;
  }
  else {
    local_14 = 0;
    *(int *)*local_8 = local_c;
    if (0 < local_c) {
      local_1c = 0;
      local_18 = 0;
      do {
        if (((param_3 != (int *)0x0) && (-1 < local_18)) && (local_14 < *(int *)(*param_3 + 8))) {
          puVar2 = (undefined4 *)(*param_3 + 0x14 + local_18);
          puVar3 = (undefined4 *)local_134;
          for (iVar1 = 0x41; iVar1 != 0; iVar1 = iVar1 + -1) {
            *puVar3 = *puVar2;
            puVar2 = puVar2 + 1;
            puVar3 = puVar3 + 1;
          }
          *(undefined2 *)puVar3 = *(undefined2 *)puVar2;
          local_24 = local_134._2_4_;
          uStack_20 = 0;
          lVar4 = __ftol();
          *(int *)(*local_8 + 4 + local_1c) = (int)lVar4;
          FID_conflict__memcpy((void *)(*local_8 + local_1c + 8),local_12e,0x20);
        }
        local_1c = local_1c + 0x24;
        local_18 = local_18 + 0x106;
        local_14 = local_14 + 1;
      } while (local_14 < local_c);
    }
    FUN_0042e66e(local_8);
    FUN_0042e885((int *)local_8);
    if (param_1 != (int *)0x0) {
      iVar1 = (**(code **)(*param_1 + 0x18))(param_1,8,&local_8,4,s_ImportSound_Anchors_0052a05c);
      if (iVar1 != 0) {
        local_10 = iVar1;
      }
    }
  }
  return local_10;
}


