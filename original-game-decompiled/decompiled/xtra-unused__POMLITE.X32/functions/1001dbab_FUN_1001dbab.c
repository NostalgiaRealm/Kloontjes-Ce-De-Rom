
/* ==== FUN_1001dbab @ 1001dbab ==== 
 * signature: undefined __stdcall FUN_1001dbab(undefined4 * param_1)
 * body: 1001dbab-1001dbfc
 */

void FUN_1001dbab(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_10 [12];
  
  uVar1 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = local_10;
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = &PTR_FUN_100250d0;
    *param_1 = &PTR_FUN_100254d8;
    param_1[1] = 0;
  }
  *unaff_FS_OFFSET = uVar1;
  return;
}


