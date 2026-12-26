
/* ==== FUN_10019c5f @ 10019c5f ==== 
 * signature: undefined4 __cdecl FUN_10019c5f(uint param_1)
 * body: 10019c5f-10019ccd
 */

undefined4 __cdecl FUN_10019c5f(uint param_1)

{
  DWORD *pDVar1;
  DWORD nStdHandle;
  
  if (((DAT_10035be8 <= param_1) || ((*(byte *)((int)&DAT_10035bf0 + param_1) & 1) == 0)) ||
     ((&DAT_10035cf0)[param_1] == -1)) {
    pDVar1 = FUN_10014d25();
    *pDVar1 = 9;
    pDVar1 = FUN_10014d2e();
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
    if (param_1 != 2) goto LAB_10019ca7;
    nStdHandle = 0xfffffff4;
  }
  SetStdHandle(nStdHandle,(HANDLE)0x0);
LAB_10019ca7:
  (&DAT_10035cf0)[param_1] = -1;
  return 0;
}


