
/* ==== FUN_10008ab1 @ 10008ab1 ==== 
 * signature: undefined2 __fastcall FUN_10008ab1(int param_1)
 * body: 10008ab1-10008b0b
 */

undefined2 __fastcall FUN_10008ab1(int param_1)

{
  int iVar1;
  HDC hdc;
  BOOL BVar2;
  tagTEXTMETRICA *lptm;
  tagTEXTMETRICA local_40;
  undefined2 local_8;
  
  local_8 = 0;
  iVar1 = FUN_10006f2b(param_1);
  if (iVar1 != 0) {
    lptm = &local_40;
    hdc = (HDC)(**(code **)(**(int **)(param_1 + 4) + 0xc))();
    BVar2 = GetTextMetricsA(hdc,lptm);
    if (BVar2 != 0) {
      local_8 = (undefined2)local_40.tmDescent;
    }
  }
  return local_8;
}


