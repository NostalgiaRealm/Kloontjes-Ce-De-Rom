
/* ==== FUN_1001f838 @ 1001f838 ==== 
 * signature: undefined __fastcall FUN_1001f838(undefined4 * param_1)
 * body: 1001f838-1001f874
 */

void __fastcall FUN_1001f838(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_1001f875;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  *param_1 = &PTR_FUN_10028e70;
  FUN_1001f87f();
  *unaff_FS_OFFSET = local_10;
  return;
}


