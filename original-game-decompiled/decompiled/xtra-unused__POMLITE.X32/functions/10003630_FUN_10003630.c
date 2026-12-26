
/* ==== FUN_10003630 @ 10003630 ==== 
 * signature: undefined __fastcall FUN_10003630(undefined4 * param_1)
 * body: 10003630-1000366c
 */

void __fastcall FUN_10003630(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_1000366d;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  *param_1 = &PTR_FUN_100257c0;
  FUN_10003677();
  *unaff_FS_OFFSET = local_10;
  return;
}


