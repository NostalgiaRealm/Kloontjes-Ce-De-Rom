
/* ==== FUN_10010ad0 @ 10010ad0 ==== 
 * signature: undefined __stdcall FUN_10010ad0(LPCSTR param_1, undefined4 * param_2)
 * body: 10010ad0-10010b39;10010b3f-10010cf6
 */

void FUN_10010ad0(LPCSTR param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_2c [4];
  undefined4 local_28;
  int local_24;
  undefined4 local_20;
  int *local_1c;
  uint local_18;
  int *local_14;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_10010d00;
  uStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_10;
  local_24 = 0;
  local_18 = 0;
  local_1c = (int *)0x0;
  local_14 = (int *)0x0;
  *param_2 = 0;
  local_1c = (int *)FUN_1001aea0(param_1,&local_24);
  if (local_24 == 0) {
    if (local_1c == (int *)0x0) {
      puVar1 = FUN_10002d20(local_2c,0xffffe0ba);
      local_8 = 0;
      local_28 = *puVar1;
      __CxxThrowException_8(&local_28,&DAT_1003aad0);
      local_8 = 0xffffffff;
      FUN_10010cf7();
    }
    local_24 = (**(code **)(*local_1c + 4))();
    if ((local_24 == 0) && (local_24 = (**(code **)(*local_1c + 0x38))(), local_24 == 0)) {
      local_18 = (**(code **)(*local_1c + 0x34))();
      if (local_18 == 0) {
        local_24 = -0x206f;
      }
      else {
        local_14 = FUN_1000b13e(local_18,0);
        if (local_14 == (int *)0x0) {
          local_24 = -0x1f42;
        }
        else {
          local_20 = (**(code **)(*local_14 + 0x28))();
          local_24 = (**(code **)(*local_1c + 0x3c))(local_20,local_18);
          (**(code **)(*local_14 + 0x2c))();
          if (local_24 == 0) {
            local_24 = (**(code **)(*local_1c + 0x44))(local_14,param_2);
          }
        }
      }
    }
  }
  if ((local_14 != (int *)0x0) && (local_14 != (int *)0x0)) {
    (**(code **)*local_14)(1);
  }
  if ((local_1c != (int *)0x0) && ((**(code **)(*local_1c + 8))(), local_1c != (int *)0x0)) {
    (**(code **)*local_1c)(1);
  }
  FUN_10010d0a();
  return;
}


