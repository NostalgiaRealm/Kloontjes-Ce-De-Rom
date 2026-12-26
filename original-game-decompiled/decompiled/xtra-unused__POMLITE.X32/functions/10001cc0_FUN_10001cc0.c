
/* ==== FUN_10001cc0 @ 10001cc0 ==== 
 * signature: undefined __fastcall FUN_10001cc0(undefined4 * param_1)
 * body: 10001cc0-10001cfc
 */

void __fastcall FUN_10001cc0(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_10001cfd;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  *param_1 = &PTR_FUN_100251d8;
  FUN_10001d07();
  *unaff_FS_OFFSET = local_10;
  return;
}


