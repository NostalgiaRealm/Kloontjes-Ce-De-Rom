
/* ==== FUN_1002885f @ 1002885f ==== 
 * signature: LPVOID __stdcall FUN_1002885f(void)
 * body: 1002885f-100288a9
 */

LPVOID FUN_1002885f(void)

{
  LPVOID pvVar1;
  undefined4 *puVar2;
  
  if ((DAT_10034d0c == 0xffffffff) && (DAT_10034d0c = FUN_100220e1(), DAT_10034d0c == 0xffffffff)) {
    return (LPVOID)0x0;
  }
  pvVar1 = TlsGetValue(DAT_10034d0c);
  if (pvVar1 == (LPVOID)0x0) {
    puVar2 = FUN_1002872b(0x1ac);
    pvVar1 = (LPVOID)0x0;
    if (puVar2 != (undefined4 *)0x0) {
      pvVar1 = FUN_10028634(puVar2);
      return pvVar1;
    }
  }
  return pvVar1;
}


