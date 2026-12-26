
/* ==== FUN_15c0_6f54 @ 15c0:6f54 ==== 
 * signature: undefined __stdcall16far FUN_15c0_6f54(int param_1, undefined2 param_2)
 * body: 15c0:6f54-15c0:6f83
 */

void __stdcall16far FUN_15c0_6f54(int param_1,undefined2 param_2)

{
  if ((*(byte *)((int)*(undefined4 *)(param_1 + 0x1e) + 10) & 0x20) != 0) {
    *(undefined4 *)(param_1 + 4) = 0;
    FUN_15c0_6b96('\0',0x11,param_1,param_2);
  }
  return;
}


