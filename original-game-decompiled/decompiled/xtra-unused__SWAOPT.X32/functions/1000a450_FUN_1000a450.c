
/* ==== FUN_1000a450 @ 1000a450 ==== 
 * signature: undefined __stdcall FUN_1000a450(void)
 * body: 1000a450-1000a486
 */

void FUN_1000a450(void)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_1000a487;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  FUN_1000a491();
  *unaff_FS_OFFSET = local_10;
  return;
}


