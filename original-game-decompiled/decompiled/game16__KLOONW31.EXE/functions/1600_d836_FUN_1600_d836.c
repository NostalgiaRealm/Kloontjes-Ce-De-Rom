
/* ==== FUN_1600_d836 @ 1600:d836 ==== 
 * signature: undefined __stdcall16far FUN_1600_d836(undefined4 * param_1, undefined2 param_2, long * param_3)
 * body: 1600:d836-1600:d888
 */

void __stdcall16far FUN_1600_d836(undefined4 *param_1,undefined2 param_2,long *param_3)

{
  *param_1 = 0x4c5554e4;
  param_1[1] = 0x11cf33c1;
  *(undefined1 *)(param_1 + 2) = 0xb9;
  *(undefined1 *)((int)param_1 + 9) = 0x6e;
  *(undefined1 *)((int)param_1 + 10) = 8;
  *(undefined1 *)((int)param_1 + 0xb) = 0;
  *(undefined1 *)(param_1 + 3) = 7;
  *(undefined1 *)((int)param_1 + 0xd) = 0x16;
  *(undefined1 *)((int)param_1 + 0xe) = 0xd;
  *(undefined1 *)((int)param_1 + 0xf) = 0xc3;
  FUN_15d8_9dae(param_3,(undefined4 *)CONCAT22(param_2,param_1));
  return;
}


