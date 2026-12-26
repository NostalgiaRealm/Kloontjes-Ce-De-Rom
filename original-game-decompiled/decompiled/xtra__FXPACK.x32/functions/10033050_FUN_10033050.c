
/* ==== FUN_10033050 @ 10033050 ==== 
 * signature: undefined __fastcall FUN_10033050(int param_1)
 * body: 10033050-10033094
 */

void __fastcall FUN_10033050(int param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_10033095;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -8) + 4) + -8 + param_1) =
       &PTR_FID_conflict__scalar_deleting_destructor__1004082c;
  FUN_1003309f();
  *unaff_FS_OFFSET = local_10;
  return;
}


