
/* ==== FUN_00493d05 @ 00493d05 ==== 
 * signature: undefined4 __stdcall FUN_00493d05(undefined4 * param_1)
 * body: 00493d05-00493d2d
 */

undefined4 FUN_00493d05(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_00413045(*param_1);
  iVar1 = FUN_0041708d(*param_1);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_00413d08(iVar1);
  }
  return uVar2;
}


