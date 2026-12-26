
/* ==== FUN_100089f8 @ 100089f8 ==== 
 * signature: short __fastcall FUN_100089f8(int param_1)
 * body: 100089f8-10008a55
 */

short __fastcall FUN_100089f8(int param_1)

{
  int iVar1;
  HDC hdc;
  BOOL BVar2;
  tagTEXTMETRICA *lptm;
  tagTEXTMETRICA local_40;
  short local_8;
  
  local_8 = 0;
  iVar1 = FUN_10006f2b(param_1);
  if (iVar1 != 0) {
    lptm = &local_40;
    hdc = (HDC)(**(code **)(**(int **)(param_1 + 4) + 0xc))();
    BVar2 = GetTextMetricsA(hdc,lptm);
    if (BVar2 != 0) {
      local_8 = (short)local_40.tmHeight + (short)local_40.tmExternalLeading;
    }
  }
  return local_8;
}


