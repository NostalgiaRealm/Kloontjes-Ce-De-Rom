
/* ==== FUN_1001c574 @ 1001c574 ==== 
 * signature: undefined4 * __fastcall FUN_1001c574(undefined4 * param_1)
 * body: 1001c574-1001c5ce
 */

undefined4 * __fastcall FUN_1001c574(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_1001c5cf;
  *unaff_FS_OFFSET = &local_10;
  FUN_1001ea27(param_1);
  local_8 = 0;
  *param_1 = &PTR_FUN_10031438;
  FUN_100142cc(param_1 + 7,0,0x14);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}


