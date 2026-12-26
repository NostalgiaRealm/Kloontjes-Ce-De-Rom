
/* ==== FUN_10001f60 @ 10001f60 ==== 
 * signature: undefined __cdecl FUN_10001f60(int param_1)
 * body: 10001f60-10001f8b
 */

void __cdecl FUN_10001f60(int param_1)

{
  bool bVar1;
  undefined3 extraout_var;
  int iVar2;
  
  iVar2 = 10000;
  do {
    if (iVar2 < 1) {
      return;
    }
    Sleep(0);
    bVar1 = FUN_10001420(param_1);
    iVar2 = iVar2 + -1;
  } while (CONCAT31(extraout_var,bVar1) == 0);
  return;
}


