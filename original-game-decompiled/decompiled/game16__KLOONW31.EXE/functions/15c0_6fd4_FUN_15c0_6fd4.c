
/* ==== FUN_15c0_6fd4 @ 15c0:6fd4 ==== 
 * signature: undefined __stdcall16far FUN_15c0_6fd4(int param_1, undefined2 param_2)
 * body: 15c0:6fd4-15c0:6ff8;15c0:6ffa-15c0:7015
 */

void __stdcall16far FUN_15c0_6fd4(int param_1,undefined2 param_2)

{
  if ((*(byte *)((int)*(undefined4 *)(param_1 + 0x1e) + 10) & 0x10) != 0) {
    *(uint *)(param_1 + 4) = (uint)(*(long *)(param_1 + 4) != 0);
    *(undefined2 *)(param_1 + 6) = 0;
    FUN_15c0_6b96('\0',0x15,param_1,param_2);
  }
  return;
}


