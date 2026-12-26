
/* ==== FUN_1001f340 @ 1001f340 ==== 
 * signature: LPVOID __cdecl FUN_1001f340(LPVOID param_1, uint param_2)
 * body: 1001f340-1001f3ae
 */

LPVOID __cdecl FUN_1001f340(LPVOID param_1,uint param_2)

{
  LPVOID pvVar1;
  int iVar2;
  
  if (param_1 == (LPVOID)0x0) {
    pvVar1 = (LPVOID)FUN_1001a720(param_2);
    return pvVar1;
  }
  if (param_2 != 0) {
    do {
      if (param_2 < 0xffffffe1) {
        pvVar1 = HeapReAlloc(DAT_10033d74,0,param_1,param_2);
      }
      else {
        pvVar1 = (LPVOID)0x0;
      }
      if (pvVar1 != (LPVOID)0x0) {
        return pvVar1;
      }
      if (DAT_10031c54 == 0) {
        return (LPVOID)0x0;
      }
      iVar2 = __callnewh(param_2);
    } while (iVar2 != 0);
    return (LPVOID)0x0;
  }
  FUN_10016750(param_1);
  return (LPVOID)0x0;
}


