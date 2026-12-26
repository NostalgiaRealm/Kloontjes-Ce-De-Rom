
/* ==== FUN_00444183 @ 00444183 ==== 
 * signature: int __stdcall FUN_00444183(undefined4 param_1, int param_2)
 * body: 00444183-004441fa
 */

int FUN_00444183(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 local_14;
  
  iVar1 = FUN_00504134();
  if (param_2 == -4) {
    local_14 = FUN_00504168();
    FUN_005041b6();
  }
  else {
    local_14 = param_2;
    FUN_004423ab();
  }
  FUN_005041b6();
  FUN_0050407e();
  if (local_14 <= iVar1) {
    iVar1 = local_14;
  }
  return iVar1;
}


