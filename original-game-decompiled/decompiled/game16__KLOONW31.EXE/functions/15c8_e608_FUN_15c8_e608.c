
/* ==== FUN_15c8_e608 @ 15c8:e608 ==== 
 * signature: undefined __stdcall16far FUN_15c8_e608(long param_1, long param_2, long param_3, int param_4, undefined2 param_5)
 * body: 15c8:e608-15c8:e646;15c8:e648-15c8:e65d
 */

void __stdcall16far
FUN_15c8_e608(long param_1,long param_2,long param_3,int param_4,undefined2 param_5)

{
  FUN_15c8_e58e(param_1,param_2,CONCAT22(param_5,param_4));
  if (*(long *)((int)*(undefined4 *)(param_4 + 0x16) + 0x10) == param_1) {
    *(long *)((int)*(undefined4 *)(param_4 + 0x16) + 0x10) = param_2;
    return;
  }
  FUN_15c8_e58e(param_2,param_3,CONCAT22(param_5,param_4));
  return;
}


