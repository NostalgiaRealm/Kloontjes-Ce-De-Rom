
/* ==== FUN_10003500 @ 10003500 ==== 
 * signature: int __stdcall FUN_10003500(int param_1)
 * body: 10003500-1000351c
 */

int FUN_10003500(int param_1)

{
  int iVar1;
  
  if (param_1 < 9) {
    iVar1 = FUN_10003480(param_1);
    return iVar1 << 2;
  }
  return 0xc;
}


