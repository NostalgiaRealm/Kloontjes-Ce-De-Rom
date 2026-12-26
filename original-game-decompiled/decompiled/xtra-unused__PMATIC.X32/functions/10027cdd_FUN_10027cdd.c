
/* ==== FUN_10027cdd @ 10027cdd ==== 
 * signature: undefined __stdcall FUN_10027cdd(void)
 * body: 10027cdd-10027d25
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10027cdd(void)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10027d26;
  *unaff_FS_OFFSET = &local_10;
  FUN_1001f6db(&DAT_1002ae68,0);
  _DAT_1002ae68 = &PTR_FUN_10031db8;
  *unaff_FS_OFFSET = local_10;
  return;
}


