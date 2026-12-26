
/* ==== FUN_10002d10 @ 10002d10 ==== 
 * signature: undefined4 * __fastcall FUN_10002d10(undefined4 * param_1)
 * body: 10002d10-10002d63;10002d76-10002d8c
 */

undefined4 * __fastcall FUN_10002d10(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10002d64;
  *unaff_FS_OFFSET = &local_10;
  puVar1 = (undefined4 *)FUN_1000b70f(0x20);
  if (puVar1 == (undefined4 *)0x0) {
    *param_1 = 0;
  }
  else {
    FUN_100077b0(puVar1);
    *puVar1 = &PTR_FUN_100256e0;
    *param_1 = puVar1;
  }
  *unaff_FS_OFFSET = local_10;
  return param_1;
}


