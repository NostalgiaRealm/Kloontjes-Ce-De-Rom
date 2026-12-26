
/* ==== FUN_10012067 @ 10012067 ==== 
 * signature: undefined __stdcall FUN_10012067(int * param_1, undefined4 param_2, undefined4 param_3, undefined4 * param_4, short param_5)
 * body: 10012067-1001217a;100121a3-100121a7
 */

void FUN_10012067(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
                 short param_5)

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
  pcStack_c = FUN_100121ba;
  uStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_10;
  switch(param_2) {
  case 1:
    (**(code **)(*param_1 + 0xc))(param_3,*param_4,(int)param_5);
    break;
  case 2:
  case 4:
  case 5:
  case 6:
  case 7:
  case 9:
  case 10:
  case 0xb:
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
    FUN_100121b1();
    break;
  case 3:
    (**(code **)(*param_1 + 8))(param_3,param_4);
    break;
  default:
    FUN_10006d90();
    puVar1 = FUN_10002d20(local_20,0xffffe0b1);
    local_8 = 1;
    local_1c = *puVar1;
    __CxxThrowException_8(&local_1c,&DAT_1003aad0);
    local_8 = 0xffffffff;
    FUN_100121a8();
  }
  FUN_100121c4();
  return;
}


