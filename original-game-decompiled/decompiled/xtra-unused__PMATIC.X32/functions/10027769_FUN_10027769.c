
/* ==== FUN_10027769 @ 10027769 ==== 
 * signature: undefined __stdcall FUN_10027769(void)
 * body: 10027769-100277c0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10027769(void)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_100277c1;
  *unaff_FS_OFFSET = &local_10;
  FUN_1001f6db(&DAT_1002ae30,0);
  _DAT_1002ae30 = &PTR_FUN_10031ad8;
  local_8 = 0xffffffff;
  FUN_1001ba56(&DAT_1002ae2c,0x10034888);
  *unaff_FS_OFFSET = local_10;
  return;
}


