
/* ==== FUN_1000c9f0 @ 1000c9f0 ==== 
 * signature: undefined4 __stdcall FUN_1000c9f0(int * param_1, int * param_2, int * param_3, undefined4 * param_4)
 * body: 1000c9f0-1000cabc
 */

undefined4 FUN_1000c9f0(int *param_1,int *param_2,int *param_3,undefined4 *param_4)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  undefined4 uVar6;
  bool bVar7;
  byte local_100 [256];
  
  uVar6 = 0;
  bVar2 = false;
  iVar3 = FUN_100087c0(param_2,(int *)*param_4);
  if ((iVar3 != 0) && (iVar3 = FUN_100087c0(param_3,(int *)param_4[1]), iVar3 != 0)) {
    if ((param_4[3] == 0) || (param_4[4] == 0)) {
      bVar2 = true;
    }
    else {
      local_100[0] = 0;
      iVar3 = (**(code **)(*param_1 + 0x14))(param_1,9,local_100,0x100,param_4[3]);
      if (iVar3 == 0) {
        pbVar4 = (byte *)param_4[4];
        pbVar5 = local_100;
        do {
          bVar1 = *pbVar4;
          bVar7 = bVar1 < *pbVar5;
          if (bVar1 != *pbVar5) {
LAB_1000ca84:
            iVar3 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
            goto LAB_1000ca89;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar4[1];
          bVar7 = bVar1 < pbVar5[1];
          if (bVar1 != pbVar5[1]) goto LAB_1000ca84;
          pbVar4 = pbVar4 + 2;
          pbVar5 = pbVar5 + 2;
        } while (bVar1 != 0);
        iVar3 = 0;
LAB_1000ca89:
        if (iVar3 == 0) {
          bVar2 = true;
        }
      }
    }
  }
  if (bVar2) {
    uVar6 = 0x80040001;
    param_4[2] = param_1;
  }
  return uVar6;
}


