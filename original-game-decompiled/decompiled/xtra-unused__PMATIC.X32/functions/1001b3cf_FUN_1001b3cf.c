
/* ==== FUN_1001b3cf @ 1001b3cf ==== 
 * signature: undefined4 * __fastcall FUN_1001b3cf(undefined4 * param_1)
 * body: 1001b3cf-1001b424
 */

undefined4 * __fastcall FUN_1001b3cf(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_10 [12];
  
  uVar1 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = local_10;
  *param_1 = &PTR_FUN_1002e0d0;
  *param_1 = &PTR_FUN_100337b8;
  param_1[1] = 0;
  param_1[4] = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  *unaff_FS_OFFSET = uVar1;
  return param_1;
}


