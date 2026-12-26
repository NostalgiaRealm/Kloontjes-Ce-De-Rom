
/* ==== FUN_1001da7a @ 1001da7a ==== 
 * signature: undefined __stdcall FUN_1001da7a(void)
 * body: 1001da7a-1001dad1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1001da7a(void)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_1001dad2;
  *unaff_FS_OFFSET = &local_10;
  FUN_1001623b(&DAT_10021e30,0);
  _DAT_10021e30 = &PTR_FUN_100276a0;
  local_8 = 0xffffffff;
  FUN_10012a86(&DAT_10021e2c,0x1002a518);
  *unaff_FS_OFFSET = local_10;
  return;
}


