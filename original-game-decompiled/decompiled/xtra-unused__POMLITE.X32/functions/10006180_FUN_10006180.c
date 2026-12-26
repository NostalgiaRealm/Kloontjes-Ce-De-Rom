
/* ==== FUN_10006180 @ 10006180 ==== 
 * signature: undefined4 * __fastcall FUN_10006180(undefined4 * param_1)
 * body: 10006180-10006265;1000626e-100062af;100062b8-100062ef
 */

undefined4 * __fastcall FUN_10006180(undefined4 *param_1)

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
  pcStack_c = FUN_10006311;
  *unaff_FS_OFFSET = &local_10;
  *param_1 = &PTR_FUN_100250d0;
  local_8 = 0;
  param_1[3] = 0;
  local_14 = param_1;
  FUN_10012add(param_1 + 5);
  local_8._0_1_ = 1;
  FUN_10012add(local_14 + 8);
  local_8._0_1_ = 2;
  *local_14 = &PTR_FUN_10025df8;
  FUN_10011560(local_b4,0,0x14000c,0);
  local_8._0_1_ = 3;
  pBVar3 = local_14 + 4;
  local_70->Flags = local_70->Flags | 0x400;
  BVar1 = PrintDlgA(local_70);
  *pBVar3 = BVar1;
  if (BVar1 == 0) {
    local_14[1] = 0;
    local_14[2] = 0;
    local_14[3] = 0;
    puVar2 = (undefined4 *)FUN_1000b70f(0xc);
    if (puVar2 == (undefined4 *)0x0) {
      local_1c = (undefined4 *)0x0;
    }
    else {
      local_18 = puVar2;
      FUN_100161d6(puVar2);
      local_8._0_1_ = 3;
      local_18[2] = 0;
      *local_18 = &PTR_FUN_10025e10;
      local_1c = local_18;
    }
    FUN_1000ba2d(&local_1c,&DAT_1002a1e8);
  }
  else {
    FUN_10012add(local_28);
    local_8._0_1_ = 4;
    FUN_10012e63(local_28,0x65);
    local_14[1] = local_70->hDevNames;
    local_14[2] = local_70->hDevMode;
    FUN_100063f0((int)local_14);
    FUN_10012c30(local_14 + 8,local_28[0]);
    local_8._0_1_ = 3;
    local_14[0xc] = 0;
    local_14[0xd] = 0;
    local_14[0xb] = 0;
    local_14[0xe] = 0;
    local_14[0xf] = 0;
    FUN_10006266();
  }
  local_8 = CONCAT31(local_8._1_3_,2);
  FUN_100062f0();
  *unaff_FS_OFFSET = local_10;
  return local_14;
}


