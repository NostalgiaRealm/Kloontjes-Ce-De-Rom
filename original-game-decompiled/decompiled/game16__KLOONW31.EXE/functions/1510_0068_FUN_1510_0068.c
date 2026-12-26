
/* ==== FUN_1510_0068 @ 1510:0068 ==== 
 * signature: undefined2 __stdcall16far FUN_1510_0068(long * param_1, undefined4 * param_2, undefined4 * param_3, ulong param_4, uint param_5, undefined2 param_6, undefined4 param_7)
 * body: 1510:0068-1510:008c;1510:008e-1510:0290
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __stdcall16far
FUN_1510_0068(long *param_1,undefined4 *param_2,undefined4 *param_3,ulong param_4,uint param_5,
             undefined2 param_6,long param_7)

{
  char cVar1;
  uint uVar2;
  undefined1 extraout_AH;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined2 uVar6;
  uint *unaff_SS;
  uint *puVar7;
  undefined4 local_1a;
  int local_16;
  undefined1 local_13;
  ulong local_12;
  undefined4 local_e;
  int local_a;
  int local_8;
  undefined4 local_6;
  
  puVar7 = (uint *)&UINT_1628_1628;
  local_13 = 0;
  *param_1 = 0;
  if (param_7 != 0) {
    local_e = 0;
    iVar4 = local_8;
    if ((-1 < (long)param_4) && ((0xffff < (long)param_4 || ((int)param_4 != 0)))) {
      local_6 = param_3;
      local_12 = param_4;
      local_8 = (int)param_4;
      local_a = param_4._2_2_ + -1 + (uint)((int)param_4 != 0);
      do {
        do {
          if (*(long *)0xbcba + 8 < *(long *)0xbcb6) {
            cVar1 = '\x01';
          }
          else {
            uVar2 = FUN_12e0_04f8(8);
            cVar1 = (char)uVar2;
          }
          if (cVar1 != '\0') {
            uVar6 = (undefined2)((ulong)*DAT_1620_bcb2 >> 0x10);
            puVar5 = (undefined4 *)((int)*DAT_1620_bcb2 + DAT_1620_bcba);
            *puVar5 = _DAT_1620_bcbe;
            puVar5[1] = _DAT_1620_bcc2;
            _DAT_1620_bcba = _DAT_1620_bcba + 8;
            puVar7 = unaff_SS;
          }
          _DAT_1620_bcbe = *local_6;
          _DAT_1620_bcc2 = ((undefined4 *)local_6)[1];
          FUN_1068_033c((byte *)0xbcbe,(uint *)&UINT_1628_1620);
          local_6 = (undefined4 *)CONCAT22(local_6._2_2_,(undefined4 *)local_6 + 2);
          local_8 = local_8 + -1;
        } while (local_8 != 0);
        local_a = local_a + -1;
        iVar4 = 0;
      } while (-1 < local_a);
    }
    local_8 = iVar4;
    if (*(long *)0xbcba + 8 < *(long *)0xbcb6) {
      cVar1 = '\x01';
    }
    else {
      uVar2 = FUN_12e0_04f8(8);
      cVar1 = (char)uVar2;
    }
    if (cVar1 != '\0') {
      uVar6 = (undefined2)((ulong)*DAT_1620_bcb2 >> 0x10);
      puVar5 = (undefined4 *)((int)*DAT_1620_bcb2 + DAT_1620_bcba);
      *puVar5 = _DAT_1620_bcbe;
      puVar5[1] = _DAT_1620_bcc2;
      _DAT_1620_bcba = _DAT_1620_bcba + 8;
      _DAT_1620_bcbe = 4;
    }
    _DAT_1620_bcc2 = param_4;
    if (param_2 != (undefined4 *)0x0) {
      _DAT_1620_bcc2 = param_4 | 0x80000000;
    }
    uVar6 = *(undefined2 *)&DAT_1628_1dc4;
    local_a = *(int *)0xbcfc;
    local_1a = (int *)CONCAT22(uVar6,(int *)0xbd3e);
    local_8 = *(int *)0xbd3e;
    uVar6 = FUN_15f0_78d6(param_5,(int)param_7 + -1);
    if ((char)uVar6 == '\0') {
      local_e = 0;
      if (-1 < (long)param_4) {
        puVar3 = (undefined4 *)(param_4 + 1);
        local_6._2_2_ = (int)((ulong)puVar3 >> 0x10);
        puVar5 = (undefined4 *)puVar3;
        iVar4 = local_6._2_2_ + -1 + (uint)(puVar5 != (undefined4 *)0x0);
        local_6 = puVar3;
        do {
          do {
            FUN_11c8_0062();
            puVar5 = (undefined4 *)((int)puVar5 + -1);
          } while (puVar5 != (undefined4 *)0x0);
          iVar4 = iVar4 + -1;
        } while (-1 < iVar4);
      }
    }
    else {
      local_13 = 1;
      if (*local_1a == 2) {
        uVar6 = FUN_15f8_8fb0((int *)CONCAT22(unaff_SS,&local_16),0,0x20000);
        local_13 = (undefined1)uVar6;
        if (local_16 == 8) {
          *param_1 = (long)*(int *)0xbd42;
        }
      }
      if (param_2 != (undefined4 *)0x0) {
        *param_2 = _DAT_1620_bcbe;
        ((undefined4 *)param_2)[1] = _DAT_1620_bcc2;
        FUN_1058_0000();
      }
    }
    *local_1a = local_8;
    FUN_1058_083e(local_a);
    return CONCAT11(extraout_AH,local_13);
  }
  return 0;
}


