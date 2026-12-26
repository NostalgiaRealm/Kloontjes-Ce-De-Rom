
/* ==== FUN_100074c0 @ 100074c0 ==== 
 * signature: undefined __stdcall FUN_100074c0(void)
 * body: 100074c0-100074f6
 */

void FUN_100074c0(void)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_100074f7;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  FUN_10007501();
  *unaff_FS_OFFSET = local_10;
  return;
}


