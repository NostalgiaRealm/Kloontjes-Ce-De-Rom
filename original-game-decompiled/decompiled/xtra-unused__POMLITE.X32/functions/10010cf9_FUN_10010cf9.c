
/* ==== FUN_10010cf9 @ 10010cf9 ==== 
 * signature: undefined4 __cdecl FUN_10010cf9(uint param_1)
 * body: 10010cf9-10010d67
 */

undefined4 __cdecl FUN_10010cf9(uint param_1)

{
  DWORD *pDVar1;
  DWORD nStdHandle;
  
  if (((DAT_1002b810 <= param_1) || ((*(byte *)((int)&DAT_1002b818 + param_1) & 1) == 0)) ||
     ((&DAT_1002b918)[param_1] == -1)) {
    pDVar1 = FUN_1000c8ed();
    *pDVar1 = 9;
    pDVar1 = FUN_1000c8f6();
    *pDVar1 = 0;
    return 0xffffffff;
  }
  if (param_1 == 0) {
    nStdHandle = 0xfffffff6;
  }
  else if (param_1 == 1) {
    nStdHandle = 0xfffffff5;
  }
  else {
    if (param_1 != 2) goto LAB_10010d41;
    nStdHandle = 0xfffffff4;
  }
  SetStdHandle(nStdHandle,(HANDLE)0x0);
LAB_10010d41:
  (&DAT_1002b918)[param_1] = -1;
  return 0;
}


