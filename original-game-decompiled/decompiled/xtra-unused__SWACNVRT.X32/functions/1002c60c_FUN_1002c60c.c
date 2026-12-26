
/* ==== FUN_1002c60c @ 1002c60c ==== 
 * signature: undefined4 __cdecl FUN_1002c60c(uint param_1)
 * body: 1002c60c-1002c678
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_1002c60c(uint param_1)

{
  DWORD nStdHandle;
  
  if (((DAT_1008d2f8 <= param_1) || (((&DAT_1008d300)[param_1] & 1) == 0)) ||
     ((&DAT_1008d340)[param_1] == -1)) {
    _DAT_1008cd0c = 9;
    _DAT_1008cd10 = 0;
    return 0xffffffff;
  }
  if (param_1 == 0) {
    nStdHandle = 0xfffffff6;
  }
  else if (param_1 == 1) {
    nStdHandle = 0xfffffff5;
  }
  else {
    if (param_1 != 2) goto LAB_1002c654;
    nStdHandle = 0xfffffff4;
  }
  SetStdHandle(nStdHandle,(HANDLE)0x0);
LAB_1002c654:
  (&DAT_1008d340)[param_1] = -1;
  return 0;
}


