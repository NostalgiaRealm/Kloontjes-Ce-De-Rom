
/* ==== FUN_1000ed8e @ 1000ed8e ==== 
 * signature: undefined __cdecl FUN_1000ed8e(undefined4 * param_1, int param_2, short * param_3, int param_4)
 * body: 1000ed8e-1000ef62
 */

void __cdecl FUN_1000ed8e(undefined4 *param_1,int param_2,short *param_3,int param_4)

{
  short sVar1;
  short sVar2;
  short sVar3;
  int local_30;
  short local_2c;
  int local_24;
  int local_1c;
  short local_14;
  short local_10;
  int local_8;
  
  if (param_1[0xe] == 0) {
    local_1c = (**(code **)(*(int *)*param_1 + 0x20))(*param_1,param_1[6]);
    local_30 = (**(code **)(*(int *)*param_1 + 0x20))(*param_1,*(undefined4 *)(param_2 + 4));
    sVar1 = *(short *)(param_2 + 0x16);
    sVar2 = *(short *)(param_2 + 0x14);
    sVar3 = ((short)param_1[0xd] + 1) - (short)param_1[0xc];
    local_1c = ((int)*param_3 - param_1[9]) * param_1[7] + local_1c;
    for (local_2c = *param_3; local_2c < param_3[2]; local_2c = local_2c + 1) {
      local_8 = local_30;
      local_24 = ((int)param_3[1] - param_1[8]) * (int)sVar3 + local_1c;
      for (local_10 = param_3[1]; local_10 < param_3[3]; local_10 = local_10 + 1) {
        for (local_14 = *(short *)(param_2 + 0x14); local_14 <= *(short *)(param_2 + 0x16);
            local_14 = local_14 + 1) {
          *(undefined1 *)(((int)local_14 - param_1[0xc]) + local_24) =
               *(undefined1 *)(((int)local_14 - (int)*(short *)(param_2 + 0x14)) + local_8);
        }
        local_8 = local_8 + (short)((sVar1 + 1) - sVar2);
        local_24 = local_24 + sVar3;
      }
      local_30 = local_30 + param_4;
      local_1c = local_1c + param_1[7];
    }
    (**(code **)(*(int *)*param_1 + 0x24))(*param_1,param_1[6]);
    (**(code **)(*(int *)*param_1 + 0x24))(*param_1,*(undefined4 *)(param_2 + 4));
  }
  else {
    FUN_1001466d(param_1,*(undefined4 *)(param_2 + 4),param_3,(int)*(short *)(param_2 + 0x14),
                 (int)*(short *)(param_2 + 0x16),param_4);
  }
  return;
}


