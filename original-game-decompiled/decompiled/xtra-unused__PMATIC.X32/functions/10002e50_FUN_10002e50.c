
/* ==== FUN_10002e50 @ 10002e50 ==== 
 * signature: undefined4 * __fastcall FUN_10002e50(undefined4 * param_1)
 * body: 10002e50-10002ea3;10002eb6-10002ecc
 */

undefined4 * __fastcall FUN_10002e50(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10002ea4;
  *unaff_FS_OFFSET = &local_10;
  puVar1 = (undefined4 *)FUN_10013a4b(0x20);
  if (puVar1 == (undefined4 *)0x0) {
    *param_1 = 0;
  }
  else {
    FUN_1000d610(puVar1);
    *puVar1 = &PTR_FUN_1002e718;
    *param_1 = puVar1;
  }
  *unaff_FS_OFFSET = local_10;
  return param_1;
}


