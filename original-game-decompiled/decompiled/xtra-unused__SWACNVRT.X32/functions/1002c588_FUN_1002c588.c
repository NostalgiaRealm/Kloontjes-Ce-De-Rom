
/* ==== FUN_1002c588 @ 1002c588 ==== 
 * signature: undefined4 __cdecl FUN_1002c588(uint param_1, HANDLE param_2)
 * body: 1002c588-1002c5f1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_1002c588(uint param_1,HANDLE param_2)

{
  DWORD nStdHandle;
  
  if ((DAT_1008d2f8 <= param_1) || ((&DAT_1008d340)[param_1] != -1)) {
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
    if (param_1 != 2) goto LAB_1002c5cd;
    nStdHandle = 0xfffffff4;
  }
  SetStdHandle(nStdHandle,param_2);
LAB_1002c5cd:
  (&DAT_1008d340)[param_1] = param_2;
  return 0;
}


