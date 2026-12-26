
/* ==== FUN_1001f676 @ 1001f676 ==== 
 * signature: undefined4 * __fastcall FUN_1001f676(undefined4 * param_1)
 * body: 1001f676-1001f6c8
 */

undefined4 * __fastcall FUN_1001f676(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_10 [12];
  
  uVar1 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = local_10;
  *param_1 = &PTR_FUN_1002e0d0;
  *param_1 = &PTR_FUN_1002ee68;
  param_1[1] = 1;
  *unaff_FS_OFFSET = uVar1;
  return param_1;
}


