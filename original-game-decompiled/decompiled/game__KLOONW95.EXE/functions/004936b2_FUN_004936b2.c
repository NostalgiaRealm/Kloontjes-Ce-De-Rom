
/* ==== FUN_004936b2 @ 004936b2 ==== 
 * signature: undefined __stdcall FUN_004936b2(uint * param_1, undefined2 param_2)
 * body: 004936b2-004936d6
 */

void FUN_004936b2(uint *param_1,undefined2 param_2)

{
  int iVar1;
  
  iVar1 = FUN_0041708d(*param_1);
  if (iVar1 != 0) {
    *(undefined2 *)(iVar1 + 0x22) = param_2;
    FUN_00491607(*param_1,8);
  }
  return;
}


