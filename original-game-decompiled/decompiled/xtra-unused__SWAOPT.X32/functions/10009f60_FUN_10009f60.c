
/* ==== FUN_10009f60 @ 10009f60 ==== 
 * signature: int __stdcall FUN_10009f60(undefined4 * param_1, undefined4 param_2, char param_3, char param_4, int param_5)
 * body: 10009f60-1000a04c
 */

int FUN_10009f60(undefined4 *param_1,undefined4 param_2,char param_3,char param_4,int param_5)

{
  undefined1 *this;
  undefined4 *unaff_FS_OFFSET;
  int iVar1;
  undefined1 local_38 [24];
  int local_20;
  undefined1 local_1c [12];
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_1000a05d;
  *unaff_FS_OFFSET = &local_10;
  if (param_1 == (undefined4 *)0x0) {
    local_20 = -0x7ffbffff;
  }
  else {
    if (param_3 == '\0') {
      param_1[3] = 0x46;
    }
    else {
      param_1[3] = 0x28;
    }
    iVar1 = 0;
    *param_1 = 0x34;
    this = FUN_10008270(local_38,param_1 + 1,0);
    local_8 = 0;
    FUN_100085a0(this,param_2,iVar1);
    local_8 = 0xffffffff;
    FUN_1000a067();
    FUN_10006b60(local_1c,param_1 + 4,0);
    local_8 = 2;
    if (param_4 != '\0') {
      local_20 = FUN_100073f0(local_1c,9);
      if (local_20 != 0) {
        local_8 = 0xffffffff;
        FUN_1000a055();
        goto LAB_10009f86;
      }
    }
    local_20 = FUN_10007400(local_1c,param_5);
    local_8 = 0xffffffff;
    FUN_1000a055();
  }
LAB_10009f86:
  *unaff_FS_OFFSET = local_10;
  return local_20;
}


