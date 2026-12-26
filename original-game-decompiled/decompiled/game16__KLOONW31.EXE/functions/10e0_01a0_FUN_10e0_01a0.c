
/* ==== FUN_10e0_01a0 @ 10e0:01a0 ==== 
 * signature: undefined __stdcall16far FUN_10e0_01a0(undefined2 param_1, int param_2, undefined2 param_3)
 * body: 10e0:01a0-10e0:01e4
 */

void __stdcall16far FUN_10e0_01a0(undefined2 param_1,int param_2,undefined2 param_3)

{
  long *plVar1;
  
  *(undefined1 *)(param_2 + 0x6e) = (char)param_1;
  if ((*(int *)(param_2 + 0x5a) != -1) &&
     (plVar1 = (long *)(*(int *)(param_2 + 0x5a) * 4 + -0x868), *plVar1 != 0)) {
    *(undefined2 *)((int)*plVar1 + 0x102) = param_1;
    *(byte *)*plVar1 = *(byte *)*plVar1 | 0x20;
  }
  return;
}


