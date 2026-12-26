
/* ==== FUN_1000293d @ 1000293d ==== 
 * signature: undefined4 __stdcall FUN_1000293d(void)
 * body: 1000293d-1000299d
 */

undefined4 FUN_1000293d(void)

{
  DWORD *lpTlsValue;
  BOOL BVar1;
  DWORD DVar2;
  
  FUN_100035ac();
  DAT_1000716c = TlsAlloc();
  if (((DAT_1000716c != 0xffffffff) &&
      (lpTlsValue = FUN_100038d4(1,0x70), lpTlsValue != (DWORD *)0x0)) &&
     (BVar1 = TlsSetValue(DAT_1000716c,lpTlsValue), BVar1 != 0)) {
    DVar2 = GetCurrentThreadId();
    *lpTlsValue = DVar2;
    lpTlsValue[1] = 0xffffffff;
    lpTlsValue[0x14] = (DWORD)&DAT_10008460;
    lpTlsValue[5] = 1;
    return 1;
  }
  return 0;
}


