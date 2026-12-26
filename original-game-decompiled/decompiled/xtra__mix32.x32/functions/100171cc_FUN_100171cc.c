
/* ==== FUN_100171cc @ 100171cc ==== 
 * signature: undefined4 __cdecl FUN_100171cc(uint param_1)
 * body: 100171cc-1001723a
 */

undefined4 __cdecl FUN_100171cc(uint param_1)

{
  DWORD *pDVar1;
  DWORD nStdHandle;
  
  if (((DAT_1001d130 <= param_1) || ((*(byte *)((int)&DAT_1001d138 + param_1) & 1) == 0)) ||
     ((&DAT_1001d238)[param_1] == -1)) {
    pDVar1 = FUN_100135b2();
    *pDVar1 = 9;
    pDVar1 = FUN_100135bb();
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
    if (param_1 != 2) goto LAB_10017214;
    nStdHandle = 0xfffffff4;
  }
  SetStdHandle(nStdHandle,(HANDLE)0x0);
LAB_10017214:
  (&DAT_1001d238)[param_1] = -1;
  return 0;
}


