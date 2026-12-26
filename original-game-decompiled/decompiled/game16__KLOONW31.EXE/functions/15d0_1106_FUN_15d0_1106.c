
/* ==== FUN_15d0_1106 @ 15d0:1106 ==== 
 * signature: undefined2 __stdcall16far FUN_15d0_1106(int param_1, int param_2)
 * body: 15d0:1106-15d0:1118;15d0:111a-15d0:1125
 */

undefined2 __stdcall16far FUN_15d0_1106(int param_1,int param_2)

{
  if (param_2 == 0 && param_1 == 0) {
    return 0;
  }
  return *(undefined2 *)(param_1 + 0x80);
}


