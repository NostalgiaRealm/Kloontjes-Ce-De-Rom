
/* ==== FUN_004ccc0a @ 004ccc0a ==== 
 * signature: undefined __stdcall FUN_004ccc0a(int param_1, undefined4 param_2, undefined4 param_3, int param_4, undefined4 param_5, undefined4 param_6, int param_7)
 * body: 004ccc0a-004cd0f1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004ccc0a(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
                 undefined4 param_6,int param_7)

{
  undefined4 uVar1;
  undefined4 uVar2;
  ushort uVar3;
  short *psVar4;
  short *psVar5;
  int iVar6;
  short sVar7;
  short sVar8;
  short local_18;
  short sStack_16;
  short local_14;
  short sStack_12;
  undefined4 local_10;
  undefined4 local_c;
  short local_8;
  short local_6;
  
  psVar4 = (short *)(param_4 + 6);
  local_10 = *(undefined4 *)psVar4;
  local_c = *(undefined4 *)(param_4 + 10);
  psVar5 = (short *)(param_1 + 6);
  uVar1 = *(undefined4 *)psVar5;
  sVar8 = DAT_005367d4 - DAT_005367d0;
  sVar7 = DAT_005367d6 - DAT_005367d2;
  uVar2 = *(undefined4 *)(param_1 + 10);
  local_6 = DAT_005367e4 - DAT_005367e0;
  local_8 = DAT_005367e6 - DAT_005367e2;
  _DAT_005354b8 = param_2;
  _DAT_005354bc = param_3;
  _DAT_005354a0 = param_5;
  _DAT_005354a4 = param_6;
  if (param_7 != 0) {
    FUN_004de7d0((short *)(param_7 + 2),(short *)&local_10,(short *)&local_10);
  }
  uVar3 = FUN_004dc388((ushort *)&local_10);
  if ((char)uVar3 == '\0') {
    if (DAT_005354a2 < local_10._2_2_) {
      _DAT_005354a0 = CONCAT22(local_10._2_2_,DAT_005354a0);
      if (local_8 == sVar7) {
        _DAT_005354b8 = CONCAT22((DAT_005367e2 - DAT_005367d2) + local_10._2_2_,DAT_005354b8);
      }
      else {
        iVar6 = MulDiv((int)local_10._2_2_ - (int)DAT_005367d2,(int)local_8,(int)sVar7);
        _DAT_005354b8 = CONCAT22(DAT_005367e2 + (short)iVar6,DAT_005354b8);
      }
    }
    if (DAT_005354a0 < (short)(ushort)local_10) {
      _DAT_005354a0 = CONCAT22(DAT_005354a2,(ushort)local_10);
      if (local_6 == sVar8) {
        _DAT_005354b8 = CONCAT22(DAT_005354ba,(DAT_005367e0 - DAT_005367d0) + (ushort)local_10);
      }
      else {
        iVar6 = MulDiv((int)(short)(ushort)local_10 - (int)DAT_005367d0,(int)local_6,(int)sVar8);
        _DAT_005354b8 = CONCAT22(DAT_005354ba,DAT_005367e0 + (short)iVar6);
      }
    }
    if (local_c._2_2_ < DAT_005354a6) {
      _DAT_005354a4 = CONCAT22(local_c._2_2_,DAT_005354a4);
      if (local_8 == sVar7) {
        _DAT_005354bc = CONCAT22((DAT_005367e2 - DAT_005367d2) + local_c._2_2_,DAT_005354bc);
      }
      else {
        iVar6 = MulDiv((int)local_c._2_2_ - (int)DAT_005367d2,(int)local_8,(int)sVar7);
        _DAT_005354bc = CONCAT22(DAT_005367e2 + (short)iVar6,DAT_005354bc);
      }
    }
    if ((short)local_c < DAT_005354a4) {
      _DAT_005354a4 = CONCAT22(DAT_005354a6,(short)local_c);
      if (local_6 == sVar8) {
        _DAT_005354bc = CONCAT22(DAT_005354be,(DAT_005367e0 - DAT_005367d0) + (short)local_c);
      }
      else {
        iVar6 = MulDiv((int)(short)local_c - (int)DAT_005367d0,(int)local_6,(int)sVar8);
        _DAT_005354bc = CONCAT22(DAT_005354be,DAT_005367e0 + (short)iVar6);
      }
    }
  }
  else {
    _DAT_005354a0 = local_10;
    _DAT_005354a4 = local_c;
  }
  sStack_16 = (short)((uint)uVar1 >> 0x10);
  if (DAT_005354ba < sStack_16) {
    _DAT_005354b8 = CONCAT22(sStack_16,DAT_005354b8);
    if (local_8 == sVar7) {
      _DAT_005354a0 = CONCAT22((DAT_005367d2 - DAT_005367e2) + sStack_16,DAT_005354a0);
    }
    else {
      iVar6 = MulDiv((int)sStack_16 - (int)DAT_005367e2,(int)sVar7,(int)local_8);
      _DAT_005354a0 = CONCAT22(DAT_005367d2 + (short)iVar6,DAT_005354a0);
    }
  }
  local_18 = (short)uVar1;
  if (DAT_005354b8 < local_18) {
    _DAT_005354b8 = CONCAT22(DAT_005354ba,local_18);
    if (local_6 == sVar8) {
      _DAT_005354a0 = CONCAT22(DAT_005354a2,(DAT_005367d0 - DAT_005367e0) + local_18);
    }
    else {
      iVar6 = MulDiv((int)local_18 - (int)DAT_005367e0,(int)sVar8,(int)local_6);
      _DAT_005354a0 = CONCAT22(DAT_005354a2,DAT_005367d0 + (short)iVar6);
    }
  }
  sStack_12 = (short)((uint)uVar2 >> 0x10);
  if (sStack_12 < DAT_005354be) {
    _DAT_005354bc = CONCAT22(sStack_12,DAT_005354bc);
    if (local_8 == sVar7) {
      _DAT_005354a4 = CONCAT22((DAT_005367d2 - DAT_005367e2) + sStack_12,DAT_005354a4);
    }
    else {
      iVar6 = MulDiv((int)sStack_12 - (int)DAT_005367e2,(int)sVar7,(int)local_8);
      _DAT_005354a4 = CONCAT22(DAT_005367d2 + (short)iVar6,DAT_005354a4);
    }
  }
  local_14 = (short)uVar2;
  if (local_14 < DAT_005354bc) {
    _DAT_005354bc = CONCAT22(DAT_005354be,local_14);
    if (local_6 == sVar8) {
      _DAT_005354a4 = CONCAT22(DAT_005354a6,(DAT_005367d0 - DAT_005367e0) + local_14);
    }
    else {
      iVar6 = MulDiv((int)local_14 - (int)DAT_005367e0,(int)sVar8,(int)local_6);
      _DAT_005354a4 = CONCAT22(DAT_005354a6,DAT_005367d0 + (short)iVar6);
    }
  }
  if (param_7 != 0) {
    _DAT_005354c8 = _DAT_005354a0;
    _DAT_005354cc = _DAT_005354a4;
    FUN_004dd934(&DAT_005354c8,-*(short *)(param_7 + 4),-*(short *)(param_7 + 2));
  }
  FUN_004dd934(&DAT_005354b8,-*(short *)(param_1 + 8),-*psVar5);
  FUN_004dd934(&DAT_005354a0,-*(short *)(param_4 + 8),-*psVar4);
  FUN_004dd934(&DAT_005367e0,-*(short *)(param_1 + 8),-*psVar5);
  FUN_004dd934(&DAT_005367d0,-*(short *)(param_4 + 8),-*psVar4);
  DAT_0053678e = DAT_005354be - DAT_005354ba;
  DAT_00536746 = DAT_005354bc - DAT_005354b8;
  DAT_0053677c = DAT_005354a6 - DAT_005354a2;
  DAT_00536796 = DAT_005354a4 - DAT_005354a0;
  return;
}


