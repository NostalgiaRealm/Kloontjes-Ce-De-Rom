
/* ==== FUN_10009870 @ 10009870 ==== 
 * signature: LPVOID __cdecl FUN_10009870(LPVOID param_1, uint param_2)
 * body: 10009870-100098de
 */

LPVOID __cdecl FUN_10009870(LPVOID param_1,uint param_2)

{
  LPVOID pvVar1;
  int iVar2;
  
  if (param_1 == (LPVOID)0x0) {
    pvVar1 = (LPVOID)FUN_100082d0(param_2);
    return pvVar1;
  }
  if (param_2 != 0) {
    do {
      if (param_2 < 0xffffffe1) {
        pvVar1 = HeapReAlloc(DAT_1000b894,0,param_1,param_2);
      }
      else {
        pvVar1 = (LPVOID)0x0;
      }
      if (pvVar1 != (LPVOID)0x0) {
        return pvVar1;
      }
      if (DAT_1000b520 == 0) {
        return (LPVOID)0x0;
      }
      iVar2 = FUN_100074b0(param_2);
    } while (iVar2 != 0);
    return (LPVOID)0x0;
  }
  FUN_100082b0(param_1);
  return (LPVOID)0x0;
}


