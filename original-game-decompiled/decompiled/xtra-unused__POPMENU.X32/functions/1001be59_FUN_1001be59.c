
/* ==== FUN_1001be59 @ 1001be59 ==== 
 * signature: undefined __cdecl FUN_1001be59(LPCSTR param_1, int param_2)
 * body: 1001be59-1001beb9
 */

void __cdecl FUN_1001be59(LPCSTR param_1,int param_2)

{
  int iVar1;
  int iVar2;
  CHAR local_10c [264];
  
  FUN_1001be26(param_1,local_10c);
  iVar1 = FUN_10002ca0((int)local_10c);
  iVar2 = FUN_10002ca0((int)param_1);
  FUN_100165f4(param_2,(int)param_1,iVar2 - iVar1);
  return;
}


