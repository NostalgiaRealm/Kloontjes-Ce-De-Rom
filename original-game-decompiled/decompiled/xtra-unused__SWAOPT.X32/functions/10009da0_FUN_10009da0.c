
/* ==== FUN_10009da0 @ 10009da0 ==== 
 * signature: undefined4 __stdcall FUN_10009da0(undefined4 * param_1, undefined4 param_2, char param_3, short param_4)
 * body: 10009da0-10009e21;10009e2a-10009e84;10009e9f-10009eb0
 */

undefined4 FUN_10009da0(undefined4 *param_1,undefined4 param_2,char param_3,short param_4)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 uVar1;
  undefined1 local_38 [24];
  undefined4 local_20;
  undefined1 local_1c [12];
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10009e8d;
  *unaff_FS_OFFSET = &local_10;
  if (param_1 == (undefined4 *)0x0) {
    local_20 = 0x80040001;
  }
  else {
    if (param_4 == 1) {
      uVar1 = 0;
      param_1[3] = 0x85;
      FUN_10008270(local_38,param_1 + 1,0);
      local_8 = 0;
      FUN_10008c10(uVar1);
      local_8 = 0xffffffff;
      FUN_10009e22();
    }
    else if (param_4 == 2) {
      param_1[3] = 0x84;
    }
    else if (param_4 == 3) {
      param_1[3] = 0x82;
    }
    else {
      param_1[3] = 0x83;
    }
    param_1[6] = param_2;
    *param_1 = 0x34;
    if (param_3 == '\0') {
      local_20 = 0;
    }
    else {
      FUN_10006b60(local_1c,param_1 + 4,0);
      local_8 = 2;
      local_20 = FUN_100073f0(local_1c,9);
      local_8 = 0xffffffff;
      FUN_10009e97();
    }
  }
  *unaff_FS_OFFSET = local_10;
  return local_20;
}


