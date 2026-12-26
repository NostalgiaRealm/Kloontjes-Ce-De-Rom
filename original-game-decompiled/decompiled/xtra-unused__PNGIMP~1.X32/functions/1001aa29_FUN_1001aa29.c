
/* ==== FUN_1001aa29 @ 1001aa29 ==== 
 * signature: undefined __cdecl FUN_1001aa29(int param_1)
 * body: 1001aa29-1001ab0d
 */

void __cdecl FUN_1001aa29(int param_1)

{
  undefined4 local_8;
  
  for (local_8 = 0; local_8 < 0x11e; local_8 = local_8 + 1) {
    *(undefined2 *)(param_1 + 0x88 + local_8 * 4) = 0;
  }
  for (local_8 = 0; local_8 < 0x1e; local_8 = local_8 + 1) {
    *(undefined2 *)(param_1 + 0x97c + local_8 * 4) = 0;
  }
  for (local_8 = 0; local_8 < 0x13; local_8 = local_8 + 1) {
    *(undefined2 *)(param_1 + 0xa70 + local_8 * 4) = 0;
  }
  *(undefined2 *)(param_1 + 0x488) = 1;
  *(undefined4 *)(param_1 + 0x16a0) = 0;
  *(undefined4 *)(param_1 + 0x169c) = *(undefined4 *)(param_1 + 0x16a0);
  *(undefined4 *)(param_1 + 0x16a8) = 0;
  *(undefined4 *)(param_1 + 0x1694) = *(undefined4 *)(param_1 + 0x16a8);
  return;
}


