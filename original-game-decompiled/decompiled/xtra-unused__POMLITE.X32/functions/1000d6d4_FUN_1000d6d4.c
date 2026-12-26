
/* ==== FUN_1000d6d4 @ 1000d6d4 ==== 
 * signature: DWORD * __stdcall FUN_1000d6d4(void)
 * body: 1000d6d4-1000d736
 */

DWORD * FUN_1000d6d4(void)

{
  DWORD *lpTlsValue;
  BOOL BVar1;
  DWORD DVar2;
  
  lpTlsValue = TlsGetValue(DAT_1002b228);
  if (lpTlsValue == (DWORD *)0x0) {
    lpTlsValue = FUN_1000cc7b(1,0x70);
    if ((lpTlsValue != (DWORD *)0x0) && (BVar1 = TlsSetValue(DAT_1002b228,lpTlsValue), BVar1 != 0))
    {
      DVar2 = GetCurrentThreadId();
      *lpTlsValue = DVar2;
      lpTlsValue[1] = 0xffffffff;
      lpTlsValue[5] = 1;
      lpTlsValue[0x14] = (DWORD)&DAT_1002c118;
      return lpTlsValue;
    }
    FUN_1000be4c(0x10);
  }
  return lpTlsValue;
}


