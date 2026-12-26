
/* ==== FUN_10019f65 @ 10019f65 ==== 
 * signature: undefined __fastcall FUN_10019f65(undefined4 * param_1)
 * body: 10019f65-10019fb0
 */

void __fastcall FUN_10019f65(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_10019fb1;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0;
  *param_1 = &PTR_FUN_100253a8;
  FUN_100142b2((int)param_1);
  local_8 = 0xffffffff;
  FUN_10019fbb();
  *unaff_FS_OFFSET = local_10;
  return;
}


