
/* ==== FUN_1001c14d @ 1001c14d ==== 
 * signature: undefined4 * __fastcall FUN_1001c14d(undefined4 * param_1)
 * body: 1001c14d-1001c1a7
 */

undefined4 * __fastcall FUN_1001c14d(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_1001c1a8;
  *unaff_FS_OFFSET = &local_10;
  FUN_1001c574(param_1);
  local_8 = 0;
  *param_1 = &PTR_FUN_10031118;
  FUN_100142cc(param_1 + 0xc,0,0x14);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}


