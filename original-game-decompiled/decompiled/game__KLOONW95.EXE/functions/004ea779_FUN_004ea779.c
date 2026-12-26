
/* ==== FUN_004ea779 @ 004ea779 ==== 
 * signature: undefined4 __stdcall FUN_004ea779(short param_1)
 * body: 004ea779-004ea79b
 */

undefined4 FUN_004ea779(short param_1)

{
  bool bVar1;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 uVar2;
  
  bVar1 = FUN_0043e0eb(param_1 - 1);
  uVar2 = extraout_var;
  if (!bVar1) {
    FUN_004ea75b(param_1);
    uVar2 = extraout_var_00;
  }
  return CONCAT31(uVar2,bVar1);
}


