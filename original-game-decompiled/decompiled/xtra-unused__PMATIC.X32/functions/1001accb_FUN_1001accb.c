
/* ==== FUN_1001accb @ 1001accb ==== 
 * signature: undefined __fastcall FUN_1001accb(undefined4 * param_1)
 * body: 1001accb-1001ad16
 */

void __fastcall FUN_1001accb(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_1001ad17;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0;
  *param_1 = &PTR_FUN_10030f50;
  RemoveAll((int)param_1);
  local_8 = 0xffffffff;
  FUN_1001ad21();
  *unaff_FS_OFFSET = local_10;
  return;
}


