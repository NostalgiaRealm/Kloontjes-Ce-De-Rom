
/* ==== FUN_100056e7 @ 100056e7 ==== 
 * signature: undefined4 __stdcall FUN_100056e7(void)
 * body: 100056e7-10005775
 */

int FUN_100056e7(void)

{
  ushort extraout_var;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1001d110;
  pcStack_10 = FUN_10014b10;
  local_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_14;
  local_8 = 0;
  FUN_10010844(*(undefined4 **)(DAT_1001e014 + 8),*(undefined4 **)(DAT_1001e014 + 0xc),
               *(int *)(DAT_1001e014 + 0x10));
  FUN_10010bff(*(int **)(DAT_1001e014 + 8),*(undefined4 **)(DAT_1001e014 + 0xc),
               *(int *)(DAT_1001e014 + 0x10));
  *unaff_FS_OFFSET = local_14;
  return (uint)extraout_var << 0x10;
}


