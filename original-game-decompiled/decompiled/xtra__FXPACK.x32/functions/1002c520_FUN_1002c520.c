
/* ==== FUN_1002c520 @ 1002c520 ==== 
 * signature: undefined __stdcall FUN_1002c520(int param_1)
 * body: 1002c520-1002c5ac
 */

void FUN_1002c520(int param_1)

{
  double dVar1;
  float fVar2;
  undefined4 *puVar3;
  int iVar4;
  longlong lVar5;
  uint local_8;
  int iStack_4;
  
  iVar4 = 0;
  puVar3 = (undefined4 *)(param_1 + 0x38);
  do {
    fVar2 = (float)iVar4;
    iVar4 = iVar4 + 1;
    dVar1 = (double)((fVar2 * 6.2831855) / 256.0);
    iStack_4 = (int)((ulonglong)dVar1 >> 0x20);
    local_8 = SUB84(dVar1,0);
    FUN_10032580(local_8,iStack_4);
    lVar5 = __ftol();
    *puVar3 = (int)lVar5;
    FUN_1003258a();
    lVar5 = __ftol();
    puVar3[0x100] = (int)lVar5;
    puVar3 = puVar3 + 1;
  } while (iVar4 < 0x100);
  return;
}


