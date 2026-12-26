
/* ==== FUN_004f7bc7 @ 004f7bc7 ==== 
 * signature: undefined __stdcall FUN_004f7bc7(undefined4 param_1, uint * param_2)
 * body: 004f7bc7-004f7bf5
 */

void FUN_004f7bc7(undefined4 param_1,uint *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0041701e(param_1);
  if (iVar1 != 0) {
    iVar2 = FUN_004171cf(iVar1,1);
    if ((iVar2 != 0) && (*(uint **)(iVar1 + 0x10) != param_2)) {
      FUN_004d7559(param_2);
    }
  }
  return;
}


