
/* ==== FUN_100196a0 @ 100196a0 ==== 
 * signature: undefined4 __stdcall FUN_100196a0(undefined4 param_1, undefined4 param_2, undefined4 * param_3, int * param_4)
 * body: 100196a0-10019866
 */

undefined4 FUN_100196a0(undefined4 param_1,undefined4 param_2,undefined4 *param_3,int *param_4)

{
  double dVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float10 fVar5;
  longlong lVar6;
  float fStack00000014;
  double dStack0000001c;
  uint uStack00000024;
  int iStack00000028;
  float in_stack_0000002c;
  int in_stack_00000038;
  
  iVar2 = FUN_1002e400((int)param_3);
  iVar3 = FUN_1002e3f0((int)param_3);
  iVar4 = FUN_1002e3b0(param_3);
  iVar4 = (iVar3 >> 1) + iVar4;
  iVar3 = FUN_1002e3c0((int)param_3);
  iVar3 = (iVar2 >> 1) + iVar3;
  dVar1 = (double)(param_4[1] - iVar4);
  FUN_10033560(SUB84(dVar1,0),(int)((ulonglong)dVar1 >> 0x20),0,0x40000000);
  fVar5 = (float10)FUN_10033560(SUB84((double)(*param_4 - iVar3),0),
                                (int)((ulonglong)(double)(*param_4 - iVar3) >> 0x20),0,0x40000000);
  dVar1 = (double)(fVar5 + (float10)(double)CONCAT44(param_4,param_3));
  fVar5 = (float10)FUN_10032600(SUB84(dVar1,0),(int)((ulonglong)dVar1 >> 0x20));
  if ((float)fVar5 == 0.0) {
    return 1;
  }
  fStack00000014 = (float)(*param_4 - iVar3);
  dVar1 = (double)(fStack00000014 / (float)fVar5);
  fVar5 = (float10)FUN_100325b0(SUB84(dVar1,0),(int)((ulonglong)dVar1 >> 0x20));
  dVar1 = (double)((float)fVar5 - ((float)in_stack_00000038 * 6.2831855) / 256.0);
  iStack00000028 = (int)((ulonglong)dVar1 >> 0x20);
  uStack00000024 = SUB84(dVar1,0);
  dStack0000001c = (double)in_stack_0000002c;
  FUN_1003258a();
  lVar6 = __ftol();
  iVar4 = iVar4 + (int)lVar6;
  FUN_10032580(uStack00000024,iStack00000028);
  lVar6 = __ftol();
  iVar2 = FUN_1002e3b0(param_3);
  if (iVar2 <= iVar4) {
    iVar2 = FUN_1002e3d0((int)param_3);
    if (iVar4 < iVar2) {
      iVar3 = iVar3 + (int)lVar6;
      iVar4 = FUN_1002e3c0((int)param_3);
      if (iVar4 <= iVar3) {
        iVar4 = FUN_1002e3e0((int)param_3);
        if (iVar3 < iVar4) {
          return 1;
        }
      }
    }
  }
  return 0;
}


