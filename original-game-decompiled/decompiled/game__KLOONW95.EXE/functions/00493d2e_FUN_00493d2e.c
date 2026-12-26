
/* ==== FUN_00493d2e @ 00493d2e ==== 
 * signature: undefined4 __stdcall FUN_00493d2e(undefined4 * param_1)
 * body: 00493d2e-00493d56
 */

undefined4 FUN_00493d2e(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_00413045(*param_1);
  iVar1 = FUN_0041708d(*param_1);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_00413d40(iVar1);
  }
  return uVar2;
}


