
/* ==== FUN_1002cb6f @ 1002cb6f ==== 
 * signature: undefined FUN_1002cb6f(void)
 * body: 1002cb6f-1002cbc9
 */

undefined4 FUN_1002cb6f(undefined4 param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0xffffffff;
  if (((param_2[3] & 0x40U) == 0) && ((param_2[3] & 0x83U) != 0)) {
    uVar2 = FUN_1002978d(param_2);
    FUN_1002cc9c(param_2);
    iVar1 = FUN_1002cbe1(param_2[4]);
    if (iVar1 < 0) {
      uVar2 = 0xffffffff;
    }
    else if (param_2[7] != 0) {
      FUN_10024d5b(param_2[7]);
    }
  }
  param_2[3] = 0;
  return uVar2;
}


