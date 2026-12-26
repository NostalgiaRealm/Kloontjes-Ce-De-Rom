
/* ==== FUN_100215ba @ 100215ba ==== 
 * signature: undefined __fastcall FUN_100215ba(int * param_1)
 * body: 100215ba-10021618
 */

void __fastcall FUN_100215ba(int *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_10021619;
  *unaff_FS_OFFSET = &local_10;
  *param_1 = (int)&PTR_FUN_100319a8;
  local_8 = 0;
  EndPaint((HWND)param_1[4],(PAINTSTRUCT *)(param_1 + 5));
  FUN_10020c95(param_1);
  local_8 = 0xffffffff;
  FUN_10021623();
  *unaff_FS_OFFSET = local_10;
  return;
}


