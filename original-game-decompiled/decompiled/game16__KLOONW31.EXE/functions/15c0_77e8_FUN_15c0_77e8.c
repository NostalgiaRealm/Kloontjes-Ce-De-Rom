
/* ==== FUN_15c0_77e8 @ 15c0:77e8 ==== 
 * signature: undefined __stdcall16far FUN_15c0_77e8(int param_1, undefined2 param_2)
 * body: 15c0:77e8-15c0:7836
 */

void __stdcall16far FUN_15c0_77e8(int param_1,undefined2 param_2)

{
  if ((*(long *)*(undefined4 *)(param_1 + 0x1e) != 0) &&
     ((*(byte *)((int)*(undefined4 *)(param_1 + 0x1e) + 10) & 0x10) != 0)) {
    FUN_15c0_6b96('\0',CONCAT22(*(undefined2 *)(param_1 + 6),*(undefined2 *)(param_1 + 4)),param_1,
                  param_2);
  }
  *(undefined4 *)(param_1 + 0x1a) = 0;
  return;
}


