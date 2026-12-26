
/* ==== FUN_1340_1466 @ 1340:1466 ==== 
 * signature: undefined __stdcall16far FUN_1340_1466(undefined4 * param_1, int param_2, undefined2 param_3)
 * body: 1340:1466-1340:1480;1340:14ac-1340:14fe;1340:1500-1340:15ae;1340:15b0-1340:1682;1340:1684-1340:1694;1340:1696-1340:16fc;1340:16fe-1340:1810;1340:1812-1340:181c;1340:181e-1340:1828;1340:182a-1340:1878;1340:187a-1340:18b4
 */

void __stdcall16far FUN_1340_1466(undefined4 *param_1,int param_2,undefined2 param_3)

{
  byte *pbVar1;
  undefined4 uVar2;
  code *pcVar3;
  float fVar4;
  int iVar5;
  int *piVar6;
  int in_DX;
  uint uVar7;
  int iVar8;
  undefined2 unaff_DI;
  undefined2 uVar9;
  uint *unaff_SS;
  int *piVar10;
  long lVar11;
  undefined1 *puVar12;
  undefined1 local_ca [128];
  undefined2 local_4a [16];
  undefined2 local_2a [16];
  undefined4 local_a;
  undefined4 local_6;
  
  iVar5 = (int)DAT_1628_0f7e;
  uVar9 = (undefined2)((ulong)DAT_1628_0f7e >> 0x10);
  switch(param_3) {
  case 0xb6:
    piVar10 = (int *)*param_1;
    iVar5 = FUN_1610_0ba4((long)((int *)piVar10)[1],(long)*piVar10);
    local_6 = (float)CONCAT22(in_DX,iVar5);
    uVar9 = (undefined2)((ulong)DAT_1628_0f7e >> 0x10);
    iVar8 = (int)DAT_1628_0f7e;
    if ((*(int *)(iVar8 + 0x10c) != iVar5) || (*(int *)(iVar8 + 0x10e) != in_DX)) {
      *(int *)(iVar8 + 0x10c) = iVar5;
      *(int *)(iVar8 + 0x10e) = in_DX;
      uVar9 = (undefined2)((ulong)DAT_1628_0f7e >> 0x10);
      *(uint *)((int)DAT_1628_0f7e + 0x10a) =
           (uint)(*(long *)((int)DAT_1628_0f7e + 0x10c) != DAT_1628_0f66);
      FUN_10b0_0df0();
      pbVar1 = (byte *)((int)DAT_1628_0f7e + 0x40);
      *pbVar1 = *pbVar1 | 1;
    }
    break;
  case 0xbe:
    if (DAT_1628_0df4 == 0) {
      return;
    }
    FUN_1340_13e0(0xd5d0,(uint *)&UINT_1628_1620);
    FUN_1340_13e0(0xd5e8,(uint *)&UINT_1628_1620);
    FUN_1340_13e0(0xd619,(uint *)&UINT_1628_1620);
    FUN_1340_13e0(0xd646,(uint *)&UINT_1628_1620);
    FUN_1340_13e0(0xd67d,(uint *)&UINT_1628_1620);
    FUN_1340_13e0(0xd6b1,(uint *)&UINT_1628_1620);
    FUN_1340_13e0(0xd6de,(uint *)&UINT_1628_1620);
    FUN_1340_13e0(0xd70b,(uint *)&UINT_1628_1620);
    FUN_1340_13e0(0xd740,(uint *)&UINT_1628_1620);
    if ((*(int *)0xf600 == 100) || ((*(byte *)0xf5f4 & 0x10) == 0)) {
      local_6 = DAT_1628_1e38;
    }
    else {
      local_6 = (float)*(int *)0xf600 * (float)DAT_1628_1e30;
      pcVar3 = (code *)swi(0x3d);
      (*pcVar3)();
    }
    iVar5 = GETDEVICECAPS(0x1340,0x58);
    fVar4 = (float)iVar5 / (local_6 * (float)DAT_1628_1e3c);
    pcVar3 = (code *)swi(0x3d);
    (*pcVar3)();
    FUN_1340_1428((undefined2 *)CONCAT22(unaff_SS,local_2a),fVar4);
    uVar9 = (undefined2)((ulong)(fVar4 * (float)DAT_1628_1e44) >> 0x10);
    pcVar3 = (code *)swi(0x3d);
    (*pcVar3)();
    FUN_1340_1428((undefined2 *)CONCAT22(unaff_SS,local_4a),(float)CONCAT22(unaff_DI,uVar9));
    _WSPRINTF(0x1778,local_ca);
    FUN_1340_13e0(local_ca,unaff_SS);
    if (local_6 == (float)DAT_1628_1e4c) {
      return;
    }
    FUN_1340_1428((undefined2 *)CONCAT22(unaff_SS,local_2a),local_6);
    _WSPRINTF(0x1778,local_ca);
    puVar12 = local_ca;
    goto code_r0x1340167c;
  case 0xbf:
    if (DAT_1628_0df4 == 0) {
      return;
    }
    unaff_SS = (uint *)&UINT_1628_1620;
    puVar12 = (undefined1 *)0xd7de;
code_r0x1340167c:
    FUN_1340_13e0(puVar12,unaff_SS);
    break;
  case 0xc0:
    if (DAT_1628_0df4 != 0) {
      piVar10 = FUN_1138_03fc((long)param_2 + 2);
      uVar7 = (uint)((ulong)piVar10 >> 0x10);
      piVar6 = (int *)piVar10;
      if (piVar10 != (int *)0x0) {
        local_6._2_2_ = uVar7;
        FUN_1088_050a((long)param_2,piVar6 + 1,uVar7,(undefined2 *)(undefined2 *)*param_1,
                      (uint)((ulong)*param_1 >> 0x10));
        *piVar6 = param_2;
        ESCAPE((undefined1 *)&DAT_1628_1088,0,0,piVar6,local_6._2_2_,0,0x25);
        FUN_1138_005a((int)piVar6,local_6._2_2_);
      }
    }
    break;
  case 200:
    *(int *)(iVar5 + 0x16) = (int)DAT_1628_2742 - *(int *)(iVar5 + 0x12);
    uVar9 = (undefined2)((ulong)DAT_1628_0f7e >> 0x10);
    *(int *)((int)DAT_1628_0f7e + 0x18) = DAT_1628_2742._2_2_ - *(int *)((int)DAT_1628_0f7e + 0x14);
    *(undefined2 *)((int)DAT_1628_0f7e + 0x1a) = *(undefined2 *)((int)*param_1 + 2);
    *(undefined2 *)((int)DAT_1628_0f7e + 0x1c) = *(undefined2 *)*param_1;
    *(undefined2 *)((int)DAT_1628_0f7e + 0xee) = 1;
    if (DAT_1628_0d3c != 0) {
      if ((*(byte *)((int)DAT_1628_0f7e + 0x1c) & 3) != 0) {
        local_a = DAT_1628_2742;
        FUN_1360_0646((int *)CONCAT22(unaff_SS,(int *)((int)&local_a + 2)),
                      (int *)CONCAT22(unaff_SS,&local_a));
        LPTODP(0x1360,1,&local_a,unaff_SS);
        _WSPRINTF(0x1778,local_ca);
        FUN_1340_13e0(local_ca,unaff_SS);
        *(undefined2 *)((int)DAT_1628_0f7e + 0x1c) = 0x800;
      }
      uVar9 = (undefined2)((ulong)DAT_1628_0f7e >> 0x10);
      iVar8 = (int)DAT_1628_0f7e;
      iVar5 = *(int *)(iVar8 + 0x1a);
      if (iVar5 == 0x5a) {
        *(byte *)(iVar8 + 0x1d) = *(byte *)(iVar8 + 0x1d) | 0x40;
        return;
      }
      if (iVar5 == 0xb4) {
        *(byte *)(iVar8 + 0x1d) = *(byte *)(iVar8 + 0x1d) | 0x20;
        return;
      }
      if (iVar5 == 0x10e) {
        *(byte *)(iVar8 + 0x1d) = *(byte *)(iVar8 + 0x1d) | 0x10;
        return;
      }
      *(byte *)(iVar8 + 0x1d) = *(byte *)(iVar8 + 0x1d) | 0x80;
      return;
    }
    break;
  case 0xc9:
    if ((*(byte *)(iVar5 + 0x1d) & 8) != 0) {
      FUN_1340_13e0(0xd826,(uint *)&UINT_1628_1620);
    }
    *(undefined2 *)((int)DAT_1628_0f7e + 0x16) = 0;
    *(undefined2 *)((int)DAT_1628_0f7e + 0x18) = 0;
    *(undefined2 *)((int)DAT_1628_0f7e + 0x1a) = 0;
    *(undefined2 *)((int)DAT_1628_0f7e + 0x1c) = 0;
    *(undefined2 *)((int)DAT_1628_0f7e + 0xee) = 1;
    return;
  case 0xca:
    uVar2 = *(undefined4 *)((int)*param_1 + 4);
    lVar11 = FUN_1610_14e2((uint)uVar2,(int)((ulong)uVar2 >> 0x10));
    DAT_1628_2742 = CONCAT22(DAT_1628_2742._2_2_,(int)lVar11 + *(int *)((int)DAT_1628_2b18 + 0x32));
    lVar11 = FUN_1610_14e2((uint)*(undefined4 *)*param_1,
                           (int)((ulong)*(undefined4 *)*param_1 >> 0x10));
    DAT_1628_2742 = CONCAT22((int)lVar11 + *(int *)((int)DAT_1628_2b18 + 0x30),(int)DAT_1628_2742);
  }
  return;
}


