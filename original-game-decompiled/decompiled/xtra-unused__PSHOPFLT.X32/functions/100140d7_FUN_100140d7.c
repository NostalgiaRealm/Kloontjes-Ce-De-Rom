
/* ==== FUN_100140d7 @ 100140d7 ==== 
 * signature: undefined __cdecl FUN_100140d7(short * param_1, uint param_2, uint param_3, undefined4 * param_4, int * param_5, int * param_6)
 * body: 100140d7-10014337
 */

void __cdecl
FUN_100140d7(short *param_1,uint param_2,uint param_3,undefined4 *param_4,int *param_5,int *param_6)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *unaff_FS_OFFSET;
  int local_58;
  int local_50;
  byte *local_40;
  int local_38;
  int local_34;
  int local_24;
  uint local_20;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1001d540;
  pcStack_10 = FUN_10014b10;
  local_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_14;
  local_8 = 0;
  iVar3 = (param_3 + 1) - param_2;
  iVar4 = ((int)param_1[3] - (int)param_1[1]) * iVar3;
  *param_6 = iVar4;
  iVar2 = param_4[7];
  iVar4 = (**(code **)(*(int *)*param_4 + 0x10))(*param_4,((int)param_1[2] - (int)*param_1) * iVar4)
  ;
  if (iVar4 == 0) {
    FUN_10009fc0(0xffffff94,0);
  }
  iVar5 = (**(code **)(*(int *)*param_4 + 0x20))(*param_4,param_4[0xf]);
  local_50 = (**(code **)(*(int *)*param_4 + 0x20))(*param_4,iVar4);
  local_24 = (**(code **)(*(int *)*param_4 + 0x20))(*param_4,param_4[6]);
  local_24 = ((int)*param_1 - param_4[9]) * param_4[7] + local_24;
  for (local_58 = (int)*param_1; local_58 < param_1[2]; local_58 = local_58 + 1) {
    local_38 = local_50;
    local_40 = (byte *)(((int)param_1[1] - param_4[8]) + local_24);
    for (local_34 = (int)param_1[1]; local_34 < param_1[3]; local_34 = local_34 + 1) {
      bVar1 = *local_40;
      for (local_20 = param_2; local_20 <= param_3; local_20 = local_20 + 1) {
        *(undefined1 *)(local_20 + local_38) = *(undefined1 *)((uint)bVar1 * 3 + local_20 + iVar5);
      }
      local_38 = local_38 + iVar3;
      local_40 = local_40 + 1;
    }
    local_50 = local_50 + *param_6;
    local_24 = local_24 + iVar2;
  }
  (**(code **)(*(int *)*param_4 + 0x24))(*param_4,param_4[0xf]);
  (**(code **)(*(int *)*param_4 + 0x24))(*param_4,iVar4);
  (**(code **)(*(int *)*param_4 + 0x24))(*param_4,param_4[6]);
  *param_5 = iVar4;
  *unaff_FS_OFFSET = local_14;
  return;
}


