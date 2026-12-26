
/* ==== FUN_004985b9 @ 004985b9 ==== 
 * signature: undefined __stdcall FUN_004985b9(undefined2 param_1, char param_2, uint * param_3)
 * body: 004985b9-00498deb
 */

void FUN_004985b9(undefined2 param_1,char param_2,uint *param_3)

{
  byte bVar1;
  bool bVar2;
  short sVar3;
  int *piVar4;
  undefined3 extraout_var;
  uint uVar5;
  undefined4 unaff_EBP;
  int iVar6;
  undefined8 local_18;
  undefined *local_10;
  undefined4 local_c;
  undefined2 local_8;
  ushort local_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  switch(param_1) {
  case 1:
    if (param_2 != '\0') {
      *(char *)(DAT_0052d490 + 0x7e5) = '\x01' - (*param_3 == 0);
      return;
    }
    uVar5 = (uint)*(byte *)(DAT_0052d490 + 0x7e5);
    break;
  case 2:
    if (param_2 != '\0') {
      *(short *)(DAT_0052d490 + 0xa4) = (short)*param_3;
      return;
    }
    *param_3 = (int)*(short *)(DAT_0052d490 + 0xa4);
    return;
  case 3:
    if (param_2 != '\0') {
      DAT_005317df = '\x01' - (*param_3 == 0);
      local_18 = FUN_004352ed();
      local_c = (undefined4)local_18;
      FUN_004655e0(0x5317f8,(undefined4 *)&local_18,0);
      return;
    }
    uVar5 = (uint)DAT_005317df;
    break;
  case 4:
    if (param_2 != '\0') {
      *(short *)(DAT_0052d490 + 0x7c2) = (short)*param_3;
      return;
    }
    *param_3 = (int)*(short *)(DAT_0052d490 + 0x7c2);
    return;
  case 5:
    if (param_2 != '\0') {
      *(short *)(DAT_0052d490 + 0x7c0) = (short)*param_3;
      return;
    }
    *param_3 = (int)*(short *)(DAT_0052d490 + 0x7c0);
    return;
  case 6:
    sVar3 = 1;
    if (DAT_005317f8 != 0) {
      sVar3 = *(short *)(**(int **)(*DAT_00531744 + 0x16) + 0x20);
    }
    if (param_2 != '\0') {
      if (DAT_005317f8 == 0) {
        return;
      }
      FUN_004a30d7((short)*param_3);
      if (*(short *)(**(int **)(*DAT_00531744 + 0x16) + 0x20) == sVar3) {
        return;
      }
      local_c = 0;
      local_8 = 0;
      local_6 = 0;
      FUN_004337b8(&local_c);
      return;
    }
    uVar5 = (uint)sVar3;
    break;
  case 7:
    uVar5 = (uint)DAT_005317f8;
    break;
  case 8:
    if (param_2 != '\0') {
      *(char *)(DAT_0052d490 + 0x7e9) = '\x01' - (*param_3 == 0);
      return;
    }
    uVar5 = (uint)*(byte *)(DAT_0052d490 + 0x7e9);
    break;
  case 9:
    if (param_2 != '\0') {
      DAT_005317de = '\x01' - (*param_3 == 0);
      return;
    }
    uVar5 = (uint)DAT_005317de;
    break;
  case 10:
    if (param_2 != '\0') {
      DAT_00531749 = '\x01' - (*param_3 == 0);
      return;
    }
    uVar5 = (uint)DAT_00531749;
    break;
  case 0xb:
    uVar5 = (uint)DAT_00531812;
    break;
  case 0xc:
    uVar5 = FUN_00458846();
    if (uVar5 < (uint)(DAT_005318ea - DAT_005318e2)) {
      *param_3 = 0;
      return;
    }
    *param_3 = 1;
    return;
  case 0xd:
    uVar5 = DAT_005318f6 & 0xff;
    break;
  case 0xe:
    uVar5 = FUN_00458410();
    uVar5 = uVar5 - DAT_005318ea;
    break;
  case 0xf:
    iVar6 = DAT_005318ea;
    if (DAT_005318ea < DAT_005318de) {
      iVar6 = DAT_005318de;
    }
    if (iVar6 < DAT_005318da) {
      iVar6 = DAT_005318da;
    }
    uVar5 = FUN_00458410();
    uVar5 = uVar5 - iVar6;
    break;
  case 0x10:
    uVar5 = (uint)DAT_005318f8;
    break;
  case 0x11:
    uVar5 = FUN_00458410();
    uVar5 = uVar5 - DAT_005318de;
    break;
  case 0x12:
    uVar5 = FUN_00458410();
    uVar5 = uVar5 - DAT_005318da;
    break;
  case 0x13:
    if (param_2 != '\0') {
      uVar5 = FUN_00458410();
      *(uint *)(DAT_0052d490 + 0xae) = uVar5 - *param_3;
      return;
    }
    uVar5 = FUN_00458410();
    uVar5 = uVar5 - *(int *)(DAT_0052d490 + 0xae);
    break;
  case 0x14:
    uVar5 = (uint)DAT_0052e5e8;
    break;
  case 0x15:
    if (param_2 != '\0') {
      if (*param_3 != 0) {
        if (*(short *)(DAT_0052d490 + 0x8a) == *(short *)(DAT_0052e60a + 0x5f1a)) {
          return;
        }
        FUN_004bd245();
        *(undefined2 *)(DAT_0052d490 + 0x8a) = *(undefined2 *)(DAT_0052e60a + 0x5f1a);
        *(char *)(DAT_0052d490 + 0x7ea) = '\x01' - (*(char *)(DAT_0052d490 + 0x80a) == '\0');
        return;
      }
      if (*(char *)(DAT_0052e60a + 0x5f31) != '\0') {
        return;
      }
      if (*(char *)(DAT_0052e60a + 0x5f33) == '\0') {
        FUN_004bcfd1('\0');
      }
      else {
        FUN_004f4b38();
      }
      if (*(char *)(DAT_0052d490 + 0x7ea) != '\0') {
        *(undefined2 *)(DAT_0052d490 + 0x8a) = 0xffff;
        return;
      }
      *(undefined2 *)(DAT_0052d490 + 0x8a) = 0xfffe;
      return;
    }
    uVar5 = (uint)(*(char *)(DAT_0052e60a + 0x5f31) == '\0');
    break;
  case 0x16:
    bVar1 = FUN_004db4e6();
    uVar5 = (uint)bVar1;
    break;
  case 0x17:
    if (param_2 == '\0') {
      if ((*(char *)(DAT_0052e60a + 0x5f12) != '\0') && (*(char *)(DAT_0052d490 + 0x7e0) != '\0')) {
        sVar3 = FUN_0046b496(*(int **)(DAT_0052e60a + 0x5f00),
                             *(short *)(**(int **)(DAT_0052e60a + 0x5f00) + 0x22));
        *param_3 = (int)sVar3;
        return;
      }
      *param_3 = 0;
      return;
    }
    *(short *)(DAT_0052d490 + 0xbc) = (short)*param_3;
    if (*(char *)(DAT_0052e60a + 0x5f12) == '\0') {
      return;
    }
    if (*(char *)(DAT_0052d490 + 0x7e0) == '\0') {
      return;
    }
    FUN_004dc5bc(&local_10);
    FUN_004debdf(DAT_0053180e);
    piVar4 = *(int **)(DAT_0052e60a + 0x5f00);
    sVar3 = FUN_0046b532(piVar4,(short)*param_3);
    FUN_004f8061(*(short *)(*piVar4 + 0x20),sVar3);
    FUN_004debdf(local_10);
    return;
  case 0x18:
    if (param_2 == '\0') {
      if ((*(char *)(DAT_0052e60a + 0x5f12) != '\0') && (*(char *)(DAT_0052d490 + 0x7e0) != '\0')) {
        sVar3 = FUN_0046b496(*(int **)(DAT_0052e60a + 0x5f00),
                             *(short *)(**(int **)(DAT_0052e60a + 0x5f00) + 0x20));
        *param_3 = (int)sVar3;
        return;
      }
      *param_3 = 0;
      return;
    }
    *(short *)(DAT_0052d490 + 0xba) = (short)*param_3;
    if (*(char *)(DAT_0052e60a + 0x5f12) == '\0') {
      return;
    }
    if (*(char *)(DAT_0052d490 + 0x7e0) == '\0') {
      return;
    }
    FUN_004dc5bc(&local_10);
    FUN_004debdf(DAT_0053180e);
    piVar4 = *(int **)(DAT_0052e60a + 0x5f00);
    sVar3 = FUN_0046b532(piVar4,(short)*param_3);
    FUN_004f8061(sVar3,*(short *)(*piVar4 + 0x22));
    FUN_004debdf(local_10);
    return;
  case 0x19:
    if (param_2 != '\0') {
      FUN_004ea80a('\x01' - (*param_3 == 0));
      return;
    }
    uVar5 = (uint)DAT_0052e5e2;
    break;
  case 0x1a:
    if (param_2 != '\0') {
      if (DAT_0052e5ee != 0) {
        FUN_004ead95();
      }
      local_6 = (ushort)*param_3;
      if (((short)local_6 < 0) || (7 < (short)local_6)) {
        local_6 = 7;
      }
      FUN_004ea693(local_6);
      return;
    }
    FUN_004ea6aa(&local_6);
    uVar5 = (uint)(short)local_6;
    break;
  case 0x1b:
    if (param_2 != '\0') {
      *(ushort *)(DAT_0052d490 + 0x7f2) = (ushort)*param_3 & 0xff;
      FUN_00433792(&DAT_005317fa);
      return;
    }
    *param_3 = (int)*(short *)(DAT_0052d490 + 0x7f2);
    return;
  case 0x1c:
    if (param_2 != '\0') {
      *(char *)(DAT_0052d490 + 0x7e4) = '\x01' - (*param_3 == 0);
      return;
    }
    uVar5 = (uint)*(byte *)(DAT_0052d490 + 0x7e4);
    break;
  case 0x1d:
    if (param_2 != '\0') {
      DAT_00531748 = '\x01' - (*param_3 == 0);
      if (DAT_00531748 == '\0') {
        return;
      }
      FUN_004a30d7(DAT_0052e610);
      return;
    }
    uVar5 = (uint)DAT_00531748;
    break;
  case 0x1e:
    if (param_2 != '\0') {
      *(char *)(DAT_0052d490 + 0x7e8) = '\x01' - (*param_3 == 0);
      return;
    }
    uVar5 = (uint)*(byte *)(DAT_0052d490 + 0x7e8);
    break;
  case 0x1f:
    if (param_2 != '\0') {
      *(uint *)(DAT_0052d490 + 0xb2) = *param_3;
      return;
    }
    *param_3 = *(uint *)(DAT_0052d490 + 0xb2);
    return;
  case 0x20:
    if (param_2 != '\0') {
      *(char *)(DAT_0052d490 + 0x7e7) = '\x01' - (*param_3 == 0);
      return;
    }
    uVar5 = (uint)*(byte *)(DAT_0052d490 + 0x7e7);
    break;
  case 0x21:
    if (param_2 != '\0') {
      *(char *)(DAT_0052d490 + 0x7e6) = '\x01' - (*param_3 == 0);
      return;
    }
    uVar5 = (uint)*(byte *)(DAT_0052d490 + 0x7e6);
    break;
  case 0x22:
    if (param_2 != '\0') {
      uVar5 = FUN_00458410();
      *(uint *)(DAT_0052d490 + 0xb6) = uVar5 - *param_3;
      return;
    }
    uVar5 = FUN_00458410();
    uVar5 = uVar5 - *(int *)(DAT_0052d490 + 0xb6);
    break;
  default:
    goto switchD_004985d1_caseD_22;
  case 0x24:
    uVar5 = (uint)DAT_0052e5f2;
    break;
  case 0x25:
    if (param_2 != '\0') {
      return;
    }
    piVar4 = FUN_0044ebce();
    *param_3 = 0;
    if (piVar4 == (int *)0x0) {
      return;
    }
    (**(code **)(*piVar4 + 8))(piVar4);
    bVar2 = FUN_0044d24c((undefined4 *)&DAT_00523da8);
    if (CONCAT31(extraout_var,bVar2) == 0) {
      return;
    }
    *param_3 = 1;
    return;
  case 0x26:
    uVar5 = 0;
    if (param_2 != '\0') {
      return;
    }
    break;
  case 0x27:
    if (param_2 != '\0') {
      FUN_004ea872('\x01' - (*param_3 == 0));
      return;
    }
    uVar5 = (uint)DAT_0052e5e3;
  }
  *param_3 = uVar5;
switchD_004985d1_caseD_22:
  return;
}


