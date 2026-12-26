
/* ==== FUN_10005b10 @ 10005b10 ==== 
 * signature: undefined __fastcall FUN_10005b10(undefined4 * param_1)
 * body: 10005b10-10005b53
 */

void __fastcall FUN_10005b10(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_10014a90;
  FUN_1000a800(param_1[1]);
  param_1[2] = 0xffffffff;
  *(undefined4 *)(param_1[1] + 0x2c) = 0;
  *(undefined4 *)(param_1[1] + 0x28) = *(undefined4 *)(param_1[1] + 0x2c);
  *(undefined4 *)(param_1[1] + 0x24) = *(undefined4 *)(param_1[1] + 0x28);
  *(undefined4 *)(param_1[1] + 0x20) = *(undefined4 *)(param_1[1] + 0x24);
  *(undefined1 *)(param_1[1] + 0x30) = 0;
  return;
}


