
/* ==== FUN_100220e1 @ 100220e1 ==== 
 * signature: DWORD __stdcall FUN_100220e1(void)
 * body: 100220e1-1002210d
 */

DWORD FUN_100220e1(void)

{
  DWORD DVar1;
  DWORD DVar2;
  
  DVar1 = TlsAlloc();
  DVar2 = GetVersion();
  if (((DVar2 & 0x80000000) != 0) && ((byte)DVar2 < 4)) {
    while (DVar1 < 3) {
      DVar1 = TlsAlloc();
    }
  }
  return DVar1;
}


