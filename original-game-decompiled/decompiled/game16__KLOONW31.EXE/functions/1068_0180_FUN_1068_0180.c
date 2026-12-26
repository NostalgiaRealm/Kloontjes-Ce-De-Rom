
/* ==== FUN_1068_0180 @ 1068:0180 ==== 
 * signature: undefined4 __stdcall16far FUN_1068_0180(uint param_1)
 * body: 1068:0180-1068:0264;1068:0266-1068:02e2;1068:02e4-1068:0330;1068:0332-1068:033b
 */

undefined4 __stdcall16far FUN_1068_0180(uint param_1)

{
  ulong uVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  long *plVar5;
  int iVar6;
  undefined2 uVar7;
  undefined2 unaff_SS;
  int local_6;
  uint local_4;
  
  iVar3 = 0;
  iVar6 = 0;
  local_6 = 0;
  local_4 = 0;
  if ((param_1 & 0x100) != 0) {
    if ((*DAT_1628_2a7c == 0) && (*DAT_1628_2a78 != 0)) {
      iVar2 = FUN_1028_06f4();
      if ((iVar2 == (int)*DAT_1628_2a78) && (iVar3 == *(int *)((int)(long *)DAT_1628_2a78 + 2))) {
        *DAT_1628_2a78 = 0;
      }
    }
    uVar7 = (undefined2)((ulong)DAT_1628_2a78 >> 0x10);
    plVar5 = (long *)DAT_1628_2a78;
    if (*DAT_1628_2a78 != 0) {
      iVar6 = (int)*DAT_1628_2a78;
      local_6 = *(int *)((int)plVar5 + 2);
      if ((iVar6 == (int)*DAT_1628_2a7c) && (local_6 == *(int *)((int)(long *)DAT_1628_2a7c + 2))) {
        iVar6 = 0;
        local_6 = 0;
        *(int *)DAT_1628_2a78 = 0;
        *(int *)((int)plVar5 + 2) = 0;
        uVar1 = (ulong)DAT_1628_2a7c >> 0x10;
        plVar5 = (long *)DAT_1628_2a7c;
        *(int *)DAT_1628_2a7c = 0;
        *(int *)((int)plVar5 + 2) = 0;
      }
    }
    if (local_6 == 0 && iVar6 == 0) {
      uVar7 = (undefined2)((ulong)DAT_1628_2a7c >> 0x10);
      plVar5 = (long *)DAT_1628_2a7c;
      if (*DAT_1628_2a7c != 0) {
        iVar6 = (int)*DAT_1628_2a7c;
        local_6 = *(int *)((int)plVar5 + 2);
        if (*(char *)(iVar6 + 0x6e) == '\0') {
          iVar6 = 0;
          local_6 = 0;
          *(int *)DAT_1628_2a7c = 0;
          *(int *)((int)plVar5 + 2) = 0;
        }
        else {
          local_4 = 1;
        }
      }
    }
    if (local_6 == 0 && iVar6 == 0) {
      DAT_1628_2bfa._1_1_ = DAT_1628_2bfa._1_1_ & 0xfe;
    }
    else {
      *(undefined2 *)0x9976 = 8;
    }
  }
  if ((local_6 == 0 && iVar6 == 0) && ((param_1 & 0x40) != 0)) {
    iVar6 = *DAT_1628_2a84;
    local_6 = ((int *)DAT_1628_2a84)[1];
    iVar3 = iVar6;
    if (local_6 != 0 || iVar6 != 0) {
      do {
        if (((*(char *)(iVar3 + 0x6e) != '\0') &&
            ((*(byte *)((int)*(undefined4 *)*(undefined4 *)(iVar3 + 0x82) + 0x13) & 1) != 0)) &&
           (iVar2 = FUN_1268_1594(CONCAT22(local_6,iVar3)), iVar6 = iVar3, iVar2 != 0)) break;
        iVar6 = *(int *)(iVar3 + 0x90);
        local_6 = *(int *)(iVar3 + 0x92);
        iVar3 = iVar6;
      } while (local_6 != 0 || iVar6 != 0);
    }
    if (local_6 == 0 && iVar6 == 0) {
      *(byte *)&DAT_1628_2bfa = *(byte *)&DAT_1628_2bfa & 0xbf;
    }
    else {
      DAT_1620_9976 = 6;
    }
  }
  puVar4 = (uint *)&UINT_1628_1620;
  if (local_6 == 0 && iVar6 == 0) {
    uVar7 = 0;
    puVar4 = (uint *)0x0;
  }
  else {
    DAT_1620_9970 = 0;
    DAT_1620_9974 = 2;
    DAT_1620_9978._2_2_ = local_6;
    DAT_1620_997c = *(undefined4 *)*(undefined4 *)&DAT_1628_2a70;
    DAT_1620_9980 = *(undefined4 *)&DAT_1628_2a6c;
    DAT_1620_9984 = *(uint *)&DAT_1628_2bf8 | local_4;
    uVar7 = 0x9970;
    DAT_1620_9978._0_2_ = iVar6;
  }
  return CONCAT22(puVar4,uVar7);
}


