
/* ==== FUN_10005fe0 @ 10005fe0 ==== 
 * signature: undefined __cdecl FUN_10005fe0(int * param_1)
 * body: 10005fe0-10006019
 */

void __cdecl FUN_10005fe0(int *param_1)

{
  int iVar1;
  
  iVar1 = 1;
  do {
    FUN_10005ee0(param_1,iVar1);
    iVar1 = iVar1 + -1;
  } while (-1 < iVar1);
  FUN_100067f0(param_1,(LPVOID)param_1[1]);
  param_1[1] = 0;
  FUN_10006970();
  return;
}


