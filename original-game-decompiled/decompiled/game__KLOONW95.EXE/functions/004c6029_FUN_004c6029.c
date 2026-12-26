
/* ==== FUN_004c6029 @ 004c6029 ==== 
 * signature: HBRUSH __stdcall FUN_004c6029(short param_1, int param_2)
 * body: 004c6029-004c617d
 */

HBRUSH FUN_004c6029(short param_1,int param_2)

{
  HGDIOBJ pvVar1;
  HBRUSH h;
  HGDIOBJ pvVar2;
  undefined4 *puVar3;
  byte *pbVar4;
  
  puVar3 = (undefined4 *)0x0;
  pbVar4 = (byte *)0x0;
  h = DAT_005367a0;
  if (DAT_0052a734 == 0) {
    if (*(short *)(DAT_005365d0 + 6) < 0) {
      if (param_1 == 2) {
        puVar3 = *(undefined4 **)(DAT_005365d0 + 0x3e);
      }
      else if (param_1 == 0) {
        puVar3 = *(undefined4 **)(DAT_005365d0 + 0x3a);
      }
      else if (param_1 == 1) {
        puVar3 = *(undefined4 **)(DAT_005365d0 + 0x20);
      }
      h = FUN_004c5d7a((short *)*puVar3);
    }
    else {
      if (param_1 == 2) {
        pbVar4 = (byte *)(DAT_005365d0 + 0x28);
      }
      else if (param_1 == 0) {
        pbVar4 = (byte *)(DAT_005365d0 + 0x3a);
      }
      else if (param_1 == 1) {
        pbVar4 = (byte *)(DAT_005365d0 + 0x20);
      }
      h = FUN_004c5932(1,0,pbVar4,*(undefined4 *)(DAT_0052adb4 + 0xf2),
                       (uint)*(ushort *)(DAT_0052adb4 + 0xf6),*(undefined4 *)(DAT_0052adb4 + 0xf8),
                       (uint)*(ushort *)(DAT_0052adb4 + 0xfc));
      FUN_004c5b38(pbVar4,1);
    }
    if (((param_2 != 0) && (*(HBRUSH *)(DAT_0052adb4 + 0x4e) != h)) && (h != (HBRUSH)0x0)) {
      if (*(short *)(DAT_0052adb4 + 0x16e) != 0) {
        SetBrushOrgEx(DAT_0052adb8,(int)*(short *)(DAT_0052adb4 + 0x170),
                      (int)*(short *)(DAT_0052adb4 + 0x172),(LPPOINT)0x0);
        UnrealizeObject(h);
      }
      pvVar1 = *(HGDIOBJ *)(DAT_0052adb4 + 0x4e);
      *(HBRUSH *)(DAT_0052adb4 + 0x4e) = h;
      pvVar2 = SelectObject(DAT_0052adb8,*(HGDIOBJ *)(DAT_0052adb4 + 0x4e));
      if ((DAT_0052ad9c != 0) && (FUN_004c5abc(pvVar2), pvVar1 != pvVar2)) {
        FUN_004c5abc(pvVar1);
      }
    }
  }
  return h;
}


