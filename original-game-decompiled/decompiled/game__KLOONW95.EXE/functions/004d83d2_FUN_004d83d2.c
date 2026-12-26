
/* ==== FUN_004d83d2 @ 004d83d2 ==== 
 * signature: uint __stdcall FUN_004d83d2(ushort param_1, byte * param_2, LPSIZE param_3)
 * body: 004d83d2-004d8581
 */

uint FUN_004d83d2(ushort param_1,byte *param_2,LPSIZE param_3)

{
  uint uVar1;
  ushort uVar2;
  int iVar3;
  byte *pbVar4;
  uint uVar5;
  
  uVar5 = 0;
  if ((int)DAT_0052ad58 < (short)param_1 + 0x21) {
    FUN_004dc6ca(param_1 + 0x21);
  }
  param_3->cy = 0;
  param_3->cx = 0;
  if ((param_1 == 1) && (*param_2 == 0x12)) {
    DAT_005355d0 = 1;
  }
  else {
    DAT_005355d0 = 0;
  }
  if (DAT_005355d0 == 0) {
    iVar3 = FUN_004a76e2(param_2,DAT_0052ad50,param_1);
    param_1 = (ushort)iVar3;
    pbVar4 = (byte *)0x0;
    DAT_0052ad50[(short)param_1] = 0;
    if (param_1 != 0) {
      uVar1 = *(uint *)(DAT_005365d0 + 0x4c);
      if (((uVar1 != 0) && (DAT_00536c08 != 0)) && ((*DAT_0052adb4 & 0x40) == 0)) {
        if ((*(int *)(DAT_0052adb4 + 0x12) == 0) && (DAT_00527ec8 == 0)) {
          uVar5 = FUN_004f2cc9(uVar1,(uint)DAT_00536c08 << 0x10);
          iVar3 = FUN_004f2cf8(uVar5);
          uVar2 = (ushort)iVar3;
        }
        else {
          uVar5 = FUN_004f2cc9(uVar1,(uint)DAT_00536c08 << 0x10);
          uVar2 = FUN_004daf30(uVar5);
        }
        uVar5 = (uint)uVar2;
        SetTextJustification(DAT_0052adb8,uVar5,(uint)DAT_00536c08);
      }
      if ((*DAT_0052adb4 & 0x40) == 0) {
        pbVar4 = (byte *)GetTextExtentPointA(DAT_0052adb8,(LPCSTR)DAT_0052ad50,(int)(short)param_1,
                                             param_3);
        param_3->cx = param_3->cx - *(int *)(DAT_0052adb4 + 0x158);
      }
      else {
        pbVar4 = (byte *)(uVar5 + DAT_00536c06);
        param_3->cx = (LONG)pbVar4;
        param_3->cy = *(LONG *)(DAT_0052adb4 + 0x138);
      }
    }
  }
  else {
    iVar3 = *(int *)(DAT_0052adb4 + 0x150);
    if (DAT_0052b208 <= *(int *)(DAT_0052adb4 + 0x150)) {
      iVar3 = DAT_0052b208;
    }
    param_3->cx = iVar3;
    pbVar4 = DAT_0052adb4;
    param_3->cy = *(LONG *)(DAT_0052adb4 + 0x138);
    *DAT_0052ad50 = 0xbb;
    DAT_0052ad50[1] = 0;
  }
  return CONCAT22((short)((uint)pbVar4 >> 0x10),param_1);
}


