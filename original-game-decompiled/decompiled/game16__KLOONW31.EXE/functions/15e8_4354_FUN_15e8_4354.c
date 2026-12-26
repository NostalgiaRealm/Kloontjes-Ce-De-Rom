
/* ==== FUN_15e8_4354 @ 15e8:4354 ==== 
 * signature: undefined __stdcall16far FUN_15e8_4354(int param_1, undefined2 param_2)
 * body: 15e8:4354-15e8:43a9
 */

void __stdcall16far FUN_15e8_4354(int param_1,undefined2 param_2)

{
  GETSTOCKOBJECT();
  GETOBJECT(0x1778,param_1,param_2,0x32);
  *(undefined2 *)(param_1 + 2) = 0;
  *(undefined1 *)(param_1 + 0xe) = 0;
  *(undefined1 *)(param_1 + 0xf) = 0;
  *(undefined1 *)(param_1 + 0x10) = 0;
  *(undefined2 *)(param_1 + 4) = 0;
  *(undefined2 *)(param_1 + 6) = 0;
  *(undefined2 *)(param_1 + 8) = 400;
  *(undefined1 *)(param_1 + 10) = 0;
  *(undefined1 *)(param_1 + 0xb) = 0;
  *(undefined1 *)(param_1 + 0xc) = 0;
  return;
}


