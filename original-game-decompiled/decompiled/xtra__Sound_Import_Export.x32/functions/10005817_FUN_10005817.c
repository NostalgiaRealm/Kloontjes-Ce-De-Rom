
/* ==== FUN_10005817 @ 10005817 ==== 
 * signature: int __stdcall FUN_10005817(int param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 10005817-10005a34
 */

int FUN_10005817(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined1 *puVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  undefined1 local_154 [256];
  char local_54 [20];
  undefined1 local_40 [4];
  undefined1 local_3c [4];
  undefined1 local_38 [4];
  undefined1 local_34 [4];
  undefined1 local_30 [4];
  uint local_2c;
  uint local_28;
  uint local_24;
  undefined1 local_20 [2];
  ushort local_1e;
  int *local_1c;
  uint local_18;
  int *local_14;
  int *local_10;
  ushort local_a;
  undefined2 local_8;
  undefined1 local_6;
  byte local_5;
  
  local_10 = (int *)0x0;
  local_14 = (int *)0x0;
  local_1c = (int *)0x0;
  iVar3 = 0;
  if (((param_3 != (undefined4 *)0x0) &&
      (piVar2 = *(int **)(*(int *)(param_1 + 4) + 8),
      iVar3 = (**(code **)(*piVar2 + 0xc))(piVar2,&DAT_10017488,&DAT_10017548,&local_10), iVar3 == 0
      )) && (iVar3 = (**(code **)(*local_10 + 0xc))(local_10,&local_1c), iVar3 == 0)) {
    iVar3 = (**(code **)(*(int *)*param_2 + 0x14))((int *)*param_2,&local_8,2,local_20);
    if ((iVar3 == 0) && (*(char *)(param_2 + 1) != '\0')) {
      local_8 = CONCAT11((char)local_8,local_8._1_1_);
    }
    if (local_8 != 0) {
      local_28 = (uint)local_8;
      do {
        iVar3 = (**(code **)(*(int *)*param_2 + 0x14))((int *)*param_2,&local_8,2,local_30);
        if ((iVar3 == 0) && (local_1e = local_8, local_a = local_8, *(char *)(param_2 + 1) != '\0'))
        {
          local_1e = CONCAT11((undefined1)local_8,local_8._1_1_);
          local_a = local_1e;
        }
        iVar3 = (**(code **)(*(int *)*param_2 + 0x14))((int *)*param_2,&local_18,4,local_34);
        if (iVar3 == 0) {
          if (*(char *)(param_2 + 1) == '\0') {
            local_24 = local_18;
          }
          else {
            local_24 = (local_18 & 0xff00 | local_18 << 0x10) << 8 |
                       (local_18 & 0xff0000 | local_18 >> 0x10) >> 8;
          }
        }
        uVar4 = 0;
        (**(code **)(*(int *)*param_2 + 0x14))((int *)*param_2,&local_5,1,local_38);
        if (local_5 != 0) {
          do {
            puVar1 = local_154 + uVar4;
            uVar4 = uVar4 + 1;
            (**(code **)(*(int *)*param_2 + 0x14))((int *)*param_2,puVar1,1,local_3c);
          } while (uVar4 < local_5);
        }
        iVar3 = (int)(short)local_a;
        local_154[local_5] = 0;
        _sprintf(local_54,&DAT_100192d0,iVar3);
        local_2c = local_24;
        iVar3 = (**(code **)(*local_1c + 0x10))(local_1c,&local_14,local_54);
        if ((iVar3 == 0) &&
           (iVar3 = (**(code **)(*local_14 + 0x18))
                              (local_14,3,&local_2c,4,s_Anchor_FrameStart_10019250), iVar3 == 0)) {
          (**(code **)(*local_14 + 0x18))(local_14,9,local_154,0,s_Anchor_Label_100192c0);
        }
        if ((local_5 & 1) == 0) {
          (**(code **)(*(int *)*param_2 + 0x14))((int *)*param_2,&local_6,1,local_40);
        }
        local_28 = local_28 - 1;
      } while (local_28 != 0);
    }
    *param_3 = local_1c;
    iVar3 = 0;
  }
  if (local_10 != (int *)0x0) {
    (**(code **)(*local_10 + 8))(local_10);
  }
  return iVar3;
}


