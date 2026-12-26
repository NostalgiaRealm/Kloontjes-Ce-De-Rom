
/* ==== FUN_15c0_6f84 @ 15c0:6f84 ==== 
 * signature: undefined __stdcall16far FUN_15c0_6f84(int param_1, undefined2 param_2)
 * body: 15c0:6f84-15c0:6fab
 */

void __stdcall16far FUN_15c0_6f84(int param_1,undefined2 param_2)

{
  if ((*(byte *)((int)*(undefined4 *)(param_1 + 0x1e) + 10) & 0x80) != 0) {
    FUN_15c0_6b96('\x01',0xd,param_1,param_2);
  }
  return;
}


