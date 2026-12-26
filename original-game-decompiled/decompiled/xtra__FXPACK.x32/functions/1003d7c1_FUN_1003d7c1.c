
/* ==== FUN_1003d7c1 @ 1003d7c1 ==== 
 * signature: undefined FUN_1003d7c1(void)
 * body: 1003d7c1-1003d82e
 */

LPVOID FUN_1003d7c1(undefined4 param_1,LPVOID param_2,uint param_3)

{
  LPVOID pvVar1;
  int iVar2;
  
  if (param_2 == (LPVOID)0x0) {
    pvVar1 = (LPVOID)FUN_100334e0(param_3);
    return pvVar1;
  }
  if (param_3 != 0) {
    do {
      if (param_3 < 0xffffffe1) {
        pvVar1 = HeapReAlloc(DAT_10046cbc,0,param_2,param_3);
      }
      else {
        pvVar1 = (LPVOID)0x0;
      }
      if (pvVar1 != (LPVOID)0x0) {
        return pvVar1;
      }
      if (DAT_10043b44 == 0) {
        return (LPVOID)0x0;
      }
      iVar2 = __callnewh(param_3);
    } while (iVar2 != 0);
    return (LPVOID)0x0;
  }
  FUN_100334c0(param_2);
  return (LPVOID)0x0;
}


