
/* ==== FUN_1001daec @ 1001daec ==== 
 * signature: undefined __stdcall FUN_1001daec(void)
 * body: 1001daec-1001db34
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1001daec(void)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_1001db35;
  *unaff_FS_OFFSET = &local_10;
  FUN_1001623b(&DAT_10021e10,0);
  _DAT_10021e10 = &PTR_FUN_100276e0;
  *unaff_FS_OFFSET = local_10;
  return;
}


