
/* ==== FUN_004ece9d @ 004ece9d ==== 
 * signature: undefined4 __stdcall FUN_004ece9d(short param_1, short param_2, uint * param_3, int * param_4, int param_5)
 * body: 004ece9d-004ed2a5
 */

undefined4 FUN_004ece9d(short param_1,short param_2,uint *param_3,int *param_4,int param_5)

{
  short sVar1;
  short sVar2;
  ushort uVar3;
  int iVar4;
  undefined2 extraout_var;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint *puVar11;
  undefined1 local_1c [14];
  undefined2 local_e;
  int local_c;
  short local_6;
  
  uVar9 = *param_3;
  sVar2 = *(short *)(uVar9 + 0x20);
  sVar1 = *(short *)(uVar9 + 0x22);
  if ((param_2 == 0x1e) && (DAT_005318ff != 0)) {
    param_1 = 0x73;
  }
  else if ((param_2 == 0x1f) && (DAT_005318ff != 0)) {
    param_1 = 0x77;
  }
  if (param_1 == 0x73) {
    if (DAT_005318ff == 0) {
      sVar2 = FUN_004ecd02(sVar2,(int *)param_3);
      iVar7 = (int)sVar2;
      iVar4 = (int)*(short *)(*param_3 + 0x5e);
      if (iVar4 <= iVar7) {
        iVar7 = iVar4 + -1;
      }
      sVar2 = *(short *)(*param_3 + 0x60 + iVar7 * 2);
    }
    else {
      FUN_004ecdbe(0,param_3,param_4,param_5);
      sVar2 = 0;
    }
    if (DAT_00531901 == '\0') {
      sVar1 = sVar2;
    }
    iVar7 = FUN_004360a4((int)sVar2,(int)sVar1,(int *)param_3);
    goto LAB_004ed29b;
  }
  if (param_1 == 0x74) {
    iVar7 = FUN_004ece34('\0',param_3,param_4,param_5);
    goto LAB_004ed29b;
  }
  if (param_1 == 0x75) {
    if (sVar2 == sVar1) {
      if (*(short *)(uVar9 + 0x3c) <= sVar2) {
        return uVar9 & 0xffffff00;
      }
      iVar7 = FUN_0046b3bf((int *)param_3,sVar2);
      *(short *)(*param_3 + 0x22) = (short)iVar7;
      uVar9 = *param_3;
      *(undefined2 *)(uVar9 + 0x20) = *(undefined2 *)(uVar9 + 0x22);
    }
    param_2 = 8;
  }
  else {
    if (param_1 == 0x77) {
      if (DAT_005318ff == 0) {
        sVar1 = FUN_004ecd02(sVar1,(int *)param_3);
        uVar9 = *param_3;
        if (sVar1 + 1 < (int)*(short *)(uVar9 + 0x5e)) {
          sVar1 = FUN_0046b336((int *)param_3,*(short *)(uVar9 + 0x62 + sVar1 * 2));
        }
        else {
          sVar1 = *(short *)(uVar9 + 0x3c);
        }
      }
      else {
        puVar11 = param_3;
        sVar1 = FUN_004eccd1((int *)param_3);
        FUN_004ecdbe((int)sVar1,puVar11,param_4,param_5);
        sVar1 = *(short *)(*param_3 + 0x60 + *(short *)(*param_3 + 0x5e) * 2);
      }
      if (DAT_00531901 == '\0') {
        sVar2 = sVar1;
      }
      iVar7 = FUN_004360a4((int)sVar2,(int)sVar1,(int *)param_3);
      goto LAB_004ed29b;
    }
    if (param_1 == 0x79) {
      iVar7 = FUN_004ece34('\x01',param_3,param_4,param_5);
      goto LAB_004ed29b;
    }
  }
  if (DAT_005318ff != 0) {
    return uVar9 & 0xffffff00;
  }
  if ((((param_2 == 0x1c) || (param_2 == 0x1d)) || (param_2 == 0x1e)) || (param_2 == 0x1f)) {
    local_e = CONCAT11(1,(undefined1)local_e);
  }
  else {
    local_e = local_e & 0xff;
  }
  if ((local_e._1_1_ == '\0') && (param_2 != 8)) {
    uVar9 = *param_3;
    if (0x7ffe < ((int)*(short *)(uVar9 + 0x3c) - (int)*(short *)(uVar9 + 0x22)) +
                 (int)*(short *)(uVar9 + 0x20) + 1) {
      return (uint)(uint3)(int3)(char)((ushort)*(short *)(uVar9 + 0x20) >> 8) << 8;
    }
  }
  local_6 = *(short *)*param_3;
  sVar2 = FUN_004eccd1((int *)param_3);
  local_c = (int)sVar2;
  if (param_2 == 9) {
    return CONCAT22(extraout_var,sVar2) & 0xffffff00;
  }
  if (local_e._1_1_ == '\0') {
    if ((0x40 < param_1) && (param_2 != 8)) {
      puVar6 = FUN_004646a9(local_1c,0,0,(uint)DAT_005318ff,0);
      iVar7 = FUN_0046c0ea(param_1,(int)puVar6);
      if (iVar7 == 0) {
        return 0;
      }
    }
LAB_004ed21a:
    iVar7 = FUN_00436086(param_2,(int *)param_3);
  }
  else {
    uVar9 = *param_3;
    sVar2 = *(short *)(uVar9 + 0x20);
    sVar1 = *(short *)(uVar9 + 0x22);
    iVar7 = CONCAT22((short)(uVar9 >> 0x10),sVar1);
    uVar10 = (uint)sVar2;
    uVar9 = (uint)sVar1;
    if (0x1b < param_2) {
      if (param_2 < 0x1e) {
        if (DAT_00531901 == '\0') {
          if (sVar2 == sVar1) goto LAB_004ed21a;
          if (param_2 == 0x1c) {
            iVar7 = FUN_004360a4(uVar10,uVar10,(int *)param_3);
          }
          else {
            iVar7 = FUN_004360a4(uVar9,uVar9,(int *)param_3);
          }
        }
        else {
          if ((param_2 == 0x1c) && (0 < sVar2)) {
            sVar2 = FUN_0046b336((int *)param_3,sVar2);
          }
          else if (param_2 == 0x1d) {
            iVar7 = FUN_0046b3bf((int *)param_3,sVar1);
            sVar1 = (short)iVar7;
          }
          iVar7 = FUN_004360a4((int)sVar2,(int)sVar1,(int *)param_3);
        }
      }
      else if ((0x1d < param_2) && (param_2 < 0x20)) {
        if ((sVar2 == sVar1) || (DAT_00531901 != '\0')) {
          if (((param_2 == 0x1f) && (sVar2 != sVar1)) && (DAT_00531901 != '\0')) {
            FUN_004360a4(uVar9,uVar9,(int *)param_3);
          }
          iVar7 = FUN_00436086(param_2,(int *)param_3);
        }
        else if (param_2 == 0x1e) {
          iVar7 = FUN_004360a4(uVar10,uVar10,(int *)param_3);
        }
        else {
          iVar7 = FUN_004360a4(uVar9,uVar9,(int *)param_3);
        }
        if (DAT_00531901 != '\0') {
          uVar8 = (uint)*(short *)(*param_3 + 0x20);
          uVar5 = (uint)*(short *)(*param_3 + 0x22);
          if ((int)uVar10 < (int)uVar8) {
            uVar8 = uVar10;
          }
          if ((int)uVar5 < (int)uVar9) {
            uVar5 = uVar9;
          }
          iVar7 = FUN_004360a4(uVar8,uVar5,(int *)param_3);
        }
      }
    }
  }
  if ((param_4 != (int *)0x0) || (param_5 != 0)) {
    if (*(short *)*param_3 != local_6) {
      uVar9 = FUN_004ecd40(((short *)*param_3)[4] + 2,param_3);
      uVar3 = (ushort)uVar9;
      if (param_4 != (int *)0x0) {
        local_e = FUN_0042af77(param_4);
      }
      if (((-1 < (short)uVar3) && (local_e != uVar3)) && (param_4 != (int *)0x0)) {
        FUN_0042b260(param_4,uVar3);
      }
    }
    sVar2 = FUN_004eccd1((int *)param_3);
    iVar7 = (int)sVar2;
    if ((iVar7 != local_c) && (param_4 != (int *)0x0)) {
      sVar2 = FUN_004eccd1((int *)param_3);
      iVar7 = FUN_0042b430(param_4,sVar2);
    }
  }
LAB_004ed29b:
  return CONCAT31((int3)((uint)iVar7 >> 8),1);
}


