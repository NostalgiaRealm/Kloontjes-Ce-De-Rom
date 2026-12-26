
/* ==== FUN_10001a20 @ 10001a20 ==== 
 * signature: undefined __fastcall FUN_10001a20(undefined4 * param_1)
 * body: 10001a20-10001a69
 */

void __fastcall FUN_10001a20(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_10001a78;
  *param_1 = &PTR_FUN_1000e038;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0;
  FUN_10001a6a();
  local_8 = 0xffffffff;
  FUN_10001a82();
  *unaff_FS_OFFSET = local_10;
  return;
}


