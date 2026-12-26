
/* ==== FUN_15c0_6f24 @ 15c0:6f24 ==== 
 * signature: undefined __stdcall16far FUN_15c0_6f24(int param_1, undefined2 param_2)
 * body: 15c0:6f24-15c0:6f53
 */

void __stdcall16far FUN_15c0_6f24(int param_1,undefined2 param_2)

{
  if ((*(byte *)((int)*(undefined4 *)(param_1 + 0x1e) + 10) & 0x20) != 0) {
    *(undefined4 *)(param_1 + 4) = 0;
    FUN_15c0_6b96('\0',0x10,param_1,param_2);
  }
  return;
}


