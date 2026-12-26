
/* ==== FUN_004c311a @ 004c311a ==== 
 * signature: undefined __stdcall FUN_004c311a(undefined4 * param_1, short * param_2, int param_3, int param_4, int param_5)
 * body: 004c311a-004c3794
 */

void FUN_004c311a(undefined4 *param_1,short *param_2,int param_3,int param_4,int param_5)

{
  byte bVar1;
  undefined4 uVar2;
  uint uVar3;
  HGLOBAL hMem;
  byte *_Dst;
  byte *pbVar4;
  int iVar5;
  byte *pbVar6;
  short sVar7;
  short sVar8;
  ushort uVar9;
  short sVar10;
  undefined4 unaff_EBP;
  ushort uVar11;
  byte *_Src;
  byte local_12c [256];
  undefined4 local_2c [2];
  int local_24;
  byte *local_20;
  short local_1c;
  ushort local_1a;
  short sStack_18;
  short local_16;
  undefined4 uStack_14;
  undefined4 local_10;
  short local_a;
  ushort local_8;
  short local_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  if (((DAT_0052a3d4 == 0) || (DAT_005367e8 != 0)) || ((DAT_00536734 != 4 && (DAT_00536734 != 8))))
  {
    local_24 = 0;
  }
  else {
    local_24 = 1;
  }
  if (-1 < *(short *)(param_1 + 1)) {
    return;
  }
  FUN_004c71ba((int)param_1,&DAT_0052a404,local_2c);
  DAT_0052a408 = 0;
  uVar9 = *(ushort *)((int)param_1 + 0x32) & 0xfcff;
  *(ushort *)((int)param_1 + 0x32) = uVar9;
  if (*(short *)((int)param_1 + 0x22) == 1) {
    local_6 = *(short *)(param_1 + 8);
    if (local_6 == 1) {
      *(ushort *)((int)param_1 + 0x32) = uVar9 | 0x100;
    }
    else if (local_6 < 9) {
      uVar11 = FUN_004d49aa(*(int **)((int)param_1 + 0x2a),local_12c);
      *(ushort *)((int)param_1 + 0x32) = uVar11 | uVar9;
    }
    if ((*(byte *)((int)param_1 + 0x33) & 2) != 0) {
      DAT_0052a408 = 1;
    }
  }
  else {
    local_6 = (-(ushort)(*(short *)(param_1 + 9) == 5) & 0xfff8) + 0x18;
  }
  local_20 = (byte *)*param_1;
  local_8 = *(ushort *)(param_1 + 1) & 0x3fff;
  *param_2 = *param_2 - *(short *)((int)param_1 + 6);
  param_2[2] = param_2[2] - *(short *)((int)param_1 + 6);
  param_2[1] = param_2[1] - *(short *)(param_1 + 2);
  param_2[3] = param_2[3] - *(short *)(param_1 + 2);
  if (param_4 == 0) {
    DAT_0052a400 = (LPVOID)param_1[0x13];
    uVar3 = FUN_004cc698((ushort)DAT_0052a404[1],*(ushort *)((int)DAT_0052a404 + 0xe));
    local_a = (short)uVar3;
    uStack_14 = (byte *)(DAT_0052a404[2] * (int)(short)uVar3);
  }
  else {
    DAT_0052a400 = (LPVOID)0x0;
  }
  uVar9 = (ushort)local_10;
  local_16 = *(short *)((int)param_1 + 10) - *(short *)((int)param_1 + 6);
  sVar10 = *param_2;
  sVar7 = param_2[2] - sVar10;
  if (sVar7 < local_16) {
    if (sVar10 != 0) {
      local_20 = local_20 + (int)(short)local_8 * (int)sVar10;
    }
    if (param_4 == 0) {
      iVar5 = (int)local_a;
      DAT_0052a400 = (LPVOID)((int)DAT_0052a400 +
                             (iVar5 - sVar7 * iVar5) + (-1 - sVar10) * iVar5 + (int)uStack_14);
      uStack_14 = (byte *)(sVar7 * iVar5);
    }
    *param_2 = 0;
    param_2[2] = sVar7;
    local_16 = sVar7;
  }
  if (local_6 == 1) {
    uVar11 = local_8 << 3;
  }
  else if (local_6 == 2) {
    uVar11 = local_8 << 2;
  }
  else if (local_6 == 4) {
    uVar11 = local_8 * 2;
  }
  else {
    uVar11 = local_8;
    if (local_6 != 8) {
      if (local_6 == 0x10) {
        uVar11 = (short)local_8 >> 1;
      }
      else {
        uVar11 = (short)local_8 >> 2;
      }
    }
  }
  sVar7 = 0;
  sVar10 = param_2[1];
  local_10 = (HGLOBAL)(uint)(ushort)local_10;
  local_1c = param_2[3] - sVar10;
  if (((short)uVar11 <= local_1c) || (sVar10 == 0)) goto LAB_004c3414;
  if (local_6 == 1) {
    sVar7 = sVar10 >> 3;
    local_10 = (HGLOBAL)CONCAT22(sVar7,uVar9);
    param_2[1] = sVar10 + sVar7 * -8;
  }
  else if (local_6 == 2) {
    sVar7 = sVar10 >> 2;
    local_10 = (HGLOBAL)CONCAT22(sVar10,uVar9);
    param_2[1] = sVar10 + sVar7 * -4;
  }
  else if (local_6 == 4) {
    sVar7 = sVar10 >> 1;
    local_10 = (HGLOBAL)CONCAT22(sVar10,uVar9);
    param_2[1] = sVar10 + sVar7 * -2;
  }
  else {
    sVar8 = sVar10;
    if (local_6 != 8) {
      if (local_6 == 0x10) {
        sVar8 = sVar10 * 2;
      }
      else {
        if (local_6 != 0x18) goto LAB_004c33f2;
        sVar8 = sVar10 * 4;
      }
      sVar10 = sVar10 * 3;
    }
    sVar7 = sVar8;
    param_2[1] = 0;
    local_10 = (HGLOBAL)CONCAT22(sVar10,uVar9);
  }
LAB_004c33f2:
  local_20 = local_20 + sVar7;
  uVar11 = param_2[1] + local_1c;
  param_2[3] = uVar11;
  if (param_4 == 0) {
    DAT_0052a400 = (LPVOID)((int)DAT_0052a400 + (int)local_10._2_2_);
  }
LAB_004c3414:
  if (local_6 == 1) {
    local_1a = (ushort)((short)uVar11 + 7 >> 3);
  }
  else if (local_6 == 2) {
    local_1a = (ushort)((short)uVar11 + 3 >> 2);
  }
  else if (local_6 == 4) {
    local_1a = (ushort)((short)uVar11 + 1 >> 1);
  }
  else if ((local_6 == 8) || (local_24 != 0)) {
    local_1a = uVar11;
  }
  else if (local_6 == 0x10) {
    local_1a = uVar11 * 2;
  }
  else {
    local_1a = uVar11 * 4;
  }
  if (param_4 != 0) {
    FUN_004c2c74(DAT_0052a404,param_5,CONCAT22(uStack_4,local_6),uVar11,local_16,&local_a);
    uVar3 = DAT_0052a404[5];
    uStack_14._0_2_ = (undefined2)uVar3;
    uStack_14._2_2_ = (undefined2)(uVar3 >> 0x10);
    if ((DAT_0052a3f8 < (int)uVar3) && (hMem = FUN_004a851e(2,uVar3), hMem != (HGLOBAL)0x0)) {
      GlobalUnlock(DAT_0052a3f4);
      FUN_004a865f(DAT_0052a3f4);
      DAT_0052a3f4 = hMem;
      DAT_0052a3f0 = GlobalLock(hMem);
      DAT_0052a3f8 = CONCAT22(uStack_14._2_2_,(undefined2)uStack_14);
    }
    iVar5 = DAT_0052a448;
    if (CONCAT22(uStack_14._2_2_,(undefined2)uStack_14) < 0x10001) {
      if ((0x10000 < DAT_0052a3f8) && (DAT_0052a448 = DAT_0052a448 + 1, 0x20 < iVar5)) {
        local_10 = FUN_004a851e(2,0x10000);
        if (local_10 != (HGLOBAL)0x0) {
          GlobalUnlock(DAT_0052a3f4);
          FUN_004a865f(DAT_0052a3f4);
          DAT_0052a3f4 = local_10;
          DAT_0052a3f0 = GlobalLock(local_10);
          DAT_0052a3f8 = 0x10000;
        }
      }
    }
    else {
      DAT_0052a448 = 0;
    }
    DAT_0052a400 = DAT_0052a3f0;
  }
  _Src = local_20;
  *(byte *)((int)param_1 + 0x32) = *(byte *)((int)param_1 + 0x32) | 0x20;
  if ((param_3 != 0) && (_Dst = (byte *)((int)DAT_0052a400 + (int)uStack_14), 0 < local_16)) {
    local_20 = (byte *)CONCAT22(local_20._2_2_,local_16);
    do {
      _Dst = _Dst + -(int)local_a;
      uStack_14._0_2_ = SUB42(_Dst,0);
      uStack_14._2_2_ = (undefined2)((uint)_Dst >> 0x10);
      uStack_14 = _Dst;
      if (local_6 < 9) {
        if (local_6 == 8) {
          pbVar4 = _Src;
          pbVar6 = _Dst;
          uVar9 = uVar11;
          if (0 < (short)uVar11) {
            do {
              bVar1 = *pbVar4;
              pbVar4 = pbVar4 + 1;
              *pbVar6 = local_12c[bVar1];
              pbVar6 = pbVar6 + 1;
              uVar9 = uVar9 - 1;
            } while (uVar9 != 0);
          }
        }
        else if (((local_6 == 1) || (local_6 == 4)) || (DAT_0052a7c8 != 0)) {
          FUN_004c30f8(_Dst,_Src,local_1a);
          _Dst = uStack_14;
        }
        else if (local_6 == 2) {
          local_16 = (short)((short)uVar11 + 3 >> 2);
          pbVar4 = _Src;
          pbVar6 = _Dst;
          if (0 < local_16) {
            do {
              bVar1 = *pbVar4;
              pbVar4 = pbVar4 + 1;
              local_10 = (HGLOBAL)CONCAT13(bVar1,(undefined3)local_10);
              *pbVar6 = local_12c[bVar1 >> 6];
              pbVar6[1] = local_12c[(bVar1 & 0x30) >> 4];
              pbVar6[2] = local_12c[(bVar1 & 0xc) >> 2];
              pbVar6[3] = local_12c[bVar1 & 3];
              pbVar6 = pbVar6 + 4;
              local_16 = local_16 + -1;
            } while (local_16 != 0);
          }
        }
        else if ((local_6 == 4) &&
                (local_16 = (short)((short)uVar11 + 1 >> 1), pbVar4 = _Src, pbVar6 = _Dst,
                0 < local_16)) {
          do {
            bVar1 = *pbVar4;
            pbVar4 = pbVar4 + 1;
            local_10 = (HGLOBAL)CONCAT13(bVar1,(undefined3)local_10);
            *pbVar6 = local_12c[bVar1 >> 4];
            pbVar6[1] = local_12c[bVar1 & 0xf];
            pbVar6 = pbVar6 + 2;
            local_16 = local_16 + -1;
          } while (local_16 != 0);
        }
      }
      else if (local_6 == 0x10) {
        FID_conflict__memcpy(_Dst,_Src,(short)uVar11 * 2);
        _Dst = uStack_14;
      }
      else if (local_24 == 0) {
        uVar9 = uVar11 - 1;
        pbVar4 = _Src;
        pbVar6 = _Dst;
        if (0 < (short)uVar9) {
          sVar10 = (short)uVar9 >> 3;
          if ((sVar10 != 0) && (0 < sVar10)) {
            local_10 = (HGLOBAL)CONCAT22(local_10._2_2_,sVar10);
            do {
              sStack_18 = 8;
              do {
                uVar2 = *(undefined4 *)pbVar4;
                pbVar4 = pbVar4 + 4;
                *(undefined4 *)pbVar6 = uVar2;
                pbVar6 = pbVar6 + 3;
                sStack_18 = sStack_18 + -1;
              } while (sStack_18 != 0);
              sVar10 = (ushort)local_10 + -1;
              local_10 = (HGLOBAL)CONCAT22(local_10._2_2_,sVar10);
            } while (sVar10 != 0);
          }
          for (uVar9 = uVar9 & 7; uVar9 != 0; uVar9 = uVar9 - 1) {
            uVar2 = *(undefined4 *)pbVar4;
            pbVar4 = pbVar4 + 4;
            *(undefined4 *)pbVar6 = uVar2;
            pbVar6 = pbVar6 + 3;
          }
        }
        *(undefined2 *)pbVar6 = *(undefined2 *)pbVar4;
        pbVar6[2] = pbVar4[2];
      }
      else {
        pbVar4 = _Src;
        pbVar6 = _Dst;
        uVar9 = uVar11;
        if (0 < (short)uVar11) {
          do {
            *pbVar6 = pbVar4[1];
            uVar9 = uVar9 - 1;
            pbVar4 = pbVar4 + 4;
            pbVar6 = pbVar6 + 1;
          } while (uVar9 != 0);
        }
      }
      _Src = _Src + (short)local_8;
      sVar10 = (short)local_20 + -1;
      local_20 = (byte *)CONCAT22(local_20._2_2_,sVar10);
    } while (sVar10 != 0);
  }
  return;
}


