
/* ==== FUN_00493998 @ 00493998 ==== 
 * signature: undefined __stdcall FUN_00493998(uint * param_1, undefined1 param_2)
 * body: 00493998-004939bb
 */

void FUN_00493998(uint *param_1,undefined1 param_2)

{
  int iVar1;
  
  iVar1 = FUN_0041708d(*param_1);
  if (iVar1 != 0) {
    *(undefined1 *)(iVar1 + 0x18) = param_2;
    FUN_00491607(*param_1,8);
  }
  return;
}


