
/* ==== FUN_0040e3d8 @ 0040e3d8 ==== 
 * signature: undefined __stdcall FUN_0040e3d8(int param_1)
 * body: 0040e3d8-0040e404
 */

void FUN_0040e3d8(int param_1)

{
  bool bVar1;
  undefined3 extraout_var;
  
  bVar1 = FUN_0040e405(param_1);
  if (CONCAT31(extraout_var,bVar1) != 0) {
    DAT_0052e588 = param_1;
    DAT_00531904 = param_1;
    DAT_00531902 = 6;
    FUN_004a4ba2();
  }
  return;
}


