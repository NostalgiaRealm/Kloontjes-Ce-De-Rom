
/* ==== FUN_1510_0464 @ 1510:0464 ==== 
 * signature: undefined1 __stdcall16far FUN_1510_0464(long * param_1, undefined4 * param_2, undefined4 * param_3, ulong param_4, undefined2 param_5, undefined2 param_6, undefined4 * param_7)
 * body: 1510:0464-1510:04dc;1510:04de-1510:0646;1510:0648-1510:0686
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 __stdcall16far
FUN_1510_0464(long *param_1,undefined4 *param_2,undefined4 *param_3,ulong param_4,undefined2 param_5
             ,undefined2 param_6,undefined4 *param_7)

{
  undefined4 *puVar1;
  undefined2 *puVar2;
  char cVar3;
  uint uVar4;
  long lVar5;
  int iVar6;
  int iVar7;
  undefined2 uVar8;
  uint *unaff_SS;
  uint *puVar9;
  undefined4 local_18;
  int local_14;
  ulong local_12;
  int local_e;
  int local_c;
  undefined4 local_a;
  undefined4 local_6;
  
  puVar9 = (uint *)&UINT_1628_1628;
  *param_1 = 0;
  if (param_7 != (undefined4 *)0x0) {
    local_a = 0;
    iVar7 = local_c;
    if ((-1 < (long)param_4) && ((0xffff < (long)param_4 || ((int)param_4 != 0)))) {
      local_6 = param_3;
      local_12 = param_4;
      local_c = (int)param_4;
      local_e = param_4._2_2_ + -1 + (uint)((int)param_4 != 0);
      do {
        do {
          if (*(long *)0xbcba + 8 < *(long *)0xbcb6) {
            cVar3 = '\x01';
          }
          else {
            uVar4 = FUN_12e0_04f8(8);
            cVar3 = (char)uVar4;
          }
          if (cVar3 != '\0') {
            uVar8 = (undefined2)((ulong)*DAT_1620_bcb2 >> 0x10);
            puVar1 = (undefined4 *)((int)*DAT_1620_bcb2 + DAT_1620_bcba);
            *puVar1 = _DAT_1620_bcbe;
            puVar1[1] = _DAT_1620_bcc2;
            _DAT_1620_bcba = _DAT_1620_bcba + 8;
            puVar9 = unaff_SS;
          }
          _DAT_1620_bcbe = *local_6;
          _DAT_1620_bcc2 = ((undefined4 *)local_6)[1];
          FUN_1068_033c((byte *)0xbcbe,(uint *)&UINT_1628_1620);
          local_6 = (undefined4 *)CONCAT22(local_6._2_2_,(undefined4 *)local_6 + 2);
          local_c = local_c + -1;
        } while (local_c != 0);
        local_e = local_e + -1;
        iVar7 = 0;
      } while (-1 < local_e);
    }
    local_c = iVar7;
    if (*(long *)0xbcba + 8 < *(long *)0xbcb6) {
      cVar3 = '\x01';
    }
    else {
      uVar4 = FUN_12e0_04f8(8);
      cVar3 = (char)uVar4;
    }
    if (cVar3 != '\0') {
      uVar8 = (undefined2)((ulong)*DAT_1620_bcb2 >> 0x10);
      puVar1 = (undefined4 *)((int)*DAT_1620_bcb2 + DAT_1620_bcba);
      *puVar1 = _DAT_1620_bcbe;
      puVar1[1] = _DAT_1620_bcc2;
      _DAT_1620_bcba = _DAT_1620_bcba + 8;
      _DAT_1620_bcbe = 4;
    }
    _DAT_1620_bcc2 = param_4;
    if (param_2 != (undefined4 *)0x0) {
      _DAT_1620_bcc2 = param_4 | 0x80000000;
    }
    local_18 = (int *)CONCAT22(*(undefined2 *)&DAT_1628_1dc4,(int *)0xbd3e);
    local_6 = (undefined4 *)CONCAT22(*(undefined2 *)0xbd3e,(undefined4 *)local_6);
    puVar2 = (undefined2 *)((int)*(undefined4 *)*param_7 + 4);
    cVar3 = (*(code *)*puVar2)();
    if (cVar3 != '\0') {
      local_6._0_2_ = (undefined4 *)CONCAT11(1,(undefined1)local_6);
      if (*local_18 == 2) {
        uVar8 = FUN_15f8_8fb0((int *)CONCAT22(unaff_SS,&local_14),0,0x20000);
        local_6._0_2_ = (undefined4 *)CONCAT11((char)uVar8,(undefined1)local_6);
        if (local_14 == 8) {
          *param_1 = (long)*(int *)0xbd42;
        }
      }
      if (param_2 != (undefined4 *)0x0) {
        *param_2 = _DAT_1620_bcbe;
        ((undefined4 *)param_2)[1] = _DAT_1620_bcc2;
        FUN_1058_0000();
      }
      *local_18 = local_6._2_2_;
      return local_6._1_1_;
    }
    local_a = 0;
    if (-1 < (long)param_4) {
      lVar5 = param_4 + 1;
      local_6._2_2_ = (int)((ulong)lVar5 >> 0x10);
      iVar7 = (int)lVar5;
      iVar6 = local_6._2_2_ + -1 + (uint)(iVar7 != 0);
      local_6 = (undefined4 *)lVar5;
      do {
        do {
          FUN_11c8_0062();
          iVar7 = iVar7 + -1;
        } while (iVar7 != 0);
        iVar6 = iVar6 + -1;
      } while (-1 < iVar6);
    }
  }
  return 0;
}


