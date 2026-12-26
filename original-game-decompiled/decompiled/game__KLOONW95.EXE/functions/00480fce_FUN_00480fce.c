
/* ==== FUN_00480fce @ 00480fce ==== 
 * signature: undefined __stdcall FUN_00480fce(int * param_1, undefined4 param_2, undefined4 param_3, int * param_4)
 * body: 00480fce-00480ffc
 */

void FUN_00480fce(int *param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  uint *puVar1;
  
  puVar1 = *(uint **)(*param_1 + 0x22);
  if (puVar1 == (uint *)0x0) {
    puVar1 = FUN_004815a7(param_1);
    *(uint **)(*param_1 + 0x22) = puVar1;
  }
  FUN_00480f1c(puVar1,param_2,param_3,param_4);
  return;
}


