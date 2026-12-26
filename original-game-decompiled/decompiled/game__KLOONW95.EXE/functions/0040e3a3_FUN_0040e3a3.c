
/* ==== FUN_0040e3a3 @ 0040e3a3 ==== 
 * signature: undefined4 __stdcall FUN_0040e3a3(void)
 * body: 0040e3a3-0040e3c4
 */

undefined4 FUN_0040e3a3(void)

{
  DWORD DVar1;
  undefined4 uVar2;
  
  DVar1 = GetVersion();
  if ((byte)DVar1 < 4) {
    if (((byte)DVar1 != 3) || (uVar2 = 1, (byte)(DVar1 >> 8) < 0x5f)) {
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}


