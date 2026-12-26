
/* ==== FUN_10017909 @ 10017909 ==== 
 * signature: undefined __fastcall FUN_10017909(int * param_1)
 * body: 10017909-10017961
 */

void __fastcall FUN_10017909(int *param_1)

{
  HDC hDC;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_10017962;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0;
  *param_1 = (int)&PTR_FUN_10027500;
  hDC = (HDC)FUN_10017233(param_1);
  ReleaseDC((HWND)param_1[4],hDC);
  local_8 = 0xffffffff;
  FUN_1001796c();
  *unaff_FS_OFFSET = local_10;
  return;
}


