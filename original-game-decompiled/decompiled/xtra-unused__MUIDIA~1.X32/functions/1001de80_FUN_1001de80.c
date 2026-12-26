
/* ==== FUN_1001de80 @ 1001de80 ==== 
 * signature: LPVOID __cdecl FUN_1001de80(LPVOID param_1, uint param_2)
 * body: 1001de80-1001deee
 */

LPVOID __cdecl FUN_1001de80(LPVOID param_1,uint param_2)

{
  LPVOID pvVar1;
  int iVar2;
  
  if (param_1 == (LPVOID)0x0) {
    pvVar1 = (LPVOID)FUN_1001da70(param_2);
    return pvVar1;
  }
  if (param_2 != 0) {
    do {
      if (param_2 < 0xffffffe1) {
        pvVar1 = HeapReAlloc(DAT_1002d1e4,0,param_1,param_2);
      }
      else {
        pvVar1 = (LPVOID)0x0;
      }
      if (pvVar1 != (LPVOID)0x0) {
        return pvVar1;
      }
      if (DAT_1002bcb8 == 0) {
        return (LPVOID)0x0;
      }
      iVar2 = FUN_10019510(param_2);
    } while (iVar2 != 0);
    return (LPVOID)0x0;
  }
  FUN_10019760(param_1);
  return (LPVOID)0x0;
}


