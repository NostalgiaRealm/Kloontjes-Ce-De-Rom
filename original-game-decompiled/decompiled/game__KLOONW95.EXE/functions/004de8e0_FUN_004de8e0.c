
/* ==== FUN_004de8e0 @ 004de8e0 ==== 
 * signature: undefined __stdcall FUN_004de8e0(void)
 * body: 004de8e0-004de964
 */

void FUN_004de8e0(void)

{
  byte bVar1;
  HGDIOBJ pvVar2;
  
  if ((*(byte *)(DAT_0052adb4 + 0x49) & 0x80) == 0) {
    FUN_004da232();
  }
  if (*(HGDIOBJ *)(DAT_0052adb4 + 0x4a) != (HGDIOBJ)0x0) {
    DeleteObject(*(HGDIOBJ *)(DAT_0052adb4 + 0x4a));
    *(undefined4 *)(DAT_0052adb4 + 0x4a) = 0;
  }
  pvVar2 = GetStockObject(0xd);
  pvVar2 = FUN_004c54d1(DAT_0052adb8,pvVar2);
  FUN_004d8582((HDC)0x0,pvVar2);
  *(undefined4 *)(DAT_0052adb4 + 0x112) = 0;
  *(undefined4 *)(DAT_0052adb4 + 0x10e) = 1;
  bVar1 = (byte)DAT_0052ad9c;
  DAT_0052ad9c = 1;
  FUN_004c5558();
  DAT_0052ad9c = (uint)bVar1;
  return;
}


