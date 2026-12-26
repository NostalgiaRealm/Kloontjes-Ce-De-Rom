
/* ==== FUN_10015b33 @ 10015b33 ==== 
 * signature: DWORD * __stdcall FUN_10015b33(void)
 * body: 10015b33-10015b95
 */

DWORD * FUN_10015b33(void)

{
  DWORD *lpTlsValue;
  BOOL BVar1;
  DWORD DVar2;
  
  lpTlsValue = TlsGetValue(DAT_100355e0);
  if (lpTlsValue == (DWORD *)0x0) {
    lpTlsValue = FUN_100150da(1,0x70);
    if ((lpTlsValue != (DWORD *)0x0) && (BVar1 = TlsSetValue(DAT_100355e0,lpTlsValue), BVar1 != 0))
    {
      DVar2 = GetCurrentThreadId();
      *lpTlsValue = DVar2;
      lpTlsValue[1] = 0xffffffff;
      lpTlsValue[5] = 1;
      lpTlsValue[0x14] = (DWORD)&DAT_10036560;
      return lpTlsValue;
    }
    FUN_100142a9(0x10);
  }
  return lpTlsValue;
}


