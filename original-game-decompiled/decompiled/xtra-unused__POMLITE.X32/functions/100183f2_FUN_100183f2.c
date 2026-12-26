
/* ==== FUN_100183f2 @ 100183f2 ==== 
 * signature: DWORD __stdcall FUN_100183f2(void)
 * body: 100183f2-1001841e
 */

DWORD FUN_100183f2(void)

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


