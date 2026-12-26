
/* ==== FUN_1000446d @ 1000446d ==== 
 * signature: undefined __cdecl FUN_1000446d(int * param_1)
 * body: 1000446d-100044a5
 */

void __cdecl FUN_1000446d(int *param_1)

{
  int iVar1;
  
  iVar1 = 1;
  do {
    FUN_10004373(param_1,iVar1);
    iVar1 = iVar1 + -1;
  } while (-1 < iVar1);
  FUN_100044b3(param_1,(LPVOID)param_1[1]);
  param_1[1] = 0;
  FUN_100045f6();
  return;
}


