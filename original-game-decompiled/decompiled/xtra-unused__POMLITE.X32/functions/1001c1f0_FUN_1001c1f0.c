
/* ==== FUN_1001c1f0 @ 1001c1f0 ==== 
 * signature: undefined __fastcall FUN_1001c1f0(undefined4 * param_1)
 * body: 1001c1f0-1001c24a
 */

void __fastcall FUN_1001c1f0(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  uint local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_1001c256;
  *unaff_FS_OFFSET = &local_10;
  *param_1 = &PTR_FUN_10028948;
  local_8 = 1;
  FUN_1000b78a(param_1[0xe]);
  local_8 = local_8 & 0xffffff00;
  FUN_1001c24b();
  local_8 = 0xffffffff;
  FUN_1001c260();
  *unaff_FS_OFFSET = local_10;
  return;
}


