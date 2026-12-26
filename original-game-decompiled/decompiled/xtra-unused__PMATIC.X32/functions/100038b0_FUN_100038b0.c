
/* ==== FUN_100038b0 @ 100038b0 ==== 
 * signature: int __stdcall FUN_100038b0(int param_1)
 * body: 100038b0-100038cc
 */

int FUN_100038b0(int param_1)

{
  int iVar1;
  
  if (param_1 < 9) {
    iVar1 = FUN_10003830(param_1);
    return iVar1 << 2;
  }
  return 0xc;
}


