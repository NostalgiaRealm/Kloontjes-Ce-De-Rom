
/* ==== FUN_10002a65 @ 10002a65 ==== 
 * signature: int __stdcall FUN_10002a65(int * param_1, double * param_2)
 * body: 10002a65-10002b4b
 */

int FUN_10002a65(int *param_1,double *param_2)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  uint auStack_10 [2];
  uint uStack_8;
  
  iVar2 = 0;
  if (param_2 != (double *)0x0) {
    *(undefined4 *)param_2 = 0;
    *(undefined4 *)((int)param_2 + 4) = 0;
    iVar1 = param_1[0x2a];
    if ((0 < iVar1) && ((iVar1 < 6 || ((10 < iVar1 && (iVar1 < 0xd)))))) {
      iVar1 = (**(code **)(*(int *)param_1[0x42d] + 0x3c))((int *)param_1[0x42d],auStack_10);
      if (iVar1 == 0) {
        iVar1 = (**(code **)(*(int *)param_1[0x42d] + 0x28))((int *)param_1[0x42d],&uStack_8);
        if (iVar1 != 0) {
          uStack_8 = (int)(param_1[0x431] + (param_1[0x431] >> 0x1f & 7U)) >> 3;
          lVar3 = __ftol();
          uStack_8 = param_1[0x4d3] + (int)lVar3;
        }
        if (uStack_8 == 0) {
          uStack_8 = 999999999;
        }
        *param_2 = ((double)auStack_10[0] / (double)uStack_8) * 100.0;
      }
      else {
        (**(code **)(*param_1 + 0x98))(param_1,iVar1);
        iVar2 = iVar1;
      }
    }
  }
  return iVar2;
}


