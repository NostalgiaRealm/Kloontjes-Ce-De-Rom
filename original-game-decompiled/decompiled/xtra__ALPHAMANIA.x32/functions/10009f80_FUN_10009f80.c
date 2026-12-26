
/* ==== FUN_10009f80 @ 10009f80 ==== 
 * signature: undefined4 __stdcall FUN_10009f80(int param_1)
 * body: 10009f80-1000a018
 */

undefined4 FUN_10009f80(int param_1)

{
  void *this;
  int *piVar1;
  undefined4 local_4;
  
  local_4 = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = 1;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  this = (void *)FUN_100253c0(0x38);
  if (this == (void *)0x0) {
    *(undefined4 *)(param_1 + 0x2c) = 0;
  }
  else {
    piVar1 = FUN_100068c0(this,&DAT_100336d8,(undefined4 *)0x0,*(int **)(param_1 + 8));
    *(int **)(param_1 + 0x2c) = piVar1;
  }
  if (*(int *)(param_1 + 0x2c) == 0) {
    local_4 = 0x80040002;
  }
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(undefined4 *)(param_1 + 0x50) = 1;
  return local_4;
}


