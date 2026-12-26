
/* ==== FUN_004d9fe5 @ 004d9fe5 ==== 
 * signature: undefined __stdcall FUN_004d9fe5(ushort * param_1, HDC param_2)
 * body: 004d9fe5-004da0c2
 */

void FUN_004d9fe5(ushort *param_1,HDC param_2)

{
  ushort *puVar1;
  byte bVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  HGDIOBJ pvVar5;
  
  uVar4 = DAT_0052adb8;
  uVar3 = DAT_0052adb4;
  bVar2 = (byte)DAT_0052ad9c;
  DAT_0052adb4 = param_1;
  DAT_0052adb8 = param_2;
  DAT_0052ad9c = *param_1 & 0x80;
  if ((param_1 != (ushort *)0x0) && (param_2 != (HDC)0x0)) {
    if ((*(byte *)((int)param_1 + 0x49) & 0x80) == 0) {
      FUN_004da232();
    }
    if (*(HGDIOBJ *)(DAT_0052adb4 + 0x25) != (HGDIOBJ)0x0) {
      DeleteObject(*(HGDIOBJ *)(DAT_0052adb4 + 0x25));
      puVar1 = DAT_0052adb4;
      puVar1[0x25] = 0;
      puVar1[0x26] = 0;
    }
    if (DAT_0052a358 == DAT_0052adb8) {
      if (DAT_0052a368 == (HGDIOBJ)0x0) {
        pvVar5 = (HGDIOBJ)0x0;
      }
      else {
        pvVar5 = FUN_004c54d1(DAT_0052adb8,DAT_0052a368);
        DAT_0052a368 = (HGDIOBJ)0x0;
      }
    }
    else {
      pvVar5 = GetStockObject(0xd);
      pvVar5 = FUN_004c54d1(DAT_0052adb8,pvVar5);
    }
    FUN_004d8582((HDC)0x0,pvVar5);
    FUN_004c5558();
  }
  DAT_0052adb4 = (ushort *)uVar3;
  DAT_0052adb8 = (HDC)uVar4;
  DAT_0052ad9c = (uint)bVar2;
  return;
}


