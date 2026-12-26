
/* ==== FUN_1588_025c @ 1588:025c ==== 
 * signature: undefined __cdecl16far FUN_1588_025c(undefined4 param_1, uint * param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5, undefined2 * param_6, undefined2 param_7)
 * body: 1588:025c-1588:0288
 */

void __cdecl16far
FUN_1588_025c(undefined4 param_1,uint *param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined2 *param_6,undefined2 param_7)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  FUN_1580_0e90(param_6,param_7,param_4,param_5,param_2,param_3,
                (int *)CONCAT22(*(undefined2 *)((int)param_1 + 6),
                                (int *)*(undefined2 *)((int)param_1 + 4)));
  return;
}


