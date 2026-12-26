
/* ==== FUN_1001841f @ 1001841f ==== 
 * signature: undefined __stdcall FUN_1001841f(undefined4 param_1)
 * body: 1001841f-10018477;1001848a-100184ae
 */

void FUN_1001841f(undefined4 param_1)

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
  pcStack_c = FUN_10018478;
  *unaff_FS_OFFSET = &local_10;
  puVar1 = (undefined4 *)FUN_1000b70f(0xc);
  if (puVar1 == (undefined4 *)0x0) {
    local_18 = (undefined4 *)0x0;
  }
  else {
    local_14 = puVar1;
    FUN_100161d6(puVar1);
    local_8 = 0xffffffff;
    *local_14 = &PTR_FUN_100285a0;
    local_14[2] = param_1;
    local_18 = local_14;
  }
  FUN_1000ba2d(&local_18,&DAT_1002ab10);
  *unaff_FS_OFFSET = local_10;
  return;
}


