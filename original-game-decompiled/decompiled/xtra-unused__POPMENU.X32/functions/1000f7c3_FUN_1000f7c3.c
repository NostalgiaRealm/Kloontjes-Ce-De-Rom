
/* ==== FUN_1000f7c3 @ 1000f7c3 ==== 
 * signature: undefined __stdcall FUN_1000f7c3(undefined4 * param_1, undefined2 * param_2)
 * body: 1000f7c3-1000f8ba
 */

void FUN_1000f7c3(undefined4 *param_1,undefined2 *param_2)

{
  BOOL BVar1;
  undefined4 *puVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_2c [4];
  undefined4 local_28;
  int local_24;
  int local_20;
  int local_1c;
  tagPOINT local_18;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_1000f8c4;
  uStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_10;
  local_24 = 0;
  local_20 = GetDeviceCaps((HDC)*param_1,8);
  local_1c = GetDeviceCaps((HDC)*param_1,10);
  BVar1 = GetDCOrgEx((HDC)*param_1,&local_18);
  if (BVar1 == 0) {
    local_24 = -0x1f55;
    FUN_10006d90();
  }
  else {
    param_2[1] = (undefined2)local_18.x;
    *param_2 = (undefined2)local_18.y;
    param_2[3] = param_2[1] + (short)local_20;
    param_2[2] = param_2[2] + (short)local_1c;
  }
  if (local_24 != 0) {
    puVar2 = FUN_10002d20(local_2c,0xffffe0ba);
    local_8 = 0;
    local_28 = *puVar2;
    __CxxThrowException_8(&local_28,&DAT_1003aad0);
    local_8 = 0xffffffff;
    FUN_1000f8bb();
  }
  FUN_1000f8ce();
  return;
}


