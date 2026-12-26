
/* ==== FUN_1340_1170 @ 1340:1170 ==== 
 * signature: int __stdcall16far FUN_1340_1170(undefined2 param_1, undefined2 param_2, undefined4 param_3, undefined4 param_4, byte * param_5, int param_6, int param_7)
 * body: 1340:1170-1340:12d0;1340:12d2-1340:12f4;1340:12f6-1340:133c;1340:133e-1340:1353
 */

int __stdcall16far
FUN_1340_1170(undefined2 param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4,
             byte *param_5,int param_6,int param_7)

{
  byte *pbVar1;
  uint *puVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  byte *pbVar7;
  uint *puVar8;
  undefined2 unaff_SS;
  bool bVar9;
  bool bVar10;
  ulong uVar11;
  undefined4 local_1e;
  int local_18;
  uint local_12;
  int local_10;
  int local_a;
  uint *local_6;
  
  uVar11 = FUN_10f0_098e(CONCAT22(unaff_SS,(int)&param_3 + 2));
  uVar3 = DAT_1628_0f7e._2_2_;
  iVar4 = (int)DAT_1628_0f7e + 0x46;
  local_10 = -1;
  local_18 = -1;
  local_12 = 0;
  local_a = 0;
  local_6 = (uint *)((int)DAT_1628_0f7e + 0x48);
  do {
    if ((local_6[1] == 0) || ((local_6[-1] & 1) != 0)) {
      if (local_10 == -1) {
        local_10 = local_a;
      }
    }
    else {
      if (param_7 == 0) {
        if (*(ulong *)(local_6 + 6) == uVar11) goto LAB_1340_121f;
LAB_1340_1233:
        bVar9 = false;
      }
      else {
        iVar6 = 8;
        puVar8 = local_6 + 2;
        pbVar7 = (byte *)param_5;
        bVar9 = false;
        iVar5 = 0;
        bVar10 = true;
        do {
          if (iVar6 == 0) break;
          iVar6 = iVar6 + -1;
          puVar2 = puVar8;
          puVar8 = (uint *)((int)puVar8 + 1);
          pbVar1 = pbVar7;
          pbVar7 = pbVar7 + 1;
          bVar9 = *pbVar1 < (byte)*puVar2;
          bVar10 = *pbVar1 == (byte)*puVar2;
        } while (bVar10);
        if (!bVar10) {
          iVar5 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
        }
        bVar9 = iVar5 == 0;
        if ((bVar9) &&
           ((((DAT_1628_0d34 != 0 || (DAT_1628_0d38 != 0)) && (DAT_1628_0f82 == DAT_1628_0d42)) ||
            (DAT_1628_2c3e != 0)))) {
          if (*(ulong *)(local_6 + 6) != uVar11) goto LAB_1340_1233;
LAB_1340_121f:
          bVar9 = true;
        }
      }
      if (bVar9) {
        if (param_6 != 0) {
          pbVar1 = (byte *)(local_10 * 0x12 + iVar4);
          *pbVar1 = *pbVar1 | 1;
        }
        return *(int *)(local_a * 0x12 + iVar4 + 4);
      }
      if (local_12 < *local_6) {
        local_18 = local_a;
        local_12 = *local_6;
      }
      *local_6 = *local_6 + 1;
    }
    local_6 = local_6 + 9;
    local_a = local_a + 1;
    if (7 < local_a) {
      if ((local_10 == -1) && (local_10 = local_18, *(int *)(iVar4 + local_18 * 0x12 + 4) != 0)) {
        pbVar7 = (byte *)(local_18 * 0x12 + iVar4);
        if ((*pbVar7 & 1) == 0) {
          FUN_1080_0000(*(int *)(pbVar7 + 4));
        }
        (pbVar7 + 4)[0] = 0;
        (pbVar7 + 4)[1] = 0;
      }
      pbVar7 = (byte *)(local_10 * 0x12 + iVar4);
      local_1e = (byte *)CONCAT22(uVar3,pbVar7);
      (pbVar7 + 2)[0] = 0;
      (pbVar7 + 2)[1] = 0;
      if (param_6 == 0) {
        *local_1e = *local_1e & 0xfe;
      }
      else {
        *local_1e = *local_1e | 1;
      }
      *(ulong *)(pbVar7 + 0xe) = uVar11;
      if (param_7 == 0) {
        iVar4 = CREATESOLIDBRUSH();
      }
      else {
        *(undefined4 *)(pbVar7 + 6) = *(undefined4 *)param_5;
        *(undefined4 *)(pbVar7 + 10) = *(undefined4 *)((byte *)param_5 + 4);
        iVar4 = FUN_1080_002e();
      }
      *(int *)(pbVar7 + 4) = iVar4;
      return iVar4;
    }
  } while( true );
}


