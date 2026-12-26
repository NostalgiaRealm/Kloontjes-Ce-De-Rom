
/* ==== FUN_10033d00 @ 10033d00 ==== 
 * signature: undefined __stdcall FUN_10033d00(void)
 * body: 10033d00-10033d40
 */

void FUN_10033d00(void)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  uStack_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_10039f28;
  pcStack_10 = FUN_10033de4;
  *unaff_FS_OFFSET = &uStack_14;
  if (PTR_FUN_10042dcc != (undefined *)0x0) {
    local_8 = 1;
    (*(code *)PTR_FUN_10042dcc)();
    FUN_10033d5a();
    return;
  }
  local_8 = 0xffffffff;
  FUN_10033c80();
  return;
}


