
/* ==== FUN_1000eb3d @ 1000eb3d ==== 
 * signature: undefined __stdcall FUN_1000eb3d(void)
 * body: 1000eb3d-1000eb7d
 */

void FUN_1000eb3d(void)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  uStack_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_10029498;
  pcStack_10 = FUN_1000ebb8;
  *unaff_FS_OFFSET = &uStack_14;
  if (PTR_FUN_1002c114 != (undefined *)0x0) {
    local_8 = 1;
    (*(code *)PTR_FUN_1002c114)();
    FUN_1000eb97();
    return;
  }
  local_8 = 0xffffffff;
  FUN_1000eac3();
  return;
}


