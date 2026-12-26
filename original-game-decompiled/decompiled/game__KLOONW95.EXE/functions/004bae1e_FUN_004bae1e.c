
/* ==== FUN_004bae1e @ 004bae1e ==== 
 * signature: short __stdcall FUN_004bae1e(short param_1, short param_2, byte * param_3)
 * body: 004bae1e-004bafbd
 */

short FUN_004bae1e(short param_1,short param_2,byte *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  short *psVar4;
  ushort uVar5;
  int iVar6;
  short sVar7;
  ushort uVar8;
  short local_6;
  
  sVar7 = 0;
  uVar8 = 0;
  if (DAT_0052a218 != (uint *)0x0) {
    uVar2 = FUN_004a7e53((int)DAT_0052a218);
    uVar8 = 0;
    if ((ushort)uVar2 != 0) {
      uVar8 = (ushort)uVar2 >> 2;
    }
  }
  if (param_1 == 0) {
    if (DAT_0052a218 != (uint *)0x0) {
      iVar6 = (int)DAT_00534f28;
      DAT_00534f28 = DAT_00534f28 + 1;
      *(uint **)(&DAT_00534f30 + iVar6 * 4) = DAT_0052a218;
      DAT_0052a218 = (uint *)0x0;
    }
    DAT_0052a218 = FUN_004a7d5b();
    return 0;
  }
  if (param_1 != 1) {
    if (param_1 == 2) {
      if (DAT_0052a218 == (uint *)0x0) {
        return param_2;
      }
      uVar5 = 0;
      psVar4 = (short *)*DAT_0052a218;
      if (uVar8 == 0) {
        return param_2;
      }
      do {
        if (*psVar4 == param_2) {
          return psVar4[1];
        }
        uVar5 = uVar5 + 1;
        psVar4 = psVar4 + 2;
      } while (uVar5 < uVar8);
      return param_2;
    }
    if (param_1 != 3) {
      if (param_1 != 4) {
        return 0;
      }
      if (DAT_0052a218 == (uint *)0x0) {
        return 0;
      }
      FUN_004a7e3a(DAT_0052a218);
      if (DAT_00534f28 < 1) {
        DAT_0052a218 = (uint *)0x0;
        return 0;
      }
      DAT_00534f28 = DAT_00534f28 + -1;
      DAT_0052a218 = (uint *)*(undefined4 *)(&DAT_00534f30 + DAT_00534f28 * 4);
      return 0;
    }
  }
  if (DAT_0052a218 != (uint *)0x0) {
    sVar7 = 0;
    FUN_0046425c(param_3,&local_6);
    psVar4 = (short *)*DAT_0052a218;
    uVar5 = 0;
    if (uVar8 != 0) {
      do {
        if (*psVar4 == param_2) {
          psVar4[1] = local_6;
          break;
        }
        uVar5 = uVar5 + 1;
        psVar4 = psVar4 + 2;
      } while (uVar5 < uVar8);
    }
    if (uVar8 == uVar5) {
      uVar1 = (uint)(ushort)(uVar8 + 1) * 4;
      uVar3 = FUN_004a7e79(DAT_0052a218,uVar1);
      if ((char)uVar3 != '\0') {
        sVar7 = 1;
        psVar4 = (short *)((uVar1 - 4) + *DAT_0052a218);
        *psVar4 = param_2;
        psVar4[1] = local_6;
      }
    }
  }
  return sVar7;
}


