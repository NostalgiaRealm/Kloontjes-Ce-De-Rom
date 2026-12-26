
/* ==== FUN_100123ff @ 100123ff ==== 
 * signature: undefined4 * __fastcall FUN_100123ff(undefined4 * param_1)
 * body: 100123ff-10012454
 */

undefined4 * __fastcall FUN_100123ff(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_10 [12];
  
  uVar1 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = local_10;
  *param_1 = &PTR_FUN_100250d0;
  *param_1 = &PTR_FUN_10029218;
  param_1[1] = 0;
  param_1[4] = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  *unaff_FS_OFFSET = uVar1;
  return param_1;
}


