
/* ==== FUN_1380_0130 @ 1380:0130 ==== 
 * signature: undefined __stdcall16far FUN_1380_0130(int param_1, uint * param_2)
 * body: 1380:0130-1380:016d
 */

void __stdcall16far FUN_1380_0130(int param_1,uint *param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)((int)*(undefined4 *)*(undefined4 *)(param_1 + 0x82) + 0x14);
  FUN_1250_088c(param_1,param_2);
  if ((uVar1 & 2) == 0) {
    FUN_1138_005a(param_1,(int)param_2);
  }
  return;
}


