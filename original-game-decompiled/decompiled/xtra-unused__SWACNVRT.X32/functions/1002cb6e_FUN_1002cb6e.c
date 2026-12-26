
/* ==== FUN_1002cb6e @ 1002cb6e ==== 
 * signature: undefined4 __stdcall FUN_1002cb6e(int * param_1)
 * body: 1002cb6e-1002cb6e
 */

undefined4 FUN_1002cb6e(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0xffffffff;
  if (((param_1[3] & 0x40U) == 0) && ((param_1[3] & 0x83U) != 0)) {
    uVar2 = FUN_1002978d(param_1);
    FUN_1002cc9c(param_1);
    iVar1 = FUN_1002cbe1(param_1[4]);
    if (iVar1 < 0) {
      uVar2 = 0xffffffff;
    }
    else if (param_1[7] != 0) {
      FUN_10024d5b(param_1[7]);
    }
  }
  param_1[3] = 0;
  return uVar2;
}


