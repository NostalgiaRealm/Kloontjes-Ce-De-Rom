
/* ==== FUN_100289c2 @ 100289c2 ==== 
 * signature: undefined __stdcall FUN_100289c2(undefined4 * param_1)
 * body: 100289c2-10028a13
 */

void FUN_100289c2(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_10 [12];
  
  uVar1 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = local_10;
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = &PTR_FUN_1002e0d0;
    *param_1 = &PTR_FUN_100329e8;
    param_1[1] = 0;
  }
  *unaff_FS_OFFSET = uVar1;
  return;
}


