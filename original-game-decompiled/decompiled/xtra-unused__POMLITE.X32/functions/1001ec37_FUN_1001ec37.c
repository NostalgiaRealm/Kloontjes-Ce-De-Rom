
/* ==== FUN_1001ec37 @ 1001ec37 ==== 
 * signature: undefined __stdcall FUN_1001ec37(undefined4 * param_1)
 * body: 1001ec37-1001ec88
 */

void FUN_1001ec37(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_10 [12];
  
  uVar1 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = local_10;
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = &PTR_FUN_100250d0;
    *param_1 = &PTR_FUN_10028470;
    param_1[1] = 0;
  }
  *unaff_FS_OFFSET = uVar1;
  return;
}


