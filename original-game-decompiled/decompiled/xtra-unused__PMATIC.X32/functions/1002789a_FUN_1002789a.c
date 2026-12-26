
/* ==== FUN_1002789a @ 1002789a ==== 
 * signature: undefined __stdcall FUN_1002789a(undefined4 * param_1)
 * body: 1002789a-100278eb
 */

void FUN_1002789a(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_10 [12];
  
  uVar1 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = local_10;
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = &PTR_FUN_1002e0d0;
    *param_1 = &PTR_FUN_1002e510;
    param_1[1] = 0;
  }
  *unaff_FS_OFFSET = uVar1;
  return;
}


