
/* ==== FUN_10004ed0 @ 10004ed0 ==== 
 * signature: int __fastcall FUN_10004ed0(int param_1)
 * body: 10004ed0-10004f44
 */

int __fastcall FUN_10004ed0(int param_1)

{
  int iVar1;
  int local_4;
  
  local_4 = 0;
  if (*(int *)(param_1 + 0x84) != 0) {
    FUN_10004f80(param_1);
  }
  iVar1 = FUN_1001fd40(*(void **)(param_1 + 0x28),
                       (*(int *)(param_1 + 0x18) + *(int *)(param_1 + 0x30)) *
                       *(int *)(param_1 + 0x14) * *(int *)(param_1 + 0x2c),&local_4);
  *(int *)(param_1 + 0x84) = iVar1;
  if (local_4 != 0) {
    return local_4;
  }
  FUN_1001fd70(*(void **)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x84));
  FUN_1001fd90(*(void **)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x84));
  return local_4;
}


