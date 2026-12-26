
/* ==== FUN_10003230 @ 10003230 ==== 
 * signature: int __stdcall FUN_10003230(int param_1, undefined4 param_2, undefined4 * param_3)
 * body: 10003230-100032c9
 */

int FUN_10003230(int param_1,undefined4 param_2,undefined4 *param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  bool bVar5;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 *puStack_38;
  undefined *puStack_34;
  int *piStack_30;
  int local_24 [3];
  byte *pbStack_18;
  
  piStack_30 = local_24;
  local_24[0] = 0;
  *param_3 = 0;
  puStack_34 = &DAT_100130e0;
  puStack_38 = *(undefined4 **)(*(int *)(param_1 + 4) + 8);
  uStack_3c = 0x10003260;
  iVar2 = (**(code **)*puStack_38)();
  if (iVar2 == 0) {
    uStack_40 = (int *)&stack0xffffffd4;
    uStack_3c = 0x20;
    iVar2 = (**(code **)(*piStack_30 + 0xc))(piStack_30,1);
    (**(code **)(*uStack_40 + 8))(uStack_40);
    if (iVar2 == 0) {
      pbVar4 = (byte *)&uStack_40;
      do {
        bVar1 = *pbStack_18;
        bVar5 = bVar1 < *pbVar4;
        if (bVar1 != *pbVar4) {
LAB_100032b1:
          iVar3 = (1 - (uint)bVar5) - (uint)(bVar5 != 0);
          goto LAB_100032b6;
        }
        if (bVar1 == 0) break;
        bVar1 = pbStack_18[1];
        bVar5 = bVar1 < pbVar4[1];
        if (bVar1 != pbVar4[1]) goto LAB_100032b1;
        pbStack_18 = pbStack_18 + 2;
        pbVar4 = pbVar4 + 2;
      } while (bVar1 != 0);
      iVar3 = 0;
LAB_100032b6:
      if (iVar3 == 0) {
        *param_3 = 1;
      }
    }
  }
  return iVar2;
}


