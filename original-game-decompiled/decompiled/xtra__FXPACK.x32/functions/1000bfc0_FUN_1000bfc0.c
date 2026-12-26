
/* ==== FUN_1000bfc0 @ 1000bfc0 ==== 
 * signature: undefined __stdcall FUN_1000bfc0(int param_1)
 * body: 1000bfc0-1000c04c
 */

void FUN_1000bfc0(int param_1)

{
  double dVar1;
  float fVar2;
  int iVar3;
  undefined4 *puVar4;
  longlong lVar5;
  uint local_8;
  int iStack_4;
  
  iVar3 = 0;
  puVar4 = (undefined4 *)(param_1 + 0x54);
  do {
    fVar2 = (float)iVar3;
    iVar3 = iVar3 + 1;
    dVar1 = (double)((fVar2 * 6.2831855) / 256.0);
    iStack_4 = (int)((ulonglong)dVar1 >> 0x20);
    local_8 = SUB84(dVar1,0);
    FUN_10032580(local_8,iStack_4);
    lVar5 = __ftol();
    *puVar4 = (int)lVar5;
    FUN_1003258a();
    lVar5 = __ftol();
    puVar4[0x100] = (int)lVar5;
    puVar4 = puVar4 + 1;
  } while (iVar3 < 0x100);
  return;
}


