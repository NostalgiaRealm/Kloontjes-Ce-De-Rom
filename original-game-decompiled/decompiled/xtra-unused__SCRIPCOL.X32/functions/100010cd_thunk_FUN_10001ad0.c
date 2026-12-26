
/* ==== thunk_FUN_10001ad0 @ 100010cd ==== 
 * signature: undefined __stdcall thunk_FUN_10001ad0(int * param_1, int param_2, int param_3, ushort param_4, undefined2 * param_5)
 * body: 100010cd-100010d1
 * thunk to: FUN_10001ad0
 */

void thunk_FUN_10001ad0(int *param_1,int param_2,int param_3,ushort param_4,undefined2 *param_5)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  char *pcVar7;
  bool bVar8;
  undefined3 uStack_4;
  undefined1 uStack_1;
  
  DAT_10012010 = 1;
  if (param_3 < param_2) {
    DAT_10012010 = 0;
    thunk_FUN_100063e0(s_Error__StScrpSetStyle____cFrom_>_10012014);
    return;
  }
  iVar3 = FUN_10001da0(param_1,param_2);
  if (DAT_10012010 == 1) {
    if (*(int *)(iVar3 * 0x14 + 2 + *param_1) < param_2) {
      FUN_10001e00(param_1,iVar3,param_2);
      if (DAT_10012010 != 1) {
        return;
      }
      iVar3 = iVar3 + 1;
    }
    iVar4 = FUN_10001da0(param_1,param_3);
    if (((DAT_10012010 == 1) &&
        (((iVar4 < *(short *)*param_1 + -1 &&
          (*(int *)((short *)*param_1 + iVar4 * 10 + 0xb) <= param_3 + 1)) ||
         (FUN_10001e00(param_1,iVar4,param_3 + 1), DAT_10012010 == 1)))) &&
       (bVar2 = FUN_10001fc0(param_1,iVar3,iVar4,(byte)param_4,(int)param_5), DAT_10012010 == 1)) {
      thunk_FUN_10006450(param_1);
      uStack_4 = (undefined3)iVar3;
      uStack_1 = (undefined1)((uint)iVar3 >> 0x18);
      iVar6 = iVar3 * 0x14 + 2 + *param_1;
      iVar1 = iVar3;
      while (iVar1 <= iVar4) {
        FUN_10002030(iVar6,param_4,param_5,bVar2);
        if (DAT_10012010 != 1) {
          thunk_FUN_10006470(param_1);
          return;
        }
        iVar6 = iVar6 + 0x14;
        iVar1 = CONCAT13(uStack_1,uStack_4) + 1;
        uStack_4 = (undefined3)iVar1;
        uStack_1 = (undefined1)((uint)iVar1 >> 0x18);
        DAT_10012010 = 1;
      }
      iVar3 = iVar3 + -1;
      thunk_FUN_10006470(param_1);
      if (iVar3 < 1) {
        iVar3 = 0;
      }
      iVar6 = *(short *)*param_1 + -1;
      if (iVar4 + 1 <= *(short *)*param_1 + -1) {
        iVar6 = iVar4 + 1;
      }
      uStack_4 = (undefined3)iVar6;
      uStack_1 = (undefined1)((uint)iVar6 >> 0x18);
      if (iVar3 <= iVar6 + -1) {
        do {
          iVar4 = 0x14;
          iVar6 = iVar3 * 0x14 + *param_1;
          bVar8 = iVar6 == 0;
          pcVar5 = (char *)(iVar6 + 2);
          pcVar7 = (char *)(iVar6 + 0x16);
          do {
            if (iVar4 == 0) break;
            iVar4 = iVar4 + -1;
            bVar8 = *pcVar5 == *pcVar7;
            pcVar5 = pcVar5 + 1;
            pcVar7 = pcVar7 + 1;
          } while (bVar8);
          if (bVar8) {
            FUN_10001f00(param_1,iVar3);
            if (DAT_10012010 != 1) {
              return;
            }
            iVar3 = iVar3 + -1;
            iVar4 = CONCAT13(uStack_1,uStack_4) + -1;
            uStack_4 = (undefined3)iVar4;
            uStack_1 = (undefined1)((uint)iVar4 >> 0x18);
          }
          iVar3 = iVar3 + 1;
        } while (iVar3 <= CONCAT13(uStack_1,uStack_4) + -1);
      }
    }
  }
  return;
}


