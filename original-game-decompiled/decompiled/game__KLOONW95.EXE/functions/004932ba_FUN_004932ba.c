
/* ==== FUN_004932ba @ 004932ba ==== 
 * signature: undefined4 __stdcall FUN_004932ba(undefined4 * param_1)
 * body: 004932ba-004932e5
 */

undefined4 FUN_004932ba(undefined4 *param_1)

{
  bool bVar1;
  int iVar2;
  undefined3 extraout_var;
  undefined4 uVar3;
  
  iVar2 = FUN_0041708d(*param_1);
  if ((iVar2 != 0) && (bVar1 = FUN_0041717c(*param_1,10), CONCAT31(extraout_var,bVar1) != 0)) {
    uVar3 = FUN_00413c30(*param_1);
    return uVar3;
  }
  return 0;
}


