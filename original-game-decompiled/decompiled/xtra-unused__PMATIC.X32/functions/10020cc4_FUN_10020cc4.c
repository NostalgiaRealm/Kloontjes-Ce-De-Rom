
/* ==== FUN_10020cc4 @ 10020cc4 ==== 
 * signature: undefined __fastcall FUN_10020cc4(int * param_1)
 * body: 10020cc4-10020d1e
 */

void __fastcall FUN_10020cc4(int *param_1)

{
  HDC hdc;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_10020d1f;
  *unaff_FS_OFFSET = &local_10;
  *param_1 = (int)&PTR_FUN_10031808;
  local_8 = 0;
  if (param_1[1] != 0) {
    hdc = (HDC)FUN_10020c95(param_1);
    DeleteDC(hdc);
  }
  local_8 = 0xffffffff;
  FUN_10020d29();
  *unaff_FS_OFFSET = local_10;
  return;
}


