
/* ==== FUN_15f0_47fc @ 15f0:47fc ==== 
 * signature: undefined __stdcall16far FUN_15f0_47fc(undefined4 param_1, byte param_2)
 * body: 15f0:47fc-15f0:4872;15f0:4874-15f0:497e
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

void __stdcall16far FUN_15f0_47fc(undefined4 param_1,byte param_2)

{
  long *plVar1;
  char cVar2;
  uint uVar3;
  undefined2 uVar4;
  uint uStack000a;
  undefined4 local_16;
  int local_e;
  uint local_c;
  undefined4 local_6;
  
  uStack000a = 0;
  if ((param_2 & 0xf) != 0) {
    local_6 = (int *)CONCAT22((int)((ulong)param_1 >> 0x10),(int *)((int)param_1 + 6));
    local_e = ((param_2 & 0xf) != 0) - 1;
    local_c = param_2 & 0xf;
    do {
      do {
        if (_DAT_1620_bcba + 8 < *(long *)0xbcb6) {
          cVar2 = '\x01';
        }
        else {
          uVar3 = FUN_12e0_04f8(8);
          cVar2 = (char)uVar3;
        }
        if (cVar2 != '\0') {
          uVar4 = (undefined2)((ulong)*(undefined4 *)*(undefined4 *)0xbcb2 >> 0x10);
          plVar1 = (long *)((int)*(undefined4 *)*(undefined4 *)0xbcb2 + DAT_1620_bcba);
          *plVar1 = _DAT_1620_bcbe;
          plVar1[1] = _DAT_1620_bcc2;
          _DAT_1620_bcba = _DAT_1620_bcba + 8;
        }
        _DAT_1620_bcbe = (long)*local_6;
        uVar4 = (undefined2)((ulong)local_6 >> 0x10);
        *(undefined4 *)0xbcc2 = *(undefined4 *)((int *)local_6 + 1);
        if ((1 << ((byte)DAT_1620_bcbe & 0x1f) & 0x262U) != 0) {
          FUN_1068_033c((byte *)0xbcbe,(uint *)&UINT_1628_1620);
        }
        local_6 = (int *)CONCAT22(uVar4,(int *)local_6 + 3);
        local_c = local_c - 1;
      } while (local_c != 0);
      local_e = local_e + -1;
    } while (-1 < local_e);
  }
  local_16 = (long *)CONCAT22(DAT_1628_1d9a,(long *)0xbcba);
  if (*(long *)0xbcba + 8 < *(long *)0xbcb6) {
    cVar2 = '\x01';
  }
  else {
    uVar3 = FUN_12e0_04f8(8);
    cVar2 = (char)uVar3;
  }
  if (cVar2 != '\0') {
    uVar4 = (undefined2)((ulong)*(undefined4 *)*(undefined4 *)0xbcb2 >> 0x10);
    plVar1 = (long *)((int)*(undefined4 *)*(undefined4 *)0xbcb2 + (int)*local_16);
    *plVar1 = _DAT_1620_bcbe;
    plVar1[1] = _DAT_1620_bcc2;
    *local_16 = *local_16 + 8;
    _DAT_1620_bcbe = 4;
  }
  uVar4 = DAT_1628_1d9a;
  *(uint *)0xbcc2 = param_2 & 0xf;
  *(uint *)0xbcc4 = uStack000a | 0x8000;
  return;
}


