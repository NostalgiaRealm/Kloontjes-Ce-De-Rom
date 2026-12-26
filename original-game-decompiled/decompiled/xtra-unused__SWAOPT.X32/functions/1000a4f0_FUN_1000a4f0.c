
/* ==== FUN_1000a4f0 @ 1000a4f0 ==== 
 * signature: undefined4 __stdcall FUN_1000a4f0(int param_1)
 * body: 1000a4f0-1000a563
 */

undefined4 FUN_1000a4f0(int param_1)

{
  undefined4 uVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_2c [16];
  undefined1 local_1c [12];
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_1000a574;
  *unaff_FS_OFFSET = &local_10;
  if (param_1 == 0) {
    uVar1 = 0x80040001;
  }
  else {
    FUN_10008270(local_2c,param_1 + 4,1);
    local_8 = 0xffffffff;
    FUN_1000a57e();
    FUN_10006b60(local_1c,param_1 + 0x10,1);
    local_8 = 0xffffffff;
    FUN_1000a56c();
    uVar1 = 0;
  }
  *unaff_FS_OFFSET = local_10;
  return uVar1;
}


