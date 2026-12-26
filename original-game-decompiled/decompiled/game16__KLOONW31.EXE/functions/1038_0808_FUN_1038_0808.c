
/* ==== FUN_1038_0808 @ 1038:0808 ==== 
 * signature: undefined2 __stdcall16far FUN_1038_0808(undefined4 * param_1, undefined2 param_2)
 * body: 1038:0808-1038:08b4;1038:08e6-1038:0a02;1038:0a04-1038:0a78;1038:0a7a-1038:0ab2;1038:0ab4-1038:0afa;1038:0afc-1038:0b42;1038:0b44-1038:0b60
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __stdcall16far FUN_1038_0808(undefined4 *param_1,undefined2 param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  uint uVar6;
  undefined1 extraout_AH;
  ulong uVar7;
  int iVar8;
  undefined2 extraout_DX;
  uint *puVar9;
  undefined1 local_3;
  
  local_3 = 1;
  puVar3 = (undefined4 *)0x7958;
  for (iVar8 = 4; iVar8 != 0; iVar8 = iVar8 + -1) {
    puVar2 = puVar3;
    puVar3 = puVar3 + 1;
    puVar1 = param_1;
    param_1 = param_1 + 1;
    *puVar2 = *puVar1;
  }
  *(undefined4 *)0xc130 = *(undefined4 *)0x7962;
  puVar9 = DAT_1628_1de2;
  *(char *)0x7957 = '\x01' - ((*(byte *)0x7967 & 2) == 0);
  *(char *)0x7956 = '\x01' - ((*(byte *)0x7967 & 8) == 0);
  *(char *)0x7955 = '\x01' - ((*(byte *)0x7967 & 1) == 0);
  *(char *)0x7954 = '\x01' - ((*(byte *)0x7967 & 0x10) == 0);
  FUN_1038_0580(0);
  uVar7 = 0x7958;
  switch(DAT_1620_7958) {
  case 0:
    uVar7 = 0x1620;
    if (DAT_1620_7952 == '\0') {
      uVar5 = extraout_DX;
      if (DAT_1620_7962 != DAT_1620_792c) {
        uVar4 = FUN_1010_03a0();
        puVar9 = DAT_1628_1de2;
        *(undefined2 *)0x7930 = uVar4;
        *(undefined2 *)0x7932 = uVar5;
        *(undefined4 *)0x792c = *(undefined4 *)0x7962;
      }
      iVar8 = FUN_1028_06f4();
      puVar9 = DAT_1628_1de2;
      *(int *)0x45de = iVar8;
      *(undefined2 *)0x45e0 = uVar5;
      FUN_1038_0774();
      FUN_15d8_b4b8((long *)0x0,8);
      if (*(char *)0x4619 == '\0') {
        uVar6 = FUN_1430_0b40();
        uVar7 = (ulong)uVar6;
      }
      else {
        uVar6 = FUN_1030_08a0();
        uVar7 = (ulong)uVar6;
      }
    }
    break;
  case 1:
    uVar6 = FUN_14a8_0324((int)*(undefined4 *)0x4660,(int)((ulong)*(undefined4 *)0x4660 >> 0x10));
    uVar7 = (ulong)uVar6;
    if (*(char *)0x4619 != '\0') {
      uVar5 = FUN_1380_04ae((long *)CONCAT22(DAT_1628_1de2,(long *)0x45de),
                            (int)*(undefined4 *)0x7962,(int)((ulong)*(undefined4 *)0x7962 >> 0x10));
      *(undefined2 *)0x7950 = uVar5;
      _DAT_1620_7938 = _DAT_1620_7940;
      _DAT_1620_7940 = DAT_1620_795e;
      _DAT_1620_795a = (long)DAT_1620_7950;
      if ((DAT_1620_45e2 != 0) && (_DAT_1620_45de != DAT_1620_45e2)) {
        uVar6 = FUN_1608_1e68(0x1e);
        uVar7 = (ulong)uVar6;
        break;
      }
      if (DAT_1620_7950 == 2) {
        FUN_15d0_7656();
        puVar9 = DAT_1628_1de2;
      }
      else if (((DAT_1620_7950 == 4) || (DAT_1620_7950 != 6)) ||
              (uVar6 = FUN_1380_08d8((int)*(undefined4 *)0xc130,
                                     (int)((ulong)*(undefined4 *)0xc130 >> 0x10),*(long *)0x45de),
              puVar9 = DAT_1628_1de2, (char)uVar6 != '\0')) {
        FUN_1038_0774();
        puVar9 = DAT_1628_1de2;
      }
      goto LAB_1038_0a2a;
    }
    goto LAB_1038_0979;
  case 2:
    uVar6 = FUN_1380_04ae((long *)CONCAT22(DAT_1628_1de2,(long *)0x45de),(int)*(undefined4 *)0x7962,
                          (int)((ulong)*(undefined4 *)0x7962 >> 0x10));
    puVar9 = DAT_1628_1de2;
    uVar7 = (ulong)uVar6;
    *(uint *)0x7950 = uVar6;
    if (*(char *)0x4619 != '\0') {
      uVar6 = FUN_1038_058e(uVar6,*(ulong *)0x45de,(uint *)&DAT_1620_7958);
      uVar7 = (ulong)uVar6;
      if ((char)uVar6 == '\0') {
        uVar6 = FUN_1110_04c6();
        uVar7 = (ulong)uVar6;
      }
    }
    break;
  case 3:
  case 5:
    if (DAT_1628_2851 == '\0') {
      uVar6 = FUN_14a8_0324((int)*(undefined4 *)0x4660,(int)((ulong)*(undefined4 *)0x4660 >> 0x10));
      uVar7 = (ulong)uVar6;
      if (*(char *)0x4619 != '\0') {
        FUN_1600_1bea();
        local_3 = *(undefined1 *)0x7953;
        uVar7 = (ulong)CONCAT11(extraout_AH,local_3);
        break;
      }
    }
    goto LAB_1038_0979;
  case 4:
    if (DAT_1628_2851 == '\0') {
      uVar6 = FUN_1380_04ae((long *)CONCAT22(DAT_1628_1de2,(long *)0x45de),
                            (int)*(undefined4 *)0x7962,(int)((ulong)*(undefined4 *)0x7962 >> 0x10));
      puVar9 = DAT_1628_1de2;
      uVar7 = (ulong)uVar6;
      *(uint *)0x7950 = uVar6;
      if (*(char *)0x4619 != '\0') {
        uVar6 = FUN_1038_058e(uVar6,*(ulong *)0x45de,(uint *)&DAT_1620_7958);
        uVar7 = (ulong)uVar6;
        if ((char)uVar6 == '\0') {
          uVar6 = FUN_1110_0504();
          uVar7 = (ulong)uVar6;
        }
      }
      break;
    }
LAB_1038_0979:
    local_3 = 0;
    break;
  case 6:
  case 8:
  case 0xd:
    *(undefined4 *)0x45de = *(undefined4 *)0x795a;
    uVar6 = FUN_1038_0774();
    uVar7 = (ulong)uVar6;
    if (DAT_1620_7958 != 8) break;
    puVar9 = (uint *)&UINT_1628_1620;
    if (((byte)DAT_1620_7966 & 1) == 0) {
      uVar7 = DAT_1628_0b28;
      if (_DAT_1620_45de == DAT_1628_0b28) {
        uVar7 = 0;
        DAT_1628_0b28 = 0;
      }
      break;
    }
LAB_1038_0a2a:
    uVar7 = *(ulong *)0x45de;
    DAT_1628_0b28 = uVar7;
    break;
  case 0xf:
    uVar6 = FUN_1608_539a();
    uVar7 = (ulong)uVar6;
    break;
  case 0x17:
    uVar6 = FUN_15c0_81ee();
    uVar7 = (ulong)uVar6;
  }
  *(undefined2 *)0x4656 = 0;
  return (int)CONCAT31((int3)(uVar7 >> 8),local_3);
}


