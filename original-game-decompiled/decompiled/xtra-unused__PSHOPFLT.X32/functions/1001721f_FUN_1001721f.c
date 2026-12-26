
/* ==== FUN_1001721f @ 1001721f ==== 
 * signature: undefined4 __stdcall FUN_1001721f(void)
 * body: 1001721f-1001727f
 */

undefined4 FUN_1001721f(void)

{
  DWORD *lpTlsValue;
  BOOL BVar1;
  DWORD DVar2;
  
  FUN_1001599d();
  DAT_1001ef10 = TlsAlloc();
  if (((DAT_1001ef10 != 0xffffffff) &&
      (lpTlsValue = FUN_10018ba2(1,0x70), lpTlsValue != (DWORD *)0x0)) &&
     (BVar1 = TlsSetValue(DAT_1001ef10,lpTlsValue), BVar1 != 0)) {
    DVar2 = GetCurrentThreadId();
    *lpTlsValue = DVar2;
    lpTlsValue[1] = 0xffffffff;
    lpTlsValue[0x14] = (DWORD)&DAT_100200d8;
    lpTlsValue[5] = 1;
    return 1;
  }
  return 0;
}


