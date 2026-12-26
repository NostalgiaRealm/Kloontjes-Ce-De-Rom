
/* ==== FUN_0040125f @ 0040125f ==== 
 * signature: undefined __stdcall FUN_0040125f(uint * param_1, uint * param_2, int * param_3, uint param_4)
 * body: 0040125f-0040128d
 */

void FUN_0040125f(uint *param_1,uint *param_2,int *param_3,uint param_4)

{
  if (*param_3 != 0) {
    FUN_004be047(param_3);
    FUN_004c4530((uint *)(param_3 + 1),param_2,(uint *)((int)param_3 + 10),param_1,param_4,
                 (uint *)0x0);
  }
  return;
}


