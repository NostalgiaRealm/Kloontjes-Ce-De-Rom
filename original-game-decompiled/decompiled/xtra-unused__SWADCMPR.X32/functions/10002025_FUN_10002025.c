
/* ==== FUN_10002025 @ 10002025 ==== 
 * signature: int __stdcall FUN_10002025(int param_1, int * param_2, int * param_3)
 * body: 10002025-1000213a
 */

int FUN_10002025(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  byte *pbVar2;
  undefined2 uVar3;
  uint uVar4;
  uint *puVar5;
  uint unaff_EBX;
  byte *pbVar6;
  uint unaff_ESI;
  int iVar7;
  byte *pbVar8;
  byte local_1210 [4572];
  undefined4 uStackY_34;
  int *piStackY_30;
  byte *pbStackY_2c;
  
  FUN_10006e10();
  iVar7 = 0;
  if (param_2 != (int *)0x0) {
    iVar1 = *param_2;
    (**(code **)(iVar1 + 0x20))();
    (**(code **)(iVar1 + 0x24))();
  }
  while( true ) {
    if ((unaff_ESI == 0) || (iVar7 != 0)) {
      return iVar7;
    }
    uVar4 = 0x1200;
    if (unaff_ESI < 0x1200) {
      uVar4 = unaff_ESI;
    }
    iVar7 = (**(code **)(*param_2 + 0x14))();
    unaff_ESI = unaff_ESI - uVar4;
    if (iVar7 != 0) break;
    pbVar8 = local_1210;
    puVar5 = (uint *)(param_1 + 0x34);
    uVar4 = *puVar5;
    if (uVar4 != 0) {
      if (uVar4 < unaff_EBX) {
        pbVar8 = local_1210 + uVar4;
        unaff_EBX = unaff_EBX - uVar4;
        *puVar5 = 0;
      }
      else {
        uVar4 = uVar4 - unaff_EBX;
        unaff_EBX = 0;
        *puVar5 = uVar4;
      }
    }
    if (*(int *)(param_1 + 0x30) == 1) {
      unaff_EBX = unaff_EBX >> 1;
      pbStackY_2c = (byte *)0x100020e1;
      FUN_1000138f(pbVar8,unaff_EBX);
    }
    if (*(int *)(param_1 + 0x30) == 2) {
      pbVar2 = pbVar8;
      pbVar6 = pbVar8;
      for (uVar4 = unaff_EBX >> 1; uVar4 != 0; uVar4 = uVar4 - 1) {
        uVar3 = FUN_100013b3(CONCAT22((short)((uint)pbVar2 >> 0x10),*(undefined2 *)pbVar2));
        *(undefined2 *)pbVar6 = uVar3;
        pbVar6 = pbVar6 + 2;
        pbVar2 = pbVar2 + 2;
      }
    }
    piStackY_30 = param_3;
    uStackY_34 = 0x10002124;
    pbStackY_2c = pbVar8;
    iVar7 = (**(code **)(*param_3 + 0x1c))();
  }
  return 0;
}


