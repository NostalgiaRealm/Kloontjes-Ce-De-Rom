
/* ==== FUN_10023100 @ 10023100 ==== 
 * signature: undefined __stdcall FUN_10023100(undefined4 * param_1, undefined4 * param_2, undefined4 * param_3, void * param_4, int param_5, int param_6)
 * body: 10023100-10023427
 */

void FUN_10023100(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,void *param_4,
                 int param_5,int param_6)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  int iVar5;
  uint uVar6;
  byte *pbVar7;
  undefined4 unaff_EBX;
  undefined4 unaff_ESI;
  uint unaff_EDI;
  int unaff_retaddr;
  byte bStack_44;
  byte bStack_43;
  byte bStack_3f;
  byte bStack_3e;
  byte bStack_3d;
  int iStack_3c;
  void *pvStack_38;
  undefined4 *puStack_34;
  int local_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  int local_8;
  int iStack_4;
  
  local_30 = 0;
  bStack_3f = (byte)((uint)unaff_EBX >> 8);
  bStack_3e = (byte)((uint)unaff_EBX >> 0x10);
  bStack_3d = (byte)((uint)unaff_EBX >> 0x18);
  bStack_44 = (byte)unaff_ESI;
  bStack_43 = (byte)((uint)unaff_ESI >> 8);
  FUN_1002e400((int)(param_2 + 1));
  local_8 = FUN_1002e3f0((int)(param_2 + 1));
  iVar2 = (**(code **)*param_3)(&local_30);
  if (((((puStack_34 == (undefined4 *)0x0) &&
        (pbVar3 = (byte *)(**(code **)*param_1)(&puStack_34), pvStack_38 == (void *)0x0)) &&
       (pbVar4 = (byte *)(**(code **)*param_2)(&pvStack_38), iStack_3c == 0)) &&
      ((iVar2 != 0 && (pbVar3 != (byte *)0x0)))) && (pbVar4 != (byte *)0x0)) {
    iStack_28 = -1;
    puStack_34 = (undefined4 *)(unaff_retaddr + 4);
    FUN_1002e3d0((int)puStack_34);
    iStack_10 = FUN_1002e3e0((int)puStack_34);
    local_30 = FUN_1002e3f0((int)(param_2 + 1));
    local_30 = local_30 >> 1;
    iVar5 = FUN_1002e400((int)(param_2 + 1));
    iStack_2c = *(int *)(local_8 + 4);
    iVar2 = *(int *)(iStack_2c + 0x40);
    iStack_24 = iVar2 - local_30 % iVar2;
    local_30 = *(int *)(iStack_2c + 0x44) - (iVar5 >> 1) % *(int *)(iStack_2c + 0x44);
    iVar5 = FUN_1002e3b0(puStack_34);
    iStack_2c = (iVar5 + iStack_24) % iVar2;
    pvStack_38 = (void *)FUN_1002e3c0((int)puStack_34);
    FUN_10023ad0(local_8,unaff_retaddr,param_2,(int)param_3,pvStack_38);
    if ((int)pvStack_38 < iStack_10) {
      do {
        if ((local_30 + (int)pvStack_38) % *(int *)(*(int *)(local_8 + 4) + 0x44) == 0) {
          FUN_10023ad0(local_8,unaff_retaddr,param_2,(int)param_3,pvStack_38);
          iStack_28 = -1;
        }
        iVar2 = 0;
        iStack_18 = FUN_1002e3b0(puStack_34);
        iStack_18 = iStack_18 + iStack_24;
        if (0 < iStack_14) {
          do {
            if (*(int *)(param_5 + 0x1c) < (int)(uint)*pbVar4) {
              iStack_1c = *(int *)(local_8 + 4);
              iStack_20 = *(int *)(iStack_1c + 0x40);
              if (iStack_18 / iStack_20 != iStack_28) {
                pbVar7 = (byte *)(((iStack_2c + iVar2) / iStack_20) * 4 + *(int *)(iStack_1c + 0x60)
                                 );
                bStack_44 = pbVar7[1];
                bStack_43 = *pbVar7;
                unaff_EDI = (uint)CONCAT11(pbVar7[2],pbVar7[3]) << 0x10;
                iStack_28 = iStack_18 / iStack_20;
              }
              if (((int)(uint)*pbVar4 < *(int *)(param_5 + 0x18)) || (param_6 != 0xff)) {
                FUN_10032020(param_4,*pbVar3,&bStack_3f,&bStack_3e,&bStack_3d);
                if (param_6 == 0xff) {
                  uVar6 = (uint)*pbVar4;
                }
                else {
                  uVar6 = (int)((uint)*pbVar4 * param_6) >> 8;
                }
                bVar1 = FUN_10032060(param_4,(char)(((unaff_EDI >> 0x18) - (uint)bStack_3f) * uVar6
                                                   >> 8) + bStack_3f,
                                     (char)(((uint)bStack_44 - (uint)bStack_3e) * uVar6 >> 8) +
                                     bStack_3e,
                                     (char)(((uint)bStack_43 - (uint)bStack_3d) * uVar6 >> 8) +
                                     bStack_3d);
              }
              else {
                bVar1 = (byte)(unaff_EDI >> 0x10);
              }
              *pbVar3 = bVar1;
            }
            iVar2 = iVar2 + 1;
            iStack_18 = iStack_18 + 1;
            pbVar3 = pbVar3 + *(int *)(iStack_4 + 0x2c);
            pbVar4 = pbVar4 + param_1[0xb];
          } while (iVar2 < iStack_14);
        }
        pvStack_38 = (void *)((int)pvStack_38 + 1);
        pbVar3 = pbVar3 + *(int *)(iStack_4 + 0x34);
        pbVar4 = pbVar4 + param_1[0xd];
      } while ((int)pvStack_38 < iStack_10);
    }
  }
  return;
}


