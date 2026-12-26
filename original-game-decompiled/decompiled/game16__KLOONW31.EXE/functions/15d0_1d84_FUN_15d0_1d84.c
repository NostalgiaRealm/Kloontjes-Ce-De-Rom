
/* ==== FUN_15d0_1d84 @ 15d0:1d84 ==== 
 * signature: undefined2 __stdcall16far FUN_15d0_1d84(undefined4 * param_1, int param_2, undefined4 param_3)
 * body: 15d0:1d84-15d0:1dae
 */

undefined2 __stdcall16far FUN_15d0_1d84(undefined4 *param_1,int param_2,undefined4 param_3)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_3 >> 0x10);
  if (param_2 != 0 || param_1 != (undefined4 *)0x0) {
    *param_1 = *(undefined4 *)((int)param_3 + 0xa8);
  }
  return *(undefined2 *)((int)param_3 + 0xa6);
}


