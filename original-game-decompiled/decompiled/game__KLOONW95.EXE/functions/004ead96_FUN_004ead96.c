
/* ==== FUN_004ead96 @ 004ead96 ==== 
 * signature: undefined4 __stdcall FUN_004ead96(short param_1)
 * body: 004ead96-004eadb8
 */

undefined4 FUN_004ead96(short param_1)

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


