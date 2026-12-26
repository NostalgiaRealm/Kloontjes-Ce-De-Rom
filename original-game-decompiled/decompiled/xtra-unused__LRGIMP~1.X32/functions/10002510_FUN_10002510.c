
/* ==== FUN_10002510 @ 10002510 ==== 
 * signature: int __fastcall FUN_10002510(int param_1)
 * body: 10002510-1000254e
 */

int __fastcall FUN_10002510(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 1;
  while( true ) {
    iVar1 = FUN_10001340(param_1);
    if (iVar1 != 0) {
      return iVar1;
    }
    iVar1 = FUN_10001c40(param_1);
    if (iVar1 != 0) break;
    iVar2 = iVar2 + 1;
    if (6 < iVar2) {
      return 0;
    }
  }
  return iVar1;
}


