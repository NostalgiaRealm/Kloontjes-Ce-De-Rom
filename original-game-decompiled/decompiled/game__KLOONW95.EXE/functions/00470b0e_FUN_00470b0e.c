
/* ==== FUN_00470b0e @ 00470b0e ==== 
 * signature: undefined __stdcall FUN_00470b0e(int param_1, char param_2, byte * param_3)
 * body: 00470b0e-00470d74
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00470b0e(int param_1,char param_2,byte *param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  undefined4 uVar4;
  short sVar5;
  size_t sVar6;
  int iVar7;
  uint uVar8;
  ushort uVar9;
  byte *pbVar10;
  longlong lVar11;
  ushort local_6;
  
  sVar5 = *(short *)(param_1 + 0x138);
  if (0 < sVar5) {
    sVar5 = sVar5 + -1;
    *(short *)(param_1 + 0x138) = sVar5;
    uVar4 = *(undefined4 *)(param_1 + 0x124 + sVar5 * 8);
    *(undefined4 *)param_3 = *(undefined4 *)(param_1 + sVar5 * 8 + 0x120);
    *(undefined4 *)(param_3 + 4) = uVar4;
    return;
  }
  FUN_00470856(param_1);
  if (*(byte *)(param_1 + 0x1a) == 0xff) {
    sVar6 = _strlen((char *)(param_1 + 0x1b));
    uVar9 = (ushort)sVar6;
  }
  else {
    uVar9 = (ushort)*(byte *)(param_1 + 0x1a);
  }
  iVar7 = 0;
  if ((short)uVar9 < 1) {
    param_3[0] = 0;
    param_3[1] = 0;
    param_3[2] = 0;
    param_3[3] = 0;
  }
  else {
    sVar5 = (short)*(char *)(param_1 + 0x1b);
    if (((sVar5 < 0x30) || (0x39 < sVar5)) && (sVar5 != 0x2e)) {
      if (((DAT_0053496f == '\0') || (uVar9 != 3)) ||
         ((*(short *)(param_1 + 0x14) != 2 ||
          ((bVar1 = *(byte *)(&DAT_005346e4 + sVar5), bVar1 < 0x61 || (0x68 < bVar1)))))) {
        if (*(char *)(param_1 + 0x1b) == '\"') {
          FUN_004709f8(param_1,(undefined4 *)param_3);
          return;
        }
        _DAT_005348e4 = FUN_00472023(DAT_0053498e,(byte *)(param_1 + 0x1a),&local_6);
        if ((short)_DAT_005348e4 < 0) {
          return;
        }
        if ((param_2 != '\0') && ((short)_DAT_005348e4 < 0x2b)) {
          iVar7 = (int)(short)_DAT_005348e4;
          param_3[0] = 8;
          param_3[1] = 0;
          param_3[2] = 0;
          param_3[3] = 0;
          pbVar10 = param_3 + 4;
          *(int *)pbVar10 = iVar7;
          if (*(int *)(param_1 + 0x10) < 1) {
            return;
          }
          if (iVar7 == 0x12) {
            uVar8 = FUN_00470377(param_1,0x3e);
            if ((char)uVar8 != '\0') {
              pbVar10[0] = 0x13;
              pbVar10[1] = 0;
              pbVar10[2] = 0;
              pbVar10[3] = 0;
              return;
            }
            uVar8 = FUN_00470377(param_1,0x3d);
            if ((char)uVar8 == '\0') {
              return;
            }
            pbVar10[0] = 0x14;
            pbVar10[1] = 0;
            pbVar10[2] = 0;
            pbVar10[3] = 0;
            return;
          }
          if (iVar7 == 0x15) {
            uVar8 = FUN_00470377(param_1,0x3d);
            if ((char)uVar8 == '\0') {
              return;
            }
            pbVar10[0] = 0x16;
            pbVar10[1] = 0;
            pbVar10[2] = 0;
            pbVar10[3] = 0;
            return;
          }
          if (iVar7 != 0x17) {
            return;
          }
          uVar8 = FUN_00470377(param_1,0x26);
          if ((char)uVar8 == '\0') {
            return;
          }
          pbVar10[0] = 0x18;
          pbVar10[1] = 0;
          pbVar10[2] = 0;
          pbVar10[3] = 0;
          return;
        }
        iVar7 = (int)(short)_DAT_005348e4;
        param_3[0] = 8;
        param_3[1] = 0;
        param_3[2] = 0;
        param_3[3] = 0;
      }
      else {
        bVar2 = *(byte *)(param_1 + 0x1c);
        bVar3 = *(byte *)(param_1 + 0x1d);
        param_3[0] = 4;
        param_3[1] = 0;
        param_3[2] = 0;
        param_3[3] = 0;
        iVar7 = (int)(short)(bVar3 + 0xe608 + ((ushort)bVar2 + (ushort)bVar1 * 8) * 8);
      }
    }
    else {
      if ((uVar9 == *(ushort *)(param_1 + 0x14)) && ((short)*(ushort *)(param_1 + 0x14) < 10)) {
        param_3[0] = 4;
        param_3[1] = 0;
        param_3[2] = 0;
        param_3[3] = 0;
        FUN_00503a88((byte *)(param_1 + 0x1a),(int *)(param_3 + 4));
        return;
      }
      param_3[0] = 0;
      param_3[1] = 0;
      param_3[2] = 0;
      param_3[3] = 0;
      param_3[4] = 0;
      param_3[5] = 0;
      param_3[6] = 0;
      param_3[7] = 0;
      FUN_00481ece((byte *)(param_1 + 0x1a),param_3);
      if (*(int *)param_3 != 9) {
        FUN_00470db9(0x1d);
        return;
      }
      if (2147483647.0 < *(double *)**(undefined4 **)(param_3 + 4)) {
        return;
      }
      if (*(ushort *)(param_1 + 0x14) != uVar9) {
        return;
      }
      FUN_004825f0(*(int *)param_3,*(uint **)(param_3 + 4));
      param_3[0] = 4;
      param_3[1] = 0;
      param_3[2] = 0;
      param_3[3] = 0;
      lVar11 = __ftol();
      iVar7 = (int)lVar11;
    }
  }
  *(int *)(param_3 + 4) = iVar7;
  return;
}


