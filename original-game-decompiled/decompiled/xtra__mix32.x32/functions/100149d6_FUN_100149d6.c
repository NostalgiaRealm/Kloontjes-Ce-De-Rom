
/* ==== FUN_100149d6 @ 100149d6 ==== 
 * signature: undefined4 __stdcall FUN_100149d6(void)
 * body: 100149d6-10014a36
 */

undefined4 FUN_100149d6(void)

{
  DWORD *lpTlsValue;
  BOOL BVar1;
  DWORD DVar2;
  
  FUN_10012d07();
  DAT_1001d128 = TlsAlloc();
  if (((DAT_1001d128 != 0xffffffff) &&
      (lpTlsValue = FUN_1001647e(1,0x70), lpTlsValue != (DWORD *)0x0)) &&
     (BVar1 = TlsSetValue(DAT_1001d128,lpTlsValue), BVar1 != 0)) {
    DVar2 = GetCurrentThreadId();
    *lpTlsValue = DVar2;
    lpTlsValue[1] = 0xffffffff;
    lpTlsValue[0x14] = (DWORD)&DAT_1001e010;
    lpTlsValue[5] = 1;
    return 1;
  }
  return 0;
}


