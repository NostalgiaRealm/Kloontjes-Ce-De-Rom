
/* ==== FUN_100138ae @ 100138ae ==== 
 * signature: undefined __stdcall FUN_100138ae(undefined4 param_1, SIZE_T param_2)
 * body: 100138ae-10013b00;10013b2d-10013b34
 */

void FUN_100138ae(undefined4 param_1,SIZE_T param_2)

{
  undefined4 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_54 [4];
  undefined4 local_50;
  undefined1 local_4c [4];
  undefined4 local_48;
  undefined1 local_44 [4];
  undefined4 local_40;
  undefined1 local_3c [4];
  undefined4 local_38;
  undefined1 local_34 [4];
  undefined4 local_30;
  undefined1 local_2c [4];
  undefined4 local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_10013b6b;
  uStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_10;
  local_14 = 0;
  local_20 = 0;
  local_1c = 0;
  local_24 = 0;
  local_18 = 0;
  switch(param_1) {
  case 1:
    local_1c = FUN_1002e070(4);
    if (local_1c == 0) {
      puVar1 = FUN_10002d20(local_34,0xffffe0be);
      local_8 = 1;
      local_30 = *puVar1;
      __CxxThrowException_8(&local_30,&DAT_1003aad0);
      local_8 = 0xffffffff;
      FUN_10013b59();
    }
    local_14 = local_1c;
    break;
  case 2:
    local_24 = FUN_1002e070(4);
    if (local_24 == 0) {
      puVar1 = FUN_10002d20(local_3c,0xffffe0be);
      local_8 = 2;
      local_38 = *puVar1;
      __CxxThrowException_8(&local_38,&DAT_1003aad0);
      local_8 = 0xffffffff;
      FUN_10013b50();
    }
    local_14 = local_24;
    break;
  case 3:
    local_20 = FUN_1002e070(param_2);
    if (local_20 == 0) {
      puVar1 = FUN_10002d20(local_2c,0xffffe0be);
      local_8 = 0;
      local_28 = *puVar1;
      __CxxThrowException_8(&local_28,&DAT_1003aad0);
      local_8 = 0xffffffff;
      FUN_10013b62();
    }
    local_14 = local_20;
    break;
  case 4:
  case 5:
  case 6:
  case 7:
  case 9:
  case 10:
  case 0xb:
    local_18 = FUN_1002e070(8);
    if (local_18 == 0) {
      puVar1 = FUN_10002d20(local_44,0xffffe0be);
      local_8 = 3;
      local_40 = *puVar1;
      __CxxThrowException_8(&local_40,&DAT_1003aad0);
      local_8 = 0xffffffff;
      FUN_10013b47();
    }
    local_14 = local_18;
    break;
  default:
    FUN_10006d90();
    puVar1 = FUN_10002d20(local_54,0xffffe0b1);
    local_8 = 5;
    local_50 = *puVar1;
    __CxxThrowException_8(&local_50,&DAT_1003aad0);
    local_8 = 0xffffffff;
    FUN_10013b35();
    break;
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
    FUN_10006d90();
    puVar1 = FUN_10002d20(local_4c,0xffffe0b2);
    local_8 = 4;
    local_48 = *puVar1;
    __CxxThrowException_8(&local_48,&DAT_1003aad0);
    local_8 = 0xffffffff;
    FUN_10013b3e();
  }
  FUN_10013b75();
  return;
}


