
/* ==== FUN_1000f8b0 @ 1000f8b0 ==== 
 * signature: LPVOID __cdecl FUN_1000f8b0(LPVOID param_1, uint param_2)
 * body: 1000f8b0-1000f91e
 */

LPVOID __cdecl FUN_1000f8b0(LPVOID param_1,uint param_2)

{
  LPVOID pvVar1;
  int iVar2;
  
  if (param_1 == (LPVOID)0x0) {
    pvVar1 = (LPVOID)FUN_1000e990(param_2);
    return pvVar1;
  }
  if (param_2 != 0) {
    do {
      if (param_2 < 0xffffffe1) {
        pvVar1 = HeapReAlloc(DAT_10029ba4,0,param_1,param_2);
      }
      else {
        pvVar1 = (LPVOID)0x0;
      }
      if (pvVar1 != (LPVOID)0x0) {
        return pvVar1;
      }
      if (DAT_10025304 == 0) {
        return (LPVOID)0x0;
      }
      iVar2 = __callnewh(param_2);
    } while (iVar2 != 0);
    return (LPVOID)0x0;
  }
  FUN_1000ea10(param_1);
  return (LPVOID)0x0;
}


