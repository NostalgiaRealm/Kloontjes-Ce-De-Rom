
/* ==== FUN_15c0_a478 @ 15c0:a478 ==== 
 * signature: bool __stdcall16far FUN_15c0_a478(int param_1, undefined2 param_2)
 * body: 15c0:a478-15c0:a4af
 */

bool __stdcall16far FUN_15c0_a478(int param_1,undefined2 param_2)

{
  UPDATEWINDOW();
  return (bool)('\x01' - ((*(byte *)((int)*(undefined4 *)*(undefined4 *)(param_1 + 0x82) + 0x13) & 1
                          ) == 0));
}


