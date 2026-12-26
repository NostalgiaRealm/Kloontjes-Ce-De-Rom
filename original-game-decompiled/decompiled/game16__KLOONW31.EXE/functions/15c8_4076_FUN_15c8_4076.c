
/* ==== FUN_15c8_4076 @ 15c8:4076 ==== 
 * signature: int __stdcall16far FUN_15c8_4076(undefined2 param_1, undefined2 param_2, int * param_3)
 * body: 15c8:4076-15c8:40e0;15c8:40e2-15c8:43ca
 */

int __stdcall16far FUN_15c8_4076(undefined2 param_1,undefined2 param_2,int *param_3)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  int *piVar4;
  undefined2 uVar5;
  int unaff_SS;
  long lVar6;
  undefined4 uVar7;
  undefined2 uVar8;
  undefined1 uVar9;
  undefined1 uVar10;
  undefined1 uVar11;
  undefined1 uVar12;
  undefined4 local_14;
  int local_10 [2];
  int local_c;
  undefined2 local_a;
  int iStack_8;
  ulong local_6;
  
  uVar5 = (undefined2)((ulong)param_3 >> 0x10);
  piVar4 = (int *)param_3;
  iVar3 = *param_3;
  local_c = piVar4[1];
  iVar1 = FUN_15c0_eda2((int *)CONCAT13((char)((uint)local_c >> 8),CONCAT12((char)local_c,iVar3)));
  if ((char)iVar1 != '\0') {
    return iVar1;
  }
  local_14 = (int *)CONCAT22(DAT_1628_1c1c,(int *)0x4656);
  uVar9 = (undefined1)param_2;
  uVar11 = (undefined1)((uint)param_2 >> 8);
  if ((*(int *)0x4656 == 0) && (*(long *)(iVar3 + 0x1c) != 0)) {
    lVar6 = FUN_1410_0290(*(long *)(iVar3 + 4),0x63757074,
                          (long *)CONCAT13(uVar11,CONCAT12(uVar9,param_1)));
    iStack_8 = (int)((ulong)lVar6 >> 0x10);
    local_a = (undefined2)lVar6;
    if (lVar6 == -1) goto LAB_15c8_41f2;
    FUN_1010_03d6(local_10,unaff_SS,(undefined2 *)*(undefined4 *)(iVar3 + 0x1c));
    uVar2 = local_a;
    iVar1 = iStack_8;
    uVar8 = param_1;
    uVar10 = uVar9;
    uVar12 = uVar11;
    local_6 = FUN_1068_03d0(*(undefined4 *)(iVar3 + 0x1c));
    iVar1 = FUN_1410_0316(local_6,CONCAT22(iVar1,uVar2),
                          (long *)CONCAT13(uVar12,CONCAT12(uVar10,uVar8)));
    if (iVar1 != 0) {
      return iVar1;
    }
    if (*(long *)(iVar3 + 0x1c) != 0) {
      FUN_15c0_8210(*(byte **)*(undefined4 *)(iVar3 + 0x1c),local_6,*(undefined2 *)(iVar3 + 4),
                    0x7074,0x6375,0);
    }
    uVar2 = FUN_1410_03d0(local_6,*(undefined2 **)*(undefined4 *)(iVar3 + 0x1c),
                          (long *)CONCAT13(uVar11,CONCAT12(uVar9,param_1)));
    _local_a = CONCAT22(uVar2,local_a);
    if (*(long *)(iVar3 + 0x1c) != 0) {
      FUN_15c0_8210(*(byte **)*(undefined4 *)(iVar3 + 0x1c),local_6,*(undefined2 *)(iVar3 + 4),
                    0x7074,0x6375,1);
    }
    FUN_1010_0404();
    iVar1 = FUN_1410_04b2((long *)CONCAT13(uVar11,CONCAT12(uVar9,param_1)));
    if (iVar1 != 0) {
      return iVar1;
    }
    if (iStack_8 != 0) {
      return 0;
    }
  }
  if ((*local_14 == 0) && (*(long *)(iVar3 + 0x10) != 0)) {
    lVar6 = FUN_1410_0290(*(long *)(iVar3 + 4),0x736e6448,
                          (long *)CONCAT13(uVar11,CONCAT12(uVar9,param_1)));
    iStack_8 = (int)((ulong)lVar6 >> 0x10);
    local_a = (undefined2)lVar6;
    if (lVar6 == -1) goto LAB_15c8_41f2;
    FUN_1010_03d6(local_10,unaff_SS,(undefined2 *)*(undefined4 *)(iVar3 + 0x10));
    uVar2 = local_a;
    iVar1 = iStack_8;
    uVar8 = param_1;
    uVar10 = uVar9;
    uVar12 = uVar11;
    local_6 = FUN_1068_03d0(*(undefined4 *)(iVar3 + 0x10));
    iVar1 = FUN_1410_0316(local_6,CONCAT22(iVar1,uVar2),
                          (long *)CONCAT13(uVar12,CONCAT12(uVar10,uVar8)));
    if (iVar1 != 0) {
      return iVar1;
    }
    if (*(long *)(iVar3 + 0x10) != 0) {
      FUN_15c8_4018((undefined2 *)*(undefined2 **)*(undefined4 *)(iVar3 + 0x10),
                    (int)((ulong)*(undefined2 **)*(undefined4 *)(iVar3 + 0x10) >> 0x10));
    }
    uVar2 = FUN_1410_03d0(local_6,*(undefined2 **)*(undefined4 *)(iVar3 + 0x10),
                          (long *)CONCAT13(uVar11,CONCAT12(uVar9,param_1)));
    _local_a = CONCAT22(uVar2,local_a);
    if (*(long *)(iVar3 + 0x10) != 0) {
      FUN_15c8_4018((undefined2 *)*(undefined2 **)*(undefined4 *)(iVar3 + 0x10),
                    (int)((ulong)*(undefined2 **)*(undefined4 *)(iVar3 + 0x10) >> 0x10));
    }
    FUN_1010_0404();
    iVar1 = FUN_1410_04b2((long *)CONCAT13(uVar11,CONCAT12(uVar9,param_1)));
    if (iVar1 != 0) {
      return iVar1;
    }
    if (iStack_8 != 0) {
      return 0;
    }
  }
  iVar1 = FUN_1608_b170(*(undefined4 *)(piVar4 + 2));
  if (((iVar1 == 0) && (*local_14 == 0)) && (*(long *)(iVar3 + 0x18) != 0)) {
    lVar6 = FUN_1410_0290(*(long *)(iVar3 + 4),0x736e6453,
                          (long *)CONCAT13(uVar11,CONCAT12(uVar9,param_1)));
    iStack_8 = (int)((ulong)lVar6 >> 0x10);
    local_a = (undefined2)lVar6;
    if (lVar6 == -1) {
LAB_15c8_41f2:
      *local_14 = 0x10;
      return -1;
    }
    FUN_1010_03d6(local_10,unaff_SS,(undefined2 *)*(undefined4 *)(iVar3 + 0x18));
    uVar2 = local_a;
    iVar1 = iStack_8;
    uVar8 = param_1;
    uVar10 = uVar9;
    uVar12 = uVar11;
    local_6 = FUN_1068_03d0(*(undefined4 *)(iVar3 + 0x18));
    iVar1 = FUN_1410_0316(local_6,CONCAT22(iVar1,uVar2),
                          (long *)CONCAT13(uVar12,CONCAT12(uVar10,uVar8)));
    if (iVar1 != 0) {
      return iVar1;
    }
    FUN_15c8_3fd0(*(undefined4 *)*(undefined4 *)(iVar3 + 0x10),
                  *(undefined2 **)*(undefined4 *)(iVar3 + 0x18),local_6);
    uVar2 = FUN_1410_03d0(local_6,*(undefined2 **)*(undefined4 *)(iVar3 + 0x18),
                          (long *)CONCAT13(uVar11,CONCAT12(uVar9,param_1)));
    _local_a = CONCAT22(uVar2,local_a);
    FUN_15c8_3fd0(*(undefined4 *)*(undefined4 *)(iVar3 + 0x10),
                  *(undefined2 **)*(undefined4 *)(iVar3 + 0x18),local_6);
    FUN_1010_0404();
    iVar3 = FUN_1410_04b2((long *)CONCAT13(uVar11,CONCAT12(uVar9,param_1)));
    if (iVar3 != 0) {
      return iVar3;
    }
    if (iStack_8 != 0) {
      return 0;
    }
  }
  uVar7 = FUN_1080_08cc(7,(undefined4 *)piVar4,uVar5);
  return (int)uVar7;
}


