
/* ==== FUN_10020600 @ 10020600 ==== 
 * signature: undefined4 __stdcall FUN_10020600(int param_1)
 * body: 10020600-10020639
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_10020600(int param_1)

{
  _DAT_10035478 = FUN_10020590(param_1,1);
  DAT_1003546c = DAT_1003546c - _DAT_10035478;
  if (DAT_1003546c < 0) {
    DAT_1003546c = DAT_1003546c + DAT_10035480;
    return 1;
  }
  return 0;
}


