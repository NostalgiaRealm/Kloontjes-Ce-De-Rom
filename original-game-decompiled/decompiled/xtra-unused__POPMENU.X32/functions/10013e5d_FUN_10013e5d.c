
/* ==== FUN_10013e5d @ 10013e5d ==== 
 * signature: undefined __stdcall FUN_10013e5d(undefined4 * param_1, undefined4 param_2, undefined4 param_3, undefined4 * param_4)
 * body: 10013e5d-10013f9a;10013fc7-10013fcb
 */

void FUN_10013e5d(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_20 [4];
  undefined4 local_1c;
  undefined1 local_18 [4];
  undefined4 local_14;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_10013fde;
  uStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_10;
  FUN_10006d90();
  switch(param_2) {
  case 1:
    FUN_10013db4(param_1,param_3,*param_4);
    break;
  case 2:
  case 4:
  case 5:
  case 6:
  case 7:
  case 9:
  case 10:
  case 0xb:
    FUN_10013e02((int)param_1,param_3,param_4);
    break;
  case 3:
    FUN_10013d75(param_1,param_3,param_4);
    break;
  default:
    FUN_10006d90();
    puVar1 = FUN_10002d20(local_20,0xffffe0b1);
    local_8 = 1;
    local_1c = *puVar1;
    __CxxThrowException_8(&local_1c,&DAT_1003aad0);
    local_8 = 0xffffffff;
    FUN_10013fcc();
    break;
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
    FUN_10006d90();
    puVar1 = FUN_10002d20(local_18,0xffffe0b2);
    local_8 = 0;
    local_14 = *puVar1;
    __CxxThrowException_8(&local_14,&DAT_1003aad0);
    local_8 = 0xffffffff;
    FUN_10013fd5();
  }
  FUN_10013fe8();
  return;
}


