
/* ==== FUN_1001e7b3 @ 1001e7b3 ==== 
 * signature: undefined4 * __cdecl FUN_1001e7b3(SIZE_T param_1)
 * body: 1001e7b3-1001e804
 */

undefined4 * __cdecl FUN_1001e7b3(SIZE_T param_1)

{
  undefined4 *lpTlsValue;
  
  if (DAT_1002316c == 0) {
    DAT_1002316c = 1;
    lpTlsValue = (undefined4 *)&DAT_10023170;
  }
  else {
    lpTlsValue = LocalAlloc(0,param_1);
  }
  if (lpTlsValue != (undefined4 *)0x0) {
    FUN_1000be6c(lpTlsValue,0,param_1);
  }
  if (DAT_1002a998 != 0xffffffff) {
    TlsSetValue(DAT_1002a998,lpTlsValue);
  }
  return lpTlsValue;
}


