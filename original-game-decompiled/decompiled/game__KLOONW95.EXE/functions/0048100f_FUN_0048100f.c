
/* ==== FUN_0048100f @ 0048100f ==== 
 * signature: undefined __stdcall FUN_0048100f(int * param_1, int * param_2)
 * body: 0048100f-0048107f
 */

void FUN_0048100f(int *param_1,int *param_2)

{
  short sVar1;
  byte local_214 [264];
  byte local_10c [264];
  
  FUN_00495b1e(*(short *)(*param_1 + 0x14) + 1,param_1,local_214,local_10c);
  sVar1 = FUN_00472ff1(param_2,0xffffffff);
  if (sVar1 == 0) {
    sVar1 = FUN_00473024(param_2,*(undefined4 *)(*param_1 + 0x2c));
    if (sVar1 == 0) {
      sVar1 = FUN_00473056(param_2,local_214);
      if (sVar1 == 0) {
        FUN_00473056(param_2,local_10c);
      }
    }
  }
  return;
}


