
/* ==== FUN_1001fd50 @ 1001fd50 ==== 
 * signature: undefined4 * __fastcall FUN_1001fd50(undefined4 * param_1)
 * body: 1001fd50-1001fdba
 */

undefined4 * __fastcall FUN_1001fd50(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_1001fdc4;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  FUN_1000bb47(param_1);
  local_8 = 0;
  *param_1 = &PTR_FID_conflict__scalar_deleting_destructor__10039bd4;
  FUN_1001ff87(param_1,(int *)0x0);
  FUN_10020010(param_1,0);
  param_1[0x14] = 0;
  local_8 = 0xffffffff;
  puVar1 = (undefined4 *)FUN_1001fdce();
  return puVar1;
}


