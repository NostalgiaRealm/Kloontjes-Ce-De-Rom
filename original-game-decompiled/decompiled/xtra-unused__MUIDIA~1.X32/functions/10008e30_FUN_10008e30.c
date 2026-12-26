
/* ==== FUN_10008e30 @ 10008e30 ==== 
 * signature: undefined __stdcall FUN_10008e30(void)
 * body: 10008e30-10008e66
 */

void FUN_10008e30(void)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_10008e67;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  FUN_10008e71();
  *unaff_FS_OFFSET = local_10;
  return;
}


