
/* ==== FUN_1000bfd0 @ 1000bfd0 ==== 
 * signature: undefined4 * __fastcall FUN_1000bfd0(undefined4 * param_1)
 * body: 1000bfd0-1000c0b5;1000c0be-1000c0ff;1000c108-1000c13f
 */

undefined4 * __fastcall FUN_1000bfd0(undefined4 *param_1)

{
  BOOL BVar1;
  undefined4 *puVar2;
  BOOL *pBVar3;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_b4 [68];
  LPPRINTDLGA local_70;
  uint *local_28 [3];
  undefined4 *local_1c;
  undefined4 *local_18;
  undefined4 *local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_1000c161;
  *unaff_FS_OFFSET = &local_10;
  *param_1 = &PTR_FUN_1002e0d0;
  local_8 = 0;
  param_1[3] = 0;
  local_14 = param_1;
  FUN_1001baad(param_1 + 5);
  local_8._0_1_ = 1;
  FUN_1001baad(local_14 + 8);
  local_8._0_1_ = 2;
  *local_14 = &PTR_FUN_1002fb88;
  FUN_1001a530(local_b4,0,0x14000c,0);
  local_8._0_1_ = 3;
  pBVar3 = local_14 + 4;
  local_70->Flags = local_70->Flags | 0x400;
  BVar1 = PrintDlgA(local_70);
  *pBVar3 = BVar1;
  if (BVar1 == 0) {
    local_14[1] = 0;
    local_14[2] = 0;
    local_14[3] = 0;
    puVar2 = (undefined4 *)FUN_10013a4b(0xc);
    if (puVar2 == (undefined4 *)0x0) {
      local_1c = (undefined4 *)0x0;
    }
    else {
      local_18 = puVar2;
      FUN_1001f676(puVar2);
      local_8._0_1_ = 3;
      local_18[2] = 0;
      *local_18 = &PTR_FUN_1002eb98;
      local_1c = local_18;
    }
    FUN_10013d3b(&local_1c,&DAT_10034228);
  }
  else {
    FUN_1001baad(local_28);
    local_8._0_1_ = 4;
    FUN_1001be33(local_28,0x65);
    local_14[1] = local_70->hDevNames;
    local_14[2] = local_70->hDevMode;
    FUN_1000c300((int)local_14);
    FUN_1001bc00(local_14 + 8,local_28[0]);
    local_8._0_1_ = 3;
    local_14[0xc] = 0;
    local_14[0xd] = 0;
    local_14[0xb] = 0;
    local_14[0xe] = 0;
    local_14[0xf] = 0;
    FUN_1000c0b6();
  }
  local_8 = CONCAT31(local_8._1_3_,2);
  FUN_1000c140();
  *unaff_FS_OFFSET = local_10;
  return local_14;
}


