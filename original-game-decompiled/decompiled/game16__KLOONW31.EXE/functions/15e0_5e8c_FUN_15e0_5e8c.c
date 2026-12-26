
/* ==== FUN_15e0_5e8c @ 15e0:5e8c ==== 
 * signature: undefined __stdcall16far FUN_15e0_5e8c(int param_1, undefined4 * param_2)
 * body: 15e0:5e8c-15e0:5ebb
 */

void __stdcall16far FUN_15e0_5e8c(int param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  
  if (0 < param_1) {
    iVar2 = 0;
    do {
      uVar1 = *(uint *)((int)*param_2 + iVar2);
      iVar2 = iVar2 + 2;
      if (0 < (int)uVar1) {
        FUN_1170_00ce(uVar1);
      }
      param_1 = param_1 + -1;
    } while (param_1 != 0);
  }
  return;
}


