
/* ==== FUN_10011cfb @ 10011cfb ==== 
 * signature: undefined __fastcall FUN_10011cfb(undefined4 * param_1)
 * body: 10011cfb-10011d46
 */

void __fastcall FUN_10011cfb(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_10011d47;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0;
  *param_1 = &PTR_FUN_10026b78;
  RemoveAll((int)param_1);
  local_8 = 0xffffffff;
  FUN_10011d51();
  *unaff_FS_OFFSET = local_10;
  return;
}


