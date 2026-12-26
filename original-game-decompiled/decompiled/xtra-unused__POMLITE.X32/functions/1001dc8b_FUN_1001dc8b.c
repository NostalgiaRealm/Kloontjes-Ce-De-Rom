
/* ==== FUN_1001dc8b @ 1001dc8b ==== 
 * signature: undefined __stdcall FUN_1001dc8b(void)
 * body: 1001dc8b-1001dcdc
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1001dc8b(void)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  _DAT_10021e10 = &PTR_FUN_100276e0;
  local_8 = 0xffffffff;
  pcStack_c = FUN_1001dce7;
  *unaff_FS_OFFSET = &local_10;
  FUN_1001dcf1();
  _DAT_10021e30 = &PTR_FUN_100276a0;
  local_8 = 0xffffffff;
  FUN_1001dcdd();
  *unaff_FS_OFFSET = local_10;
  return;
}


