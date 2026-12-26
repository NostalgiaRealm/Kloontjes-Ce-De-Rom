
/* ==== FUN_10002780 @ 10002780 ==== 
 * signature: undefined __stdcall FUN_10002780(ulonglong * param_1, ulonglong * param_2)
 * body: 10002780-1000283a
 */

void FUN_10002780(ulonglong *param_1,ulonglong *param_2)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  uint uVar5;
  uint uVar6;
  
  uVar5 = (uint)DAT_1000ad86;
  if (uVar5 != 0) {
    if (0x20 < uVar5) {
      if (((uint)param_2 & 4) != 0) {
        uVar4 = *param_2;
        param_2 = (ulonglong *)((int)param_2 + 4);
        uVar5 = uVar5 - 4;
        *(uint *)param_1 = ~(uint)uVar4;
        param_1 = (ulonglong *)((int)param_1 + 4);
      }
      for (uVar6 = uVar5 >> 5; uVar6 != 0; uVar6 = uVar6 - 1) {
        uVar4 = *param_2;
        uVar1 = param_2[1];
        uVar2 = param_2[2];
        uVar3 = param_2[3];
        param_2 = param_2 + 4;
        *param_1 = ~uVar4;
        param_1[1] = ~uVar1;
        param_1[2] = ~uVar2;
        param_1[3] = ~uVar3;
        param_1 = param_1 + 4;
      }
      for (uVar6 = (uVar5 & 0x1f) >> 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        uVar4 = *param_2;
        param_2 = param_2 + 1;
        *param_1 = ~uVar4;
        param_1 = param_1 + 1;
      }
      uVar5 = uVar5 & 7;
      if (uVar5 == 0) {
        return;
      }
    }
    do {
      *(byte *)param_1 = ~(byte)*param_2;
      param_2 = (ulonglong *)((int)param_2 + 1);
      param_1 = (ulonglong *)((int)param_1 + 1);
      uVar5 = uVar5 - 1;
    } while (uVar5 != 0);
  }
  return;
}


