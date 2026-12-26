
/* ==== FUN_10007730 @ 10007730 ==== 
 * signature: LPVOID __cdecl FUN_10007730(LPVOID param_1, uint param_2)
 * body: 10007730-1000779e
 */

LPVOID __cdecl FUN_10007730(LPVOID param_1,uint param_2)

{
  LPVOID pvVar1;
  int iVar2;
  
  if (param_1 == (LPVOID)0x0) {
    pvVar1 = (LPVOID)FUN_10006190(param_2);
    return pvVar1;
  }
  if (param_2 != 0) {
    do {
      if (param_2 < 0xffffffe1) {
        pvVar1 = HeapReAlloc(DAT_100098b4,0,param_1,param_2);
      }
      else {
        pvVar1 = (LPVOID)0x0;
      }
      if (pvVar1 != (LPVOID)0x0) {
        return pvVar1;
      }
      if (DAT_10009530 == 0) {
        return (LPVOID)0x0;
      }
      iVar2 = FUN_10004f60(param_2);
    } while (iVar2 != 0);
    return (LPVOID)0x0;
  }
  FUN_100055c0(param_1);
  return (LPVOID)0x0;
}


