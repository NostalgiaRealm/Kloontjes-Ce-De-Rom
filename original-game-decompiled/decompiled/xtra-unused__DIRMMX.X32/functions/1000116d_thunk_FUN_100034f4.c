
/* ==== thunk_FUN_100034f4 @ 1000116d ==== 
 * signature: undefined __stdcall thunk_FUN_100034f4(undefined1 param_1, ulonglong * param_2, int param_3, int param_4, int param_5)
 * body: 1000116d-10001171
 * thunk to: FUN_100034f4
 */

void thunk_FUN_100034f4(undefined1 param_1,ulonglong *param_2,int param_3,int param_4,int param_5)

{
  bool bVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  ulonglong uVar7;
  
  uVar7 = (ulonglong)CONCAT11(param_1,param_1);
  if (0 < param_4) {
    do {
      uVar2 = CONCAT22((short)uVar7,(short)uVar7);
      uVar7 = CONCAT44(uVar2,uVar2);
      uVar5 = -(int)param_2 & 7;
      if (uVar5 == 0) {
LAB_10003527:
        uVar5 = param_3 - uVar5;
        uVar3 = uVar5 >> 3;
        if (uVar5 >> 3 != 0 && -1 < (int)uVar5) {
          do {
            *param_2 = uVar7;
            param_2 = param_2 + 1;
            uVar4 = uVar3 - 1;
            bVar1 = 0 < (int)uVar3;
            uVar3 = uVar4;
          } while (uVar4 != 0 && bVar1);
        }
      }
      else {
        uVar3 = uVar5;
        if ((int)uVar5 < param_3) {
          for (; uVar3 != 0; uVar3 = uVar3 - 1) {
            *(undefined1 *)param_2 = param_1;
            param_2 = (ulonglong *)((int)param_2 + 1);
          }
          goto LAB_10003527;
        }
      }
      uVar5 = uVar5 & 7;
      if (uVar5 != 0) {
        for (; uVar5 != 0; uVar5 = uVar5 - 1) {
          *(undefined1 *)param_2 = param_1;
          param_2 = (ulonglong *)((int)param_2 + 1);
        }
      }
      param_2 = (ulonglong *)((int)param_2 + param_5);
      iVar6 = param_4 + -1;
      bVar1 = 0 < param_4;
      param_4 = iVar6;
    } while (iVar6 != 0 && bVar1);
  }
  return;
}


