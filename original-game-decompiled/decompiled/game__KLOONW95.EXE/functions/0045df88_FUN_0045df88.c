
/* ==== FUN_0045df88 @ 0045df88 ==== 
 * signature: bool __stdcall FUN_0045df88(int * param_1)
 * body: 0045df88-0045dfa2
 */

bool FUN_0045df88(int *param_1)

{
  char cVar1;
  bool bVar2;
  
  cVar1 = FUN_0045dfa3(param_1);
  bVar2 = false;
  if (cVar1 != '\0') {
    bVar2 = FUN_004babff(param_1);
  }
  return bVar2;
}


