
/* ==== FUN_1001ead4 @ 1001ead4 ==== 
 * signature: LPVOID __stdcall FUN_1001ead4(void)
 * body: 1001ead4-1001eb1e
 */

LPVOID FUN_1001ead4(void)

{
  LPVOID pvVar1;
  undefined4 *puVar2;
  
  if ((DAT_1002a99c == 0xffffffff) && (DAT_1002a99c = FUN_100183f2(), DAT_1002a99c == 0xffffffff)) {
    return (LPVOID)0x0;
  }
  pvVar1 = TlsGetValue(DAT_1002a99c);
  if (pvVar1 == (LPVOID)0x0) {
    puVar2 = FUN_1001e9a0(0x1ac);
    pvVar1 = (LPVOID)0x0;
    if (puVar2 != (undefined4 *)0x0) {
      pvVar1 = FUN_1001e8a9(puVar2);
      return pvVar1;
    }
  }
  return pvVar1;
}


