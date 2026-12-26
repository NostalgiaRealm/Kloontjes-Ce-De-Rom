
/* ==== FUN_10015ab1 @ 10015ab1 ==== 
 * signature: undefined4 __stdcall FUN_10015ab1(void)
 * body: 10015ab1-10015b11
 */

undefined4 FUN_10015ab1(void)

{
  DWORD *lpTlsValue;
  BOOL BVar1;
  DWORD DVar2;
  
  FUN_100160ed();
  DAT_100355e0 = TlsAlloc();
  if (((DAT_100355e0 != 0xffffffff) &&
      (lpTlsValue = FUN_100150da(1,0x70), lpTlsValue != (DWORD *)0x0)) &&
     (BVar1 = TlsSetValue(DAT_100355e0,lpTlsValue), BVar1 != 0)) {
    DVar2 = GetCurrentThreadId();
    *lpTlsValue = DVar2;
    lpTlsValue[1] = 0xffffffff;
    lpTlsValue[0x14] = (DWORD)&DAT_10036560;
    lpTlsValue[5] = 1;
    return 1;
  }
  return 0;
}


