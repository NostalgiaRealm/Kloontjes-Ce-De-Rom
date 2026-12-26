
/* ==== FUN_1450_215c @ 1450:215c ==== 
 * signature: undefined4 __stdcall16far FUN_1450_215c(int * param_1, int * param_2, undefined2 param_3)
 * body: 1450:215c-1450:2186;1450:2188-1450:2192
 */

undefined4 __stdcall16far FUN_1450_215c(int *param_1,int *param_2,undefined2 param_3)

{
  undefined4 uVar1;
  
  if ((*(byte *)(param_2 + 10) & 0x10) != 0) {
    FUN_12d0_10c4((int *)CONCAT22(param_3,param_2));
    uVar1 = FUN_1450_1f6c((undefined4 *)CONCAT22(param_3,param_2),(int *)param_1,
                          (int)((ulong)param_1 >> 0x10));
    return uVar1;
  }
  return 0x800407eb;
}


