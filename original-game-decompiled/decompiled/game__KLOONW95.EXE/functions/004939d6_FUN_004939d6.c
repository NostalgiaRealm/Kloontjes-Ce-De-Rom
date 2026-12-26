
/* ==== FUN_004939d6 @ 004939d6 ==== 
 * signature: undefined __stdcall FUN_004939d6(uint * param_1, undefined1 param_2)
 * body: 004939d6-004939f9
 */

void FUN_004939d6(uint *param_1,undefined1 param_2)

{
  int iVar1;
  
  iVar1 = FUN_0041708d(*param_1);
  if (iVar1 != 0) {
    *(undefined1 *)(iVar1 + 0x19) = param_2;
    FUN_00491607(*param_1,8);
  }
  return;
}


