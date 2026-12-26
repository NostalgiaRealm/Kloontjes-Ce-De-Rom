
/* ==== FUN_10c8_0294 @ 10c8:0294 ==== 
 * signature: undefined2 __stdcall16far FUN_10c8_0294(int param_1, int param_2)
 * body: 10c8:0294-10c8:02c3
 */

undefined2 __stdcall16far FUN_10c8_0294(int param_1,int param_2)

{
  if (param_2 != 0 || param_1 != 0) {
    return *(undefined2 *)((int)*(undefined4 *)*(undefined4 *)(param_1 + 0x82) + 0x10);
  }
  return 0;
}


