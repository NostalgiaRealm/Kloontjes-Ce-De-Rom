
/* ==== FUN_1002022b @ 1002022b ==== 
 * signature: undefined __stdcall FUN_1002022b(undefined4 param_1, undefined4 param_2)
 * body: 1002022b-1002028a;1002029d-100202c2
 */

void FUN_1002022b(undefined4 param_1,undefined4 param_2)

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
  pcStack_c = FUN_1002028b;
  *unaff_FS_OFFSET = &local_10;
  puVar1 = (undefined4 *)FUN_10013a4b(0x10);
  if (puVar1 == (undefined4 *)0x0) {
    local_18 = (undefined4 *)0x0;
  }
  else {
    local_14 = puVar1;
    FUN_1001f676(puVar1);
    local_8 = 0xffffffff;
    *local_14 = &PTR_FUN_10031c88;
    local_14[2] = param_1;
    local_14[3] = param_2;
    local_18 = local_14;
  }
  FUN_10013d3b(&local_18,&DAT_10034e28);
  *unaff_FS_OFFSET = local_10;
  return;
}


