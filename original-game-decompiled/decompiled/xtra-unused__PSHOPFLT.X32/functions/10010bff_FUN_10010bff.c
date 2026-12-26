
/* ==== FUN_10010bff @ 10010bff ==== 
 * signature: undefined __cdecl FUN_10010bff(int * param_1, undefined4 * param_2, int param_3)
 * body: 10010bff-1001105a
 */

void __cdecl FUN_10010bff(int *param_1,undefined4 *param_2,int param_3)

{
  undefined1 *puVar1;
  int iVar2;
  undefined4 *unaff_FS_OFFSET;
  int local_3c;
  undefined4 local_38;
  int local_34;
  int local_30;
  undefined4 local_2c;
  int local_28;
  int local_24;
  undefined4 local_20;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1001d390;
  pcStack_10 = FUN_10014b10;
  local_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xffffffa8;
  local_28 = 0;
  local_3c = 0;
  local_30 = 0;
  local_20 = 0;
  local_38 = 0;
  local_2c = 0;
  local_24 = *(int *)(param_3 + 0x40);
  if (((*(short *)(local_24 + 0x34) < *(short *)(local_24 + 0x38)) &&
      (*(short *)(local_24 + 0x36) < *(short *)(local_24 + 0x3a))) ||
     ((*(short *)(local_24 + 0x40) < *(short *)(local_24 + 0x44) &&
      (*(short *)(local_24 + 0x42) < *(short *)(local_24 + 0x46))))) {
    local_8 = 0;
    if ((*(short *)(local_24 + 0x3c) < 0) || (*(short *)(local_24 + 0x3e) < 0)) {
      *(undefined2 *)(local_24 + 0x3c) = *(undefined2 *)(local_24 + 0x48);
      *(undefined2 *)(local_24 + 0x3e) = *(undefined2 *)(local_24 + 0x4a);
    }
    iVar2 = *(int *)(local_24 + 0x44);
    param_1[3] = *(int *)(local_24 + 0x40);
    param_1[4] = iVar2;
    *(undefined2 *)(param_1 + 5) = *(undefined2 *)(local_24 + 0x48);
    *(undefined2 *)((int)param_1 + 0x16) = *(undefined2 *)(local_24 + 0x4a);
    puVar1 = &stack0xffffffa8;
    if ((*(short *)(local_24 + 0x34) < *(short *)(local_24 + 0x38)) &&
       (puVar1 = &stack0xffffffa8, *(short *)(local_24 + 0x36) < *(short *)(local_24 + 0x3a))) {
      if (param_2[0xe] == 0) {
        local_1c = &stack0xffffffa8;
        iVar2 = (**(code **)(*(int *)param_2[2] + 0x14))
                          (param_2[2],(int)*(short *)(local_24 + 0x36),
                           (int)*(short *)(local_24 + 0x34),(int)*(short *)(local_24 + 0x3a),
                           (int)*(short *)(local_24 + 0x38),(int)*(short *)(local_24 + 0x3c),
                           (int)*(short *)(local_24 + 0x3e),&local_34,&local_28);
        if (iVar2 != 0) {
          FUN_10009fc0(iVar2,0);
        }
      }
      else {
        local_28 = FUN_10013d4f(param_2,(short *)(local_24 + 0x34),(int)*(short *)(local_24 + 0x3c),
                                (int)*(short *)(local_24 + 0x3e),&local_34);
      }
      local_38 = (**(code **)(*(int *)*param_2 + 0x20))(*param_2,local_28);
      *(undefined4 *)(local_24 + 0x4c) = local_38;
      *(int *)(local_24 + 0x50) = local_34;
      *(int *)(local_24 + 300) =
           ((int)*(short *)(local_24 + 0x3e) - (int)*(short *)(local_24 + 0x3c)) + 1;
      *(undefined4 *)(local_24 + 0x138) = 1;
      puVar1 = local_1c;
    }
    local_1c = puVar1;
    if ((*(short *)(local_24 + 0x40) < *(short *)(local_24 + 0x44)) &&
       (*(short *)(local_24 + 0x42) < *(short *)(local_24 + 0x46))) {
      if (param_2[0xe] == 0) {
        FUN_1000e99e((short *)(local_24 + 0x40),(int)*(short *)(local_24 + 0x48),
                     (int)*(short *)(local_24 + 0x4a),param_2,&local_3c,&local_34);
      }
      else {
        FUN_100140d7((short *)(local_24 + 0x40),(int)*(short *)(local_24 + 0x48),
                     (int)*(short *)(local_24 + 0x4a),param_2,&local_3c,&local_34);
      }
      local_2c = (**(code **)(*(int *)*param_2 + 0x20))(*param_2,local_3c);
      *(undefined4 *)(local_24 + 0x54) = local_2c;
      *(int *)(local_24 + 0x58) = local_34;
      *(int *)(local_24 + 0x134) =
           ((int)*(short *)(local_24 + 0x4a) - (int)*(short *)(local_24 + 0x48)) + 1;
      *(undefined4 *)(local_24 + 0x138) = 1;
    }
    local_30 = FUN_1000e91d((int *)param_2[3],(short *)(*(int *)(param_3 + 0x40) + 0x60));
    if (local_30 != 0) {
      local_20 = (**(code **)(*(int *)*param_2 + 0x20))(*param_2,local_30);
      *(undefined4 *)(local_24 + 0x68) = local_20;
      *(int *)(local_24 + 0x6c) =
           (int)*(short *)(local_24 + 0x66) - (int)*(short *)(local_24 + 0x62);
    }
    if (*(short *)(local_24 + 0x80) == 4) {
      if (*(int *)(local_24 + 0x4c) != 0) {
        FUN_1000efd2(*(int *)(local_24 + 0x4c),(short *)(local_24 + 0x34),
                     (int)*(short *)(local_24 + 0x3c),(int)*(short *)(local_24 + 0x3e),
                     *(int *)(local_24 + 0x50));
      }
      if (*(int *)(local_24 + 0x54) != 0) {
        FUN_1000efd2(*(int *)(local_24 + 0x54),(short *)(local_24 + 0x40),
                     (int)*(short *)(local_24 + 0x48),(int)*(short *)(local_24 + 0x4a),
                     *(int *)(local_24 + 0x58));
      }
    }
    FUN_1000fb49();
    *param_1 = local_28;
    param_1[1] = local_3c;
    param_1[2] = local_30;
  }
  *unaff_FS_OFFSET = local_14;
  return;
}


