
/* ==== FUN_10019a08 @ 10019a08 ==== 
 * signature: undefined4 __cdecl FUN_10019a08(uint param_1)
 * body: 10019a08-10019a76
 */

undefined4 __cdecl FUN_10019a08(uint param_1)

{
  DWORD *pDVar1;
  DWORD nStdHandle;
  
  if (((DAT_1001f158 <= param_1) || ((*(byte *)((int)&DAT_1001f160 + param_1) & 1) == 0)) ||
     ((&DAT_1001f260)[param_1] == -1)) {
    pDVar1 = FUN_10018741();
    *pDVar1 = 9;
    pDVar1 = FUN_1001874a();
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
    if (param_1 != 2) goto LAB_10019a50;
    nStdHandle = 0xfffffff4;
  }
  SetStdHandle(nStdHandle,(HANDLE)0x0);
LAB_10019a50:
  (&DAT_1001f260)[param_1] = -1;
  return 0;
}


