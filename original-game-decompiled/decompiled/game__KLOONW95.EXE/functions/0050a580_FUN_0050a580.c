
/* ==== FUN_0050a580 @ 0050a580 ==== 
 * signature: int __stdcall FUN_0050a580(int param_1, undefined4 * param_2)
 * body: 0050a580-0050a5bf
 */

int FUN_0050a580(int param_1,undefined4 *param_2)

{
  if (param_2 == (undefined4 *)0x0) {
    return -(uint)(*(int *)(param_1 + 0xc) == 0);
  }
  *param_2 = *(undefined4 *)(param_1 + 0xc);
  if (*(int *)(param_1 + 0xc) != 0) {
    param_2[1] = *(undefined4 *)(*(int *)(param_1 + 0xc) + 8);
    return -(uint)(*(int *)(param_1 + 0xc) == 0);
  }
  param_2[1] = 0;
  return -(uint)(*(int *)(param_1 + 0xc) == 0);
}


