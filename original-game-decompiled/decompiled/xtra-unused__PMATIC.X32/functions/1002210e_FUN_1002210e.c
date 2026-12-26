
/* ==== FUN_1002210e @ 1002210e ==== 
 * signature: undefined __stdcall FUN_1002210e(undefined4 param_1)
 * body: 1002210e-10022166;10022179-1002219d
 */

void FUN_1002210e(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 *local_18;
  undefined4 *local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10022167;
  *unaff_FS_OFFSET = &local_10;
  puVar1 = (undefined4 *)FUN_10013a4b(0xc);
  if (puVar1 == (undefined4 *)0x0) {
    local_18 = (undefined4 *)0x0;
  }
  else {
    local_14 = puVar1;
    FUN_1001f676(puVar1);
    local_8 = 0xffffffff;
    *local_14 = &PTR_FUN_10032b40;
    local_14[2] = param_1;
    local_18 = local_14;
  }
  FUN_10013d3b(&local_18,&DAT_10034ec8);
  *unaff_FS_OFFSET = local_10;
  return;
}


