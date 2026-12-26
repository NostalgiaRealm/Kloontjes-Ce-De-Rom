
/* ==== FUN_11c0_0a8e @ 11c0:0a8e ==== 
 * signature: undefined2 __stdcall16far FUN_11c0_0a8e(int param_1, char param_2, long param_3, byte * param_4, long * param_5)
 * body: 11c0:0a8e-11c0:0bd3
 */

undefined2 __stdcall16far
FUN_11c0_0a8e(int param_1,char param_2,long param_3,byte *param_4,long *param_5)

{
  long *plVar1;
  long *plVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  undefined1 extraout_AH;
  undefined1 extraout_AH_00;
  undefined2 extraout_DX;
  undefined2 uVar6;
  long *plVar7;
  long *plVar8;
  long *plVar9;
  uint uVar10;
  uint *puVar11;
  
  plVar7 = (long *)param_5;
  uVar10 = (uint)((ulong)param_5 >> 0x10);
  uVar4 = FUN_1608_2bb6(0x104,param_1,param_3,param_4,plVar7,uVar10);
  if ((char)uVar4 == '\0') {
    if ((*(char *)0x7bd0 == '\0') || (param_2 == '\0')) {
LAB_11c0_0b70:
      FUN_1608_3b32(CONCAT22(param_3._2_2_,0x104),param_4,plVar7,uVar10);
      uVar4 = DAT_1628_108e._2_2_ | (uint)DAT_1628_108e;
      if (uVar4 == 0) {
        iVar5 = FUN_1488_0000(param_3 << 0x10,0x1fa40001,plVar7,uVar10);
        uVar6 = DAT_1628_1e0a;
        uVar4 = 0;
        if (iVar5 != 0) {
          plVar9 = (long *)0x7bd2;
          for (iVar5 = 0x46; iVar5 != 0; iVar5 = iVar5 + -1) {
            plVar2 = plVar9;
            plVar9 = plVar9 + 1;
            plVar1 = plVar7;
            plVar7 = plVar7 + 1;
            *plVar2 = *plVar1;
          }
          *(undefined1 *)0x7bd0 = 1;
          return CONCAT11((char)((ulong)param_5 >> 8),1);
        }
      }
      return uVar4 & 0xff00;
    }
    bVar3 = FUN_1180_0504(param_3._2_2_,param_4);
    if (bVar3) {
      FUN_1608_3b32(CONCAT22(param_3._2_2_,0x104),param_4,plVar7,uVar10);
      uVar6 = extraout_DX;
      FUN_1180_0242(&DAT_1620_7bd2);
      puVar11 = (uint *)&UINT_1628_1620;
      plVar9 = (long *)0x7bd2;
      iVar5 = FUN_1180_0cf0(plVar7,uVar10);
      FUN_1180_02ea(CONCAT22(uVar6,iVar5),plVar9,(uint)puVar11);
    }
    plVar9 = (long *)0x7bd2;
    plVar8 = plVar7;
    for (iVar5 = 0x46; iVar5 != 0; iVar5 = iVar5 + -1) {
      plVar2 = plVar8;
      plVar8 = plVar8 + 1;
      plVar1 = plVar9;
      plVar9 = plVar9 + 1;
      *plVar2 = *plVar1;
    }
    bVar3 = FUN_1180_0504(param_3._2_2_,param_4);
    if (!bVar3) {
      FUN_1180_0242(param_5);
      FUN_1180_0324((byte *)param_4,(int)((ulong)param_4 >> 0x10),param_5);
    }
    bVar3 = FUN_1188_0a06(plVar7,uVar10,(int)param_3);
    uVar4 = CONCAT11(extraout_AH,bVar3);
    if (!bVar3) {
      bVar3 = FUN_11d8_064c(param_5,(int)param_3);
      uVar4 = CONCAT11(extraout_AH_00,bVar3);
      if (!bVar3) goto LAB_11c0_0b70;
    }
  }
  return CONCAT11((char)(uVar4 >> 8),1);
}


