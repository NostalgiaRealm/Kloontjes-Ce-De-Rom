
/* ==== FUN_100161d6 @ 100161d6 ==== 
 * signature: undefined4 * __fastcall FUN_100161d6(undefined4 * param_1)
 * body: 100161d6-10016228
 */

undefined4 * __fastcall FUN_100161d6(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_10 [12];
  
  uVar1 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = local_10;
  *param_1 = &PTR_FUN_100250d0;
  *param_1 = &PTR_FUN_100260c0;
  param_1[1] = 1;
  *unaff_FS_OFFSET = uVar1;
  return param_1;
}


