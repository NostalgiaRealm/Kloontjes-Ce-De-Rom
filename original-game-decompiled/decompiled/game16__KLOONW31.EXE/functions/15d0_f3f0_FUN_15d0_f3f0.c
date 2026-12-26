
/* ==== FUN_15d0_f3f0 @ 15d0:f3f0 ==== 
 * signature: undefined __stdcall16far FUN_15d0_f3f0(undefined4 param_1, int param_2, undefined2 param_3)
 * body: 15d0:f3f0-15d0:f42b
 */

void __stdcall16far FUN_15d0_f3f0(undefined4 param_1,int param_2,undefined2 param_3)

{
  FUN_1068_03a2(0,(long *)(param_2 + 8),param_3);
  *(undefined4 *)(param_2 + 8) = param_1;
  *(long *)(param_2 + 0x5156) = *(long *)(param_2 + 0x5156) + 1;
  FUN_1068_03a2(1,(long *)(param_2 + 0x551a),param_3);
  return;
}


