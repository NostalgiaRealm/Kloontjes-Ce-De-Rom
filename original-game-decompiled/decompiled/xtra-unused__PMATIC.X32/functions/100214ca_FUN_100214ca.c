
/* ==== FUN_100214ca @ 100214ca ==== 
 * signature: undefined __fastcall FUN_100214ca(int * param_1)
 * body: 100214ca-10021522
 */

void __fastcall FUN_100214ca(int *param_1)

{
  HDC hDC;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_10021523;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0;
  *param_1 = (int)&PTR_FUN_100318d8;
  hDC = (HDC)FUN_10020c95(param_1);
  ReleaseDC((HWND)param_1[4],hDC);
  local_8 = 0xffffffff;
  FUN_1002152d();
  *unaff_FS_OFFSET = local_10;
  return;
}


