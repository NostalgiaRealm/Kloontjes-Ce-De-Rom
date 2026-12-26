
/* ==== FUN_1000d652 @ 1000d652 ==== 
 * signature: undefined4 __stdcall FUN_1000d652(void)
 * body: 1000d652-1000d6b2
 */

undefined4 FUN_1000d652(void)

{
  DWORD *lpTlsValue;
  BOOL BVar1;
  DWORD DVar2;
  
  FUN_1000dc8e();
  DAT_1002b228 = TlsAlloc();
  if (((DAT_1002b228 != 0xffffffff) &&
      (lpTlsValue = FUN_1000cc7b(1,0x70), lpTlsValue != (DWORD *)0x0)) &&
     (BVar1 = TlsSetValue(DAT_1002b228,lpTlsValue), BVar1 != 0)) {
    DVar2 = GetCurrentThreadId();
    *lpTlsValue = DVar2;
    lpTlsValue[1] = 0xffffffff;
    lpTlsValue[0x14] = (DWORD)&DAT_1002c118;
    lpTlsValue[5] = 1;
    return 1;
  }
  return 0;
}


