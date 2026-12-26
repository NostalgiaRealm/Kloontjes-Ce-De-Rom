
/* ==== FUN_1000d480 @ 1000d480 ==== 
 * signature: LPVOID __cdecl FUN_1000d480(LPVOID param_1, uint param_2)
 * body: 1000d480-1000d4ee
 */

LPVOID __cdecl FUN_1000d480(LPVOID param_1,uint param_2)

{
  LPVOID pvVar1;
  int iVar2;
  
  if (param_1 == (LPVOID)0x0) {
    pvVar1 = (LPVOID)FUN_100065e0(param_2);
    return pvVar1;
  }
  if (param_2 != 0) {
    do {
      if (param_2 < 0xffffffe1) {
        pvVar1 = HeapReAlloc(DAT_100130b8,0,param_1,param_2);
      }
      else {
        pvVar1 = (LPVOID)0x0;
      }
      if (pvVar1 != (LPVOID)0x0) {
        return pvVar1;
      }
      if (DAT_10010938 == 0) {
        return (LPVOID)0x0;
      }
      iVar2 = __callnewh(param_2);
    } while (iVar2 != 0);
    return (LPVOID)0x0;
  }
  FUN_100065c0(param_1);
  return (LPVOID)0x0;
}


