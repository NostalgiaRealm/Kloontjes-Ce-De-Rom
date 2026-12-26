
/* ==== FUN_10014a58 @ 10014a58 ==== 
 * signature: DWORD * __stdcall FUN_10014a58(void)
 * body: 10014a58-10014aba
 */

DWORD * FUN_10014a58(void)

{
  DWORD *lpTlsValue;
  BOOL BVar1;
  DWORD DVar2;
  
  lpTlsValue = TlsGetValue(DAT_1001d128);
  if (lpTlsValue == (DWORD *)0x0) {
    lpTlsValue = FUN_1001647e(1,0x70);
    if ((lpTlsValue != (DWORD *)0x0) && (BVar1 = TlsSetValue(DAT_1001d128,lpTlsValue), BVar1 != 0))
    {
      DVar2 = GetCurrentThreadId();
      *lpTlsValue = DVar2;
      lpTlsValue[1] = 0xffffffff;
      lpTlsValue[5] = 1;
      lpTlsValue[0x14] = (DWORD)&DAT_1001e010;
      return lpTlsValue;
    }
    FUN_10012831(0x10);
  }
  return lpTlsValue;
}


