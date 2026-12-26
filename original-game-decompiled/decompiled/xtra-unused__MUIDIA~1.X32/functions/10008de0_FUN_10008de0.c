
/* ==== FUN_10008de0 @ 10008de0 ==== 
 * signature: undefined __stdcall FUN_10008de0(void)
 * body: 10008de0-10008e16
 */

void FUN_10008de0(void)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_10008e17;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  FUN_10008e21();
  *unaff_FS_OFFSET = local_10;
  return;
}


