
/* ==== FUN_00493a14 @ 00493a14 ==== 
 * signature: undefined __stdcall FUN_00493a14(uint * param_1, undefined2 param_2)
 * body: 00493a14-00493a38
 */

void FUN_00493a14(uint *param_1,undefined2 param_2)

{
  int iVar1;
  
  iVar1 = FUN_0041708d(*param_1);
  if (iVar1 != 0) {
    *(undefined2 *)(iVar1 + 0x24) = param_2;
    FUN_00491607(*param_1,8);
  }
  return;
}


