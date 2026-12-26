
/* ==== FUN_1610_2c72 @ 1610:2c72 ==== 
 * signature: undefined __stdcall16far FUN_1610_2c72(undefined4 param_1, uint param_2, undefined4 param_3)
 * body: 1610:2c72-1610:2d88
 */

void __stdcall16far FUN_1610_2c72(undefined4 param_1,uint param_2,undefined4 param_3)

{
  uint uVar1;
  undefined2 uVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  undefined2 unaff_SS;
  bool bVar6;
  int local_26 [13];
  undefined4 local_c;
  char local_3;
  
  local_3 = FUN_1610_23f8(DAT_1628_10a0);
  if (*(char *)((int)DAT_1628_2592 + 0x7df) != '\0') goto LAB_1610_2d7b;
  if (local_3 == '\0') {
    if ((int)param_2 < 0x80) {
      uVar1 = 1;
      uVar5 = 0;
      bVar3 = (byte)param_2 & 0x1f;
      if ((param_2 & 0x1f) != 0) {
        do {
          bVar6 = CARRY2(uVar1,uVar1);
          uVar1 = uVar1 * 2;
          uVar5 = uVar5 * 2 + (uint)bVar6;
          bVar3 = bVar3 - 1;
        } while (bVar3 != 0);
      }
      iVar4 = ((int)(param_2 & 0xffe7) >> 3) + (int)param_3;
      if ((uVar5 & *(uint *)(iVar4 + 0x549c)) == 0 && (uVar1 & *(uint *)(iVar4 + 0x549a)) == 0)
      goto LAB_1610_2c9b;
      bVar6 = true;
    }
    else {
LAB_1610_2c9b:
      bVar6 = false;
    }
    if (bVar6) {
      if (DAT_1628_10a0 == 0x19) {
        iVar4 = 0x1e;
      }
      else {
        iVar4 = 0x1a;
      }
      local_c = 0;
      FUN_1010_0c40((int *)CONCAT22(unaff_SS,local_26),param_3,&DAT_1620_7958,iVar4,param_2);
      local_3 = (char)local_c;
    }
  }
  if (*(char *)((int)DAT_1628_2592 + 0x7df) == '\0') {
    if (local_3 == '\0') {
      local_3 = FUN_1610_1fbc(DAT_1628_10a0,param_2,param_3);
    }
    if (*(char *)((int)DAT_1628_2592 + 0x7df) == '\0') {
      if (local_3 == '\0') {
        uVar2 = FUN_1610_1b70(param_2,DAT_1628_10a0,param_1);
        local_3 = (char)uVar2;
      }
      uVar2 = (undefined2)((ulong)DAT_1628_2592 >> 0x10);
      if (((*(char *)((int)DAT_1628_2592 + 0x7df) == '\0') && (local_3 == '\0')) &&
         (*(char *)((int)DAT_1628_2592 + 0x4f) == '\0')) {
        FUN_1038_0092('\0',DAT_1628_10a0);
      }
    }
  }
LAB_1610_2d7b:
  *(undefined1 *)((int)DAT_1628_2592 + 0x80b) = 1;
  return;
}


