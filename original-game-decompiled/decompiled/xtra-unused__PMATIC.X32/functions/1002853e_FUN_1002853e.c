
/* ==== FUN_1002853e @ 1002853e ==== 
 * signature: undefined4 * __cdecl FUN_1002853e(SIZE_T param_1)
 * body: 1002853e-1002858f
 */

undefined4 * __cdecl FUN_1002853e(SIZE_T param_1)

{
  undefined4 *lpTlsValue;
  
  if (DAT_1002c16c == 0) {
    DAT_1002c16c = 1;
    lpTlsValue = (undefined4 *)&DAT_1002c170;
  }
  else {
    lpTlsValue = LocalAlloc(0,param_1);
  }
  if (lpTlsValue != (undefined4 *)0x0) {
    FUN_100142cc(lpTlsValue,0,param_1);
  }
  if (DAT_10034d08 != 0xffffffff) {
    TlsSetValue(DAT_10034d08,lpTlsValue);
  }
  return lpTlsValue;
}


