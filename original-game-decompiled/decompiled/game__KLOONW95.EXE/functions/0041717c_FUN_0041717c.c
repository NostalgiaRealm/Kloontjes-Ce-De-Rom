
/* ==== FUN_0041717c @ 0041717c ==== 
 * signature: bool __stdcall FUN_0041717c(undefined4 param_1, short param_2)
 * body: 0041717c-004171a1
 */

bool FUN_0041717c(undefined4 param_1,short param_2)

{
  int iVar1;
  bool bVar2;
  
  iVar1 = FUN_0041708d(param_1);
  if (iVar1 == 0) {
    bVar2 = false;
  }
  else {
    bVar2 = *(char *)(iVar1 + 0xe) == param_2;
  }
  return bVar2;
}


