
/* ==== FUN_100179f9 @ 100179f9 ==== 
 * signature: undefined __fastcall FUN_100179f9(int * param_1)
 * body: 100179f9-10017a57
 */

void __fastcall FUN_100179f9(int *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_10017a58;
  *unaff_FS_OFFSET = &local_10;
  *param_1 = (int)&PTR_FUN_100275d0;
  local_8 = 0;
  EndPaint((HWND)param_1[4],(PAINTSTRUCT *)(param_1 + 5));
  FUN_10017233(param_1);
  local_8 = 0xffffffff;
  FUN_10017a62();
  *unaff_FS_OFFSET = local_10;
  return;
}


