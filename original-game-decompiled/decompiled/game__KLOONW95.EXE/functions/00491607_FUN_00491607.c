
/* ==== FUN_00491607 @ 00491607 ==== 
 * signature: undefined __stdcall FUN_00491607(uint param_1, ushort param_2)
 * body: 00491607-0049164d
 */

void FUN_00491607(uint param_1,ushort param_2)

{
  bool bVar1;
  int iVar2;
  undefined3 extraout_var;
  
  iVar2 = FUN_0041708d(param_1);
  if (iVar2 != 0) {
    bVar1 = FUN_0041717c(param_1,10);
    if (CONCAT31(extraout_var,bVar1) != 0) {
      FUN_00402a1b(DAT_0052e60a,param_1);
    }
  }
  FUN_004172e1(param_1,param_2 | 1);
  FUN_0043498e(param_1);
  return;
}


