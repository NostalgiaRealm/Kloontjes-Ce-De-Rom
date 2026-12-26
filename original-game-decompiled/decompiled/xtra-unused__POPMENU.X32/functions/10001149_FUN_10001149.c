
/* ==== FUN_10001149 @ 10001149 ==== 
 * signature: undefined __fastcall FUN_10001149(undefined4 * param_1)
 * body: 10001149-100011b1
 */

void __fastcall FUN_10001149(undefined4 *param_1)

{
  BOOL BVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined4 local_8;
  
  pcStack_c = FUN_100011bb;
  uStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_10;
  *param_1 = &PTR_FUN_10039064;
  local_8 = 0;
  BVar1 = IsWindow((HWND)param_1[0xf]);
  if (BVar1 != 0) {
    DestroyWindow((HWND)param_1[0xf]);
  }
  local_8 = 0xffffffff;
  FUN_100011b2();
  FUN_100011c5();
  return;
}


