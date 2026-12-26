
/* ==== FUN_15e0_4520 @ 15e0:4520 ==== 
 * signature: undefined __stdcall16far FUN_15e0_4520(undefined4 * param_1, int * param_2)
 * body: 15e0:4520-15e0:4544;15e0:4546-15e0:4554
 */

void __stdcall16far FUN_15e0_4520(undefined4 *param_1,int *param_2)

{
  undefined2 uVar1;
  undefined2 in_DX;
  
  if (*param_2 == -1) {
    uVar1 = FUN_14e0_0560(((int *)param_2)[1]);
    FUN_14e0_035c((undefined4 *)param_1,(int)((ulong)param_1 >> 0x10),CONCAT22(in_DX,uVar1));
    return;
  }
  FUN_15e0_4508(param_1,(undefined4 *)param_2);
  return;
}


