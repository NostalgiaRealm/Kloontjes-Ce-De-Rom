
/* ==== FUN_1490_04b4 @ 1490:04b4 ==== 
 * signature: undefined __stdcall16far FUN_1490_04b4(char param_1, int * param_2, long * param_3, int param_4, int * param_5)
 * body: 1490:04b4-1490:04e6;1490:04e8-1490:04fc;1490:04fe-1490:0512;1490:0514-1490:0528;1490:052a-1490:053e
 */

void __stdcall16far FUN_1490_04b4(char param_1,int *param_2,long *param_3,int param_4,int *param_5)

{
  int *piVar1;
  undefined2 uVar2;
  
  if (param_4 == 0) {
    FUN_15e8_0780(param_1,param_2,param_3,param_5);
    return;
  }
  if (param_4 == 1) {
    FUN_15e8_0634(param_2,(long *)param_3,(int)((ulong)param_3 >> 0x10),(undefined4 *)param_5);
    return;
  }
  piVar1 = (int *)param_5;
  uVar2 = (undefined2)((ulong)param_5 >> 0x10);
  if (param_4 == 2) {
    FUN_15e8_0dc2(param_2,(undefined2 *)param_3,(undefined4 *)piVar1,uVar2);
    return;
  }
  if (param_4 != 3) {
    if (param_4 != 4) {
      return;
    }
    FUN_15e8_0ec8(param_2,(undefined2 *)param_3,piVar1);
    return;
  }
  FUN_15e8_0e3c(param_2,(undefined2 *)param_3,(undefined4 *)piVar1,uVar2);
  return;
}


