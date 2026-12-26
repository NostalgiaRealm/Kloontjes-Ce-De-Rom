
/* ==== FUN_1000355b @ 1000355b ==== 
 * signature: undefined __stdcall FUN_1000355b(ulonglong * param_1, ulonglong * param_2, uint param_3)
 * body: 1000355b-100035ae
 */

void FUN_1000355b(ulonglong *param_1,ulonglong *param_2,uint param_3)

{
  ulonglong uVar1;
  ulonglong uVar2;
  uint uVar3;
  
  uVar2 = *param_1;
  for (uVar3 = param_3 >> 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    uVar1 = param_1[1];
    *param_2 = ~uVar2;
    param_1 = param_1 + 1;
    param_2 = param_2 + 1;
    uVar2 = uVar1;
  }
  for (uVar3 = param_3 & 7; uVar3 != 0; uVar3 = uVar3 - 1) {
    uVar2 = *param_1;
    param_1 = (ulonglong *)((int)param_1 + 1);
    *(byte *)param_2 = ~(byte)uVar2;
    param_2 = (ulonglong *)((int)param_2 + 1);
  }
  return;
}


