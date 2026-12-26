
/* ==== FUN_10025660 @ 10025660 ==== 
 * signature: undefined __fastcall FUN_10025660(int param_1)
 * body: 10025660-100256a4
 */

void __fastcall FUN_10025660(int param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_100256a5;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0xc) + 4) + -0xc + param_1) =
       &PTR_FID_conflict__scalar_deleting_destructor__10033cf4;
  FUN_100256af();
  *unaff_FS_OFFSET = local_10;
  return;
}


