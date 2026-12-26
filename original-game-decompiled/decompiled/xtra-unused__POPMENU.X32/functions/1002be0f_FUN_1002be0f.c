
/* ==== FUN_1002be0f @ 1002be0f ==== 
 * signature: undefined __thiscall FUN_1002be0f(void * this, HMENU param_1, short param_2, int param_3, int param_4, short param_5)
 * body: 1002be0f-1002bfca
 */

void __thiscall
FUN_1002be0f(void *this,HMENU param_1,short param_2,int param_3,int param_4,short param_5)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_2c [4];
  undefined4 local_28;
  undefined1 local_24 [4];
  undefined4 local_20;
  DWORD local_1c;
  short local_18;
  short local_14;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_1002bfdd;
  uStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_10;
  FUN_10006d90();
  if (param_1 == (HMENU)0x0) {
    puVar1 = FUN_10002d20(local_24,0xffffe0ba);
    local_8 = 0;
    local_20 = *puVar1;
    __CxxThrowException_8(&local_20,&DAT_1003aad0);
    local_8 = 0xffffffff;
    FUN_1002bfd4();
  }
  iVar2 = (**(code **)(*(int *)this + 0x78))(param_1,param_2 + 1);
  if (iVar2 != 0) {
    FUN_10006d90();
    puVar1 = FUN_10002d20(local_2c,0xffffe0ba);
    local_8 = 1;
    local_28 = *puVar1;
    __CxxThrowException_8(&local_28,&DAT_1003aad0);
    local_8 = 0xffffffff;
    FUN_1002bfcb();
  }
  if ((param_3 != 0) && ((param_4 != 0 || (0 < param_2)))) {
    local_18 = (**(code **)(*(int *)this + 0x74))(param_1);
    for (local_14 = 1; local_14 <= local_18; local_14 = local_14 + 1) {
      iVar2 = (**(code **)(*(int *)this + 0x78))(param_1,local_14 + 1);
      if (iVar2 == 0) {
        CheckMenuItem(param_1,(int)local_14 - 1,0x400);
      }
    }
  }
  if (param_5 == 0) {
    CheckMenuItem(param_1,(int)param_2 - 1,0x400);
  }
  else {
    local_1c = CheckMenuItem(param_1,(int)param_2 - 1,0x408);
    FUN_10006d90();
  }
  FUN_1002bfe7();
  return;
}


