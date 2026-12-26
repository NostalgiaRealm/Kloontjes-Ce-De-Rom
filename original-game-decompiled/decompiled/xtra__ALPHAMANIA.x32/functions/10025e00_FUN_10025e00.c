
/* ==== FUN_10025e00 @ 10025e00 ==== 
 * signature: undefined __fastcall FUN_10025e00(int param_1)
 * body: 10025e00-10025e44
 */

void __fastcall FUN_10025e00(int param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_10025e45;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -8) + 4) + -8 + param_1) =
       &PTR_FID_conflict__scalar_deleting_destructor__10033d4c;
  FUN_10025e4f();
  *unaff_FS_OFFSET = local_10;
  return;
}


