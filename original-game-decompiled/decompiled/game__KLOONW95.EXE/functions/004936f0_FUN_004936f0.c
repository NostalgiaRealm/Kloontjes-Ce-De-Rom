
/* ==== FUN_004936f0 @ 004936f0 ==== 
 * signature: undefined __stdcall FUN_004936f0(uint * param_1, undefined1 param_2)
 * body: 004936f0-00493713
 */

void FUN_004936f0(uint *param_1,undefined1 param_2)

{
  int iVar1;
  
  iVar1 = FUN_0041708d(*param_1);
  if (iVar1 != 0) {
    *(undefined1 *)(iVar1 + 0x26) = param_2;
    FUN_00491607(*param_1,8);
  }
  return;
}


