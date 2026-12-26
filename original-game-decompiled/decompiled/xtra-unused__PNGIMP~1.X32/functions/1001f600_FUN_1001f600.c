
/* ==== FUN_1001f600 @ 1001f600 ==== 
 * signature: int __cdecl FUN_1001f600(int param_1, int param_2, int param_3)
 * body: 1001f600-1001f7ea
 */

int __cdecl FUN_1001f600(int param_1,int param_2,int param_3)

{
  void *pvVar1;
  undefined4 uVar2;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = *(void **)(param_2 + 0xc);
  pvVar1 = *(void **)(param_1 + 0x2c);
  if (*(void **)(param_1 + 0x30) < pvVar1) {
    local_14 = *(int *)(param_1 + 0x28);
  }
  else {
    local_14 = *(int *)(param_1 + 0x30);
  }
  local_10 = local_14 - (int)pvVar1;
  if (*(uint *)(param_2 + 0x10) < local_10) {
    local_10 = *(size_t *)(param_2 + 0x10);
  }
  if ((local_10 != 0) && (param_3 == -5)) {
    param_3 = 0;
  }
  *(int *)(param_2 + 0x10) = *(int *)(param_2 + 0x10) - local_10;
  *(int *)(param_2 + 0x14) = *(int *)(param_2 + 0x14) + local_10;
  if (*(int *)(param_1 + 0x34) != 0) {
    uVar2 = (**(code **)(param_1 + 0x34))(*(undefined4 *)(param_1 + 0x38),pvVar1,local_10);
    *(undefined4 *)(param_1 + 0x38) = uVar2;
    *(undefined4 *)(param_2 + 0x30) = *(undefined4 *)(param_1 + 0x38);
  }
  FID_conflict__memcpy(local_8,pvVar1,local_10);
  local_8 = (void *)((int)local_8 + local_10);
  local_c = (int)pvVar1 + local_10;
  if (*(int *)(param_1 + 0x28) == local_c) {
    pvVar1 = *(void **)(param_1 + 0x24);
    if (*(int *)(param_1 + 0x28) == *(int *)(param_1 + 0x30)) {
      *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(param_1 + 0x24);
    }
    local_10 = *(int *)(param_1 + 0x30) - (int)pvVar1;
    if (*(uint *)(param_2 + 0x10) < local_10) {
      local_10 = *(size_t *)(param_2 + 0x10);
    }
    if ((local_10 != 0) && (param_3 == -5)) {
      param_3 = 0;
    }
    *(int *)(param_2 + 0x10) = *(int *)(param_2 + 0x10) - local_10;
    *(int *)(param_2 + 0x14) = *(int *)(param_2 + 0x14) + local_10;
    if (*(int *)(param_1 + 0x34) != 0) {
      uVar2 = (**(code **)(param_1 + 0x34))(*(undefined4 *)(param_1 + 0x38),pvVar1,local_10);
      *(undefined4 *)(param_1 + 0x38) = uVar2;
      *(undefined4 *)(param_2 + 0x30) = *(undefined4 *)(param_1 + 0x38);
    }
    FID_conflict__memcpy(local_8,pvVar1,local_10);
    local_8 = (void *)((int)local_8 + local_10);
    local_c = (int)pvVar1 + local_10;
  }
  *(void **)(param_2 + 0xc) = local_8;
  *(int *)(param_1 + 0x2c) = local_c;
  return param_3;
}


