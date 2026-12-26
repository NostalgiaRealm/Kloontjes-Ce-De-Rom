
/* ==== FUN_100172a1 @ 100172a1 ==== 
 * signature: DWORD * __stdcall FUN_100172a1(void)
 * body: 100172a1-10017303
 */

DWORD * FUN_100172a1(void)

{
  DWORD *lpTlsValue;
  BOOL BVar1;
  DWORD DVar2;
  
  lpTlsValue = TlsGetValue(DAT_1001ef10);
  if (lpTlsValue == (DWORD *)0x0) {
    lpTlsValue = FUN_10018ba2(1,0x70);
    if ((lpTlsValue != (DWORD *)0x0) && (BVar1 = TlsSetValue(DAT_1001ef10,lpTlsValue), BVar1 != 0))
    {
      DVar2 = GetCurrentThreadId();
      *lpTlsValue = DVar2;
      lpTlsValue[1] = 0xffffffff;
      lpTlsValue[5] = 1;
      lpTlsValue[0x14] = (DWORD)&DAT_100200d8;
      return lpTlsValue;
    }
    FUN_100154c7(0x10);
  }
  return lpTlsValue;
}


