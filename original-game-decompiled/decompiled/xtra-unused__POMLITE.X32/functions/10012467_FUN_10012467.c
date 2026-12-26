
/* ==== FUN_10012467 @ 10012467 ==== 
 * signature: undefined __fastcall FUN_10012467(undefined4 * param_1)
 * body: 10012467-100124b8
 */

void __fastcall FUN_10012467(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_100124b9;
  *unaff_FS_OFFSET = &local_10;
  *param_1 = &PTR_FUN_10029218;
  local_8 = 0;
  FUN_1000b78a(param_1[1]);
  local_8 = 0xffffffff;
  FUN_100124c3();
  *unaff_FS_OFFSET = local_10;
  return;
}


