
/* ==== FUN_100029df @ 100029df ==== 
 * signature: DWORD * __stdcall FUN_100029df(void)
 * body: 100029df-10002a41
 */

DWORD * FUN_100029df(void)

{
  DWORD *lpTlsValue;
  BOOL BVar1;
  DWORD DVar2;
  
  lpTlsValue = TlsGetValue(DAT_1000716c);
  if (lpTlsValue == (DWORD *)0x0) {
    lpTlsValue = FUN_100038d4(1,0x70);
    if ((lpTlsValue != (DWORD *)0x0) && (BVar1 = TlsSetValue(DAT_1000716c,lpTlsValue), BVar1 != 0))
    {
      DVar2 = GetCurrentThreadId();
      *lpTlsValue = DVar2;
      lpTlsValue[1] = 0xffffffff;
      lpTlsValue[5] = 1;
      lpTlsValue[0x14] = (DWORD)&DAT_10008460;
      return lpTlsValue;
    }
    FUN_1000279c(0x10);
  }
  return lpTlsValue;
}


