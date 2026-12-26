
/* ==== FUN_15c0_e0fa @ 15c0:e0fa ==== 
 * signature: undefined __stdcall16far FUN_15c0_e0fa(int param_1, undefined2 param_2)
 * body: 15c0:e0fa-15c0:e14f
 */

void __stdcall16far FUN_15c0_e0fa(int param_1,undefined2 param_2)

{
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined2 *)(param_1 + 0x20) = 0x2a;
  *(undefined2 *)(param_1 + 0x22) = 0;
  *(undefined2 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x26) = 0;
  FUN_1010_0bd8(0x78,0xa0,0,0,(undefined2 *)(param_1 + 0x18),param_2);
  *(undefined4 *)(param_1 + 0x2a) = 0;
  return;
}


