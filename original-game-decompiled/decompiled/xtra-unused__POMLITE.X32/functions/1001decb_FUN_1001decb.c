
/* ==== FUN_1001decb @ 1001decb ==== 
 * signature: undefined __stdcall FUN_1001decb(void)
 * body: 1001decb-1001df22
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1001decb(void)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_1001df23;
  *unaff_FS_OFFSET = &local_10;
  FUN_1001623b(&DAT_10021e68,0);
  _DAT_10021e68 = &PTR_FUN_100267b0;
  local_8 = 0xffffffff;
  FUN_10012a86(&DAT_10021e70,0x1002a768);
  *unaff_FS_OFFSET = local_10;
  return;
}


