
/* ==== FUN_10017262 @ 10017262 ==== 
 * signature: undefined __fastcall FUN_10017262(int * param_1)
 * body: 10017262-100172bc
 */

void __fastcall FUN_10017262(int *param_1)

{
  HDC hdc;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_100172bd;
  *unaff_FS_OFFSET = &local_10;
  *param_1 = (int)&PTR_FUN_10027430;
  local_8 = 0;
  if (param_1[1] != 0) {
    hdc = (HDC)FUN_10017233(param_1);
    DeleteDC(hdc);
  }
  local_8 = 0xffffffff;
  FUN_100172c7();
  *unaff_FS_OFFSET = local_10;
  return;
}


