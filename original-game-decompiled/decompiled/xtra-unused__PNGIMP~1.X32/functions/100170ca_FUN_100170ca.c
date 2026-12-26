
/* ==== FUN_100170ca @ 100170ca ==== 
 * signature: undefined __cdecl FUN_100170ca(int param_1)
 * body: 100170ca-10017189
 */

void __cdecl FUN_100170ca(int param_1)

{
  int *piVar1;
  undefined4 local_8;
  
  local_8 = *(uint *)(*(int *)(param_1 + 0x1c) + 0x10);
  if (*(uint *)(param_1 + 0x10) < local_8) {
    local_8 = *(size_t *)(param_1 + 0x10);
  }
  if (local_8 != 0) {
    FID_conflict__memcpy
              (*(void **)(param_1 + 0xc),*(void **)(*(int *)(param_1 + 0x1c) + 0xc),local_8);
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + local_8;
    piVar1 = (int *)(*(int *)(param_1 + 0x1c) + 0xc);
    *piVar1 = *piVar1 + local_8;
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + local_8;
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) - local_8;
    *(uint *)(*(int *)(param_1 + 0x1c) + 0x10) = *(int *)(*(int *)(param_1 + 0x1c) + 0x10) - local_8
    ;
    if (*(int *)(*(int *)(param_1 + 0x1c) + 0x10) == 0) {
      *(undefined4 *)(*(int *)(param_1 + 0x1c) + 0xc) =
           *(undefined4 *)(*(int *)(param_1 + 0x1c) + 8);
    }
  }
  return;
}


