
/* ==== FUN_10027c6b @ 10027c6b ==== 
 * signature: undefined __stdcall FUN_10027c6b(void)
 * body: 10027c6b-10027cc2
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10027c6b(void)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10027cc3;
  *unaff_FS_OFFSET = &local_10;
  FUN_1001f6db(&DAT_1002ae70,0);
  _DAT_1002ae70 = &PTR_FUN_100306c0;
  local_8 = 0xffffffff;
  FUN_1001ba56(&DAT_1002ae78,0x10034af8);
  *unaff_FS_OFFSET = local_10;
  return;
}


