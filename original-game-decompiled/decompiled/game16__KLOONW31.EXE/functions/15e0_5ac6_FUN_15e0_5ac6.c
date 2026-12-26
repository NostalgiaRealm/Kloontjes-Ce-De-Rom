
/* ==== FUN_15e0_5ac6 @ 15e0:5ac6 ==== 
 * signature: undefined __stdcall16far FUN_15e0_5ac6(long * param_1, char param_2, int param_3, undefined2 * param_4)
 * body: 15e0:5ac6-15e0:5c22;15e0:5c24-15e0:5ccc
 */

void __stdcall16far FUN_15e0_5ac6(long *param_1,char param_2,int param_3,undefined2 *param_4)

{
  int *piVar1;
  undefined4 uVar2;
  uint *puVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined2 unaff_SS;
  long lVar10;
  uint *puVar11;
  byte local_114 [262];
  undefined4 local_e;
  long *local_a;
  long *local_6;
  
  FUN_1068_03a2(0,(long *)(*(int *)((int)*(undefined4 *)*DAT_1628_2592 + 0x20) * 0x168 +
                           *DAT_1628_0bea + -0x22),((int *)DAT_1628_0bea)[1]);
  FUN_1068_03a2(0,(long *)(*(int *)((int)*(undefined4 *)*DAT_1628_2592 + 0x20) * 0x168 +
                           *DAT_1628_0bea + -0x1e),((int *)DAT_1628_0bea)[1]);
  uVar9 = (undefined2)((ulong)param_1 >> 0x10);
  FUN_11a8_04a8((byte *)CONCAT22(unaff_SS,local_114),(long *)param_1,uVar9);
  FUN_15c0_f584((long *)*(undefined4 *)((int)(undefined4 *)DAT_1628_2592 + 0x66));
  *(undefined4 *)((int)(undefined4 *)DAT_1628_2592 + 0x66) = 0;
  if (0x400 < param_3) {
    local_6 = FUN_1178_0ccc(1,((undefined4 *)DAT_1628_2592)[2],0x56574649,param_4);
    if (local_6 != (long *)0x0) {
      lVar10 = FUN_1068_03d0(local_6);
      iVar6 = (int)((ulong)lVar10 >> 0x10);
      if ((-1 < lVar10) && ((iVar6 != 0 || ((int)lVar10 != 0)))) {
        *(undefined4 *)((int)(undefined4 *)DAT_1628_2592 + 0x66) = local_6;
        if (0x450 < param_3) {
          puVar3 = FUN_11a8_00a8(3,local_6);
          iVar7 = *(int *)((int)*(undefined4 *)*DAT_1628_2592 + 0x20) * 0x168;
          uVar8 = (undefined2)((ulong)*(undefined4 *)DAT_1628_0bea >> 0x10);
          iVar5 = (int)*(undefined4 *)DAT_1628_0bea;
          *(undefined2 *)(iVar5 + iVar7 + -0x22) = puVar3;
          *(int *)(iVar5 + iVar7 + -0x20) = iVar6;
          puVar11 = FUN_15d0_959c((byte *)CONCAT22(unaff_SS,local_114));
          iVar5 = *(int *)((int)*(undefined4 *)*DAT_1628_2592 + 0x20) * 0x168;
          uVar8 = (undefined2)((ulong)*(undefined4 *)DAT_1628_0bea >> 0x10);
          iVar6 = (int)*(undefined4 *)DAT_1628_0bea;
          *(undefined2 *)(iVar6 + iVar5 + -0x1e) = (uint *)puVar11;
          *(undefined2 *)(iVar6 + iVar5 + -0x1c) = (int)((ulong)puVar11 >> 0x10);
        }
        if (param_2 == '\0') {
          uVar2 = *(undefined4 *)*(undefined4 *)((int)(undefined4 *)DAT_1628_2592 + 0x66);
          *(undefined4 *)((int)uVar2 + 4) = 0;
        }
        else {
          puVar4 = FUN_1010_0024(&local_e,0);
          local_a = (long *)*puVar4;
          piVar1 = (int *)*(undefined4 *)((int)(undefined4 *)DAT_1628_2592 + 0x66);
          local_6 = local_a;
          FUN_15c0_f526((long *)local_a,(int)((ulong)local_a >> 0x10),(int *)piVar1,
                        (int)((ulong)piVar1 >> 0x10));
        }
        goto LAB_15e0_5c41;
      }
    }
    FUN_15e0_50c2();
  }
LAB_15e0_5c41:
  if (*(long *)((int)*(undefined4 *)DAT_1628_0bea +
                *(int *)((int)*(undefined4 *)*DAT_1628_2592 + 0x20) * 0x168 + -0x22) == 0) {
    FUN_11a8_04a8((byte *)CONCAT22(unaff_SS,local_114),(long *)param_1,uVar9);
    puVar11 = FUN_15d0_959c((byte *)CONCAT22(unaff_SS,local_114));
    iVar5 = *(int *)((int)*(undefined4 *)*DAT_1628_2592 + 0x20) * 0x168;
    uVar9 = (undefined2)((ulong)*(undefined4 *)DAT_1628_0bea >> 0x10);
    iVar6 = (int)*(undefined4 *)DAT_1628_0bea;
    *(undefined2 *)(iVar6 + iVar5 + -0x22) = (uint *)puVar11;
    *(undefined2 *)(iVar6 + iVar5 + -0x20) = (int)((ulong)puVar11 >> 0x10);
    puVar11 = FUN_15d0_959c((byte *)CONCAT22(unaff_SS,local_114));
    iVar5 = *(int *)((int)*(undefined4 *)*DAT_1628_2592 + 0x20) * 0x168;
    uVar9 = (undefined2)((ulong)*(undefined4 *)DAT_1628_0bea >> 0x10);
    iVar6 = (int)*(undefined4 *)DAT_1628_0bea;
    *(undefined2 *)(iVar6 + iVar5 + -0x1e) = (uint *)puVar11;
    *(undefined2 *)(iVar6 + iVar5 + -0x1c) = (int)((ulong)puVar11 >> 0x10);
  }
  FUN_15e0_4ebe();
  return;
}


