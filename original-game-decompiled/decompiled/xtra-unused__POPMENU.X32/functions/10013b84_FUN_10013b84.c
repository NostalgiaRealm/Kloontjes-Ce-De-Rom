
/* ==== FUN_10013b84 @ 10013b84 ==== 
 * signature: undefined __stdcall FUN_10013b84(undefined4 param_1, LPVOID param_2)
 * body: 10013b84-10013d19;10013d46-10013d4a
 */

void FUN_10013b84(undefined4 param_1,LPVOID param_2)

{
  undefined4 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_40 [4];
  undefined4 local_3c;
  undefined1 local_38 [4];
  undefined4 local_34;
  LPVOID local_30;
  LPVOID local_2c;
  LPVOID local_28;
  LPVOID local_24;
  LPVOID local_20;
  LPVOID local_1c;
  LPVOID local_18;
  LPVOID local_14;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_10013d5d;
  uStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_10;
  local_20 = (LPVOID)0x0;
  local_18 = (LPVOID)0x0;
  local_1c = (LPVOID)0x0;
  local_14 = (LPVOID)0x0;
  if (param_2 != (LPVOID)0x0) {
    switch(param_1) {
    case 1:
      local_18 = param_2;
      local_28 = param_2;
      FUN_1002dc20(param_2);
      break;
    case 2:
      local_1c = param_2;
      local_2c = param_2;
      FUN_1002dc20(param_2);
      break;
    case 3:
      local_20 = param_2;
      local_24 = param_2;
      FUN_1002dc20(param_2);
      break;
    case 4:
    case 5:
    case 6:
    case 7:
    case 9:
    case 10:
    case 0xb:
      local_14 = param_2;
      local_30 = param_2;
      FUN_1002dc20(param_2);
      break;
    default:
      FUN_10006d90();
      puVar1 = FUN_10002d20(local_40,0xffffe0b1);
      local_8 = 1;
      local_3c = *puVar1;
      __CxxThrowException_8(&local_3c,&DAT_1003aad0);
      local_8 = 0xffffffff;
      FUN_10013d4b();
      break;
    case 0xc:
    case 0xd:
    case 0xe:
    case 0xf:
    case 0x10:
      FUN_10006d90();
      puVar1 = FUN_10002d20(local_38,0xffffe0b2);
      local_8 = 0;
      local_34 = *puVar1;
      __CxxThrowException_8(&local_34,&DAT_1003aad0);
      local_8 = 0xffffffff;
      FUN_10013d54();
    }
  }
  FUN_10013d67();
  return;
}


