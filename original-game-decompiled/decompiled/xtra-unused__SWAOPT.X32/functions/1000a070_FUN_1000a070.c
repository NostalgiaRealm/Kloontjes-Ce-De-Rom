
/* ==== FUN_1000a070 @ 1000a070 ==== 
 * signature: undefined4 __stdcall FUN_1000a070(int param_1)
 * body: 1000a070-1000a0ca;1000a0d3-1000a105
 */

undefined4 FUN_1000a070(int param_1)

{
  undefined4 uVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_38 [28];
  undefined1 local_1c [12];
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_1000a10e;
  *unaff_FS_OFFSET = &local_10;
  if (param_1 == 0) {
    uVar1 = 0x80040001;
  }
  else {
    if (*(int *)(param_1 + 0xc) == 0x28) {
      FUN_10008270(local_38,param_1 + 4,1);
      local_8 = 0xffffffff;
      FUN_1000a0cb();
    }
    else {
      *(undefined4 *)(param_1 + 0x18) = 0;
    }
    FUN_10006b60(local_1c,param_1 + 0x10,1);
    local_8 = 0xffffffff;
    FUN_1000a118();
    uVar1 = 0;
  }
  *unaff_FS_OFFSET = local_10;
  return uVar1;
}


