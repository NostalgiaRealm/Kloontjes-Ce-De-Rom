
/* ==== FUN_10016427 @ 10016427 ==== 
 * signature: undefined __cdecl FUN_10016427(int param_1)
 * body: 10016427-10016454
 */

void __cdecl FUN_10016427(int param_1)

{
  DWORD *pDVar1;
  
  if (param_1 == 1) {
    pDVar1 = FUN_10018741();
    *pDVar1 = 0x21;
  }
  else if ((1 < param_1) && (param_1 < 4)) {
    pDVar1 = FUN_10018741();
    *pDVar1 = 0x22;
  }
  return;
}


