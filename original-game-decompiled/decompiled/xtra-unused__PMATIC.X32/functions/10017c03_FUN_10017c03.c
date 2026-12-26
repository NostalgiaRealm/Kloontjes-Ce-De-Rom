
/* ==== FUN_10017c03 @ 10017c03 ==== 
 * signature: undefined __stdcall FUN_10017c03(void)
 * body: 10017c03-10017c43
 */

void FUN_10017c03(void)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  uStack_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_10033a98;
  pcStack_10 = FUN_10017c80;
  *unaff_FS_OFFSET = &uStack_14;
  if (PTR_FUN_1003655c != (undefined *)0x0) {
    local_8 = 1;
    (*(code *)PTR_FUN_1003655c)();
    FUN_10017c5d();
    return;
  }
  local_8 = 0xffffffff;
  FUN_10017b89();
  return;
}


