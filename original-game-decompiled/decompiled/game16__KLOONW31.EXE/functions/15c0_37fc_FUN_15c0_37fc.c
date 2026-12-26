
/* ==== FUN_15c0_37fc @ 15c0:37fc ==== 
 * signature: uint __stdcall16far FUN_15c0_37fc(int * param_1)
 * body: 15c0:37fc-15c0:38c9
 */

uint __stdcall16far FUN_15c0_37fc(int *param_1)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  int local_18;
  int local_16;
  int local_14;
  int local_12;
  undefined4 local_10;
  int local_c;
  int local_a;
  undefined1 local_7;
  int local_6;
  int local_4;
  
  local_7 = 0;
  local_14 = (int)DAT_1620_7918;
  local_18 = (int)DAT_1620_7914;
  local_4 = local_14 - local_18;
  uVar5 = (undefined2)((ulong)DAT_1620_7864 >> 0x10);
  iVar4 = (int)DAT_1620_7864;
  local_12 = (int)((ulong)DAT_1620_7918 >> 0x10);
  local_16 = (int)((ulong)DAT_1620_7914 >> 0x10);
  local_6 = local_12 - local_16;
  if ((local_6 < *(int *)(iVar4 + 0x16) - *(int *)(iVar4 + 0x12)) ||
     (local_4 < *(int *)(iVar4 + 0x14) - *(int *)(iVar4 + 0x10))) {
    FUN_15c0_4948((uint *)CONCAT22(unaff_SS,&local_10),param_1);
    if (local_a - local_10._2_2_ < local_6) {
      local_a = local_10._2_2_ + local_6;
    }
    if ((int)(local_c - (uint)local_10) < local_4) {
      local_c = (uint)local_10 + local_4;
    }
    FUN_11b8_1dba(7,&local_10,unaff_SS,&DAT_1620_784e);
  }
  uVar2 = DAT_1628_1bd2;
  uVar5 = DAT_1620_7864._2_2_;
  puVar3 = (undefined4 *)((int)DAT_1620_7864 + 0x10);
  puVar1 = (undefined4 *)((int)DAT_1620_7864 + 0x14);
  *(undefined4 *)0x7850 = *puVar3;
  *(undefined4 *)0x7854 = *puVar1;
  return (uint)puVar3 & 0xff00;
}


