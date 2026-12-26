
/* ==== FUN_10001cd0 @ 10001cd0 ==== 
 * signature: undefined __fastcall FUN_10001cd0(undefined4 * param_1)
 * body: 10001cd0-10001d0c
 */

void __fastcall FUN_10001cd0(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_10001d0d;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  *param_1 = &PTR_FUN_1002e1d8;
  FUN_10001d17();
  *unaff_FS_OFFSET = local_10;
  return;
}


