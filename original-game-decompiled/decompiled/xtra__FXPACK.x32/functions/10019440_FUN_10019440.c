
/* ==== FUN_10019440 @ 10019440 ==== 
 * signature: undefined __stdcall FUN_10019440(int param_1, int param_2, undefined4 * param_3, undefined4 param_4, int param_5)
 * body: 10019440-1001969c
 */

void FUN_10019440(int param_1,int param_2,undefined4 *param_3,undefined4 param_4,int param_5)

{
  double dVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  float10 fVar11;
  float10 fVar12;
  longlong lVar13;
  void *in_stack_00000028;
  undefined4 local_14;
  undefined4 local_10;
  
  iVar2 = *(int *)(*(int *)(param_1 + 4) + 0x454 + param_2 * 4);
  iVar3 = FUN_1002e3f0((int)param_3);
  iVar4 = FUN_1002e400((int)param_3);
  dVar1 = (double)(iVar4 * iVar4 + iVar3 * iVar3);
  fVar11 = (float10)FUN_10032600(SUB84(dVar1,0),(int)((ulonglong)dVar1 >> 0x20));
  dVar1 = (double)(((float)iVar3 / -2.0) / (float)(fVar11 / (float10)2.0));
  fVar12 = (float10)FUN_100325b0(SUB84(dVar1,0),(int)((ulonglong)dVar1 >> 0x20));
  FUN_1002e3b0(param_3);
  FUN_1002e3c0((int)param_3);
  dVar1 = (double)(((float)param_2 * 6.2831855) / 256.0 + (float)fVar12);
  local_10 = (int)((ulonglong)dVar1 >> 0x20);
  local_14 = SUB84(dVar1,0);
  FUN_10032580(local_14,local_10);
  lVar13 = __ftol();
  iVar5 = (int)lVar13;
  FUN_1003258a();
  iVar9 = iVar2 * iVar3 >> 8;
  lVar13 = __ftol();
  iVar6 = (int)lVar13;
  iVar10 = iVar3 * (int)((ulonglong)(double)(float)(fVar11 / (float10)2.0) >> 0x20) >> 8;
  iVar2 = iVar9 + iVar5;
  iVar3 = iVar10 + iVar6;
  iVar7 = (param_2 * param_1 >> 8) + iVar5;
  iVar4 = (param_2 * param_5 >> 8) + iVar6;
  iVar9 = iVar7 + iVar9;
  iVar10 = iVar10 + iVar4;
  iVar8 = iVar9;
  if (iVar7 <= iVar9) {
    iVar8 = iVar7;
  }
  if (iVar2 <= iVar8) {
    iVar8 = iVar2;
  }
  if (iVar5 <= iVar8) {
    iVar8 = iVar5;
  }
  FUN_1002e210(in_stack_00000028,iVar8);
  iVar8 = iVar4;
  if (iVar10 <= iVar4) {
    iVar8 = iVar10;
  }
  if (iVar3 <= iVar8) {
    iVar8 = iVar3;
  }
  if (iVar6 <= iVar8) {
    iVar8 = iVar6;
  }
  FUN_1002e220(in_stack_00000028,iVar8);
  if (iVar9 <= iVar7) {
    iVar9 = iVar7;
  }
  if (iVar9 <= iVar2) {
    iVar9 = iVar2;
  }
  if (iVar9 <= iVar5) {
    iVar9 = iVar5;
  }
  FUN_1002e230(in_stack_00000028,iVar9);
  if (iVar4 <= iVar10) {
    iVar4 = iVar10;
  }
  if (iVar4 <= iVar3) {
    iVar4 = iVar3;
  }
  if (iVar4 <= iVar6) {
    iVar4 = iVar6;
  }
  FUN_1002e240(in_stack_00000028,iVar4);
  return;
}


