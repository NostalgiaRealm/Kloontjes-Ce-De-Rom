
/* ==== FUN_15c0_2640 @ 15c0:2640 ==== 
 * signature: undefined __stdcall16far FUN_15c0_2640(undefined2 param_1, undefined2 param_2, undefined4 * param_3, long * param_4, undefined4 param_5, long * param_6, undefined2 param_7, int param_8, int param_9)
 * body: 15c0:2640-15c0:2800;15c0:2802-15c0:284f
 */

void __stdcall16far
FUN_15c0_2640(undefined2 param_1,undefined2 param_2,undefined4 *param_3,long *param_4,
             undefined4 param_5,long *param_6,undefined2 param_7,int param_8,int param_9)

{
  long *plVar1;
  long *plVar2;
  undefined4 uVar3;
  ulong uVar4;
  undefined2 uVar5;
  int iVar6;
  uint *puVar7;
  long *plVar8;
  int iVar9;
  long *plVar10;
  int unaff_SS;
  undefined1 local_2c [16];
  undefined4 local_1c;
  undefined4 local_10;
  undefined4 *local_c;
  int local_8;
  ulong local_6;
  
  uVar5 = FUN_10b8_085e();
  if ((char)uVar5 != '\0') {
    *(undefined2 *)0x4656 = 7;
    return;
  }
  uVar5 = FUN_15c0_245c((undefined4 *)0x0,(int)local_2c,unaff_SS,*param_4,(int)param_5,
                        (int)((ulong)param_5 >> 0x10));
  if ((char)uVar5 != '\0') {
    local_1c = 0;
    local_8 = FUN_1250_0334();
    FUN_1198_0082();
    local_6 = 0x220400;
    if (param_9 != 0 || param_8 != 0) {
      local_6 = 0x260400;
      iVar9 = *(int *)((int)**(undefined4 **)DAT_1628_2592 + 0x20) * 0x168;
      uVar5 = (undefined2)((ulong)*(undefined4 *)DAT_1628_0bea >> 0x10);
      iVar6 = (int)*(undefined4 *)DAT_1628_0bea;
      *(int *)(iVar6 + iVar9 + -0x148) = param_8;
      *(int *)(iVar6 + iVar9 + -0x146) = param_9;
    }
    if (DAT_1628_1088 != '\0') {
      local_6 = local_6 + 2;
    }
    uVar3 = *(undefined4 *)DAT_1628_0bea;
    plVar10 = (long *)((int)uVar3 + *(int *)((int)**(undefined4 **)DAT_1628_2592 + 0x20) * 0x168 +
                      -0x13a);
    plVar8 = param_6;
    for (iVar6 = 0x46; iVar6 != 0; iVar6 = iVar6 + -1) {
      plVar2 = plVar10;
      plVar10 = plVar10 + 1;
      plVar1 = plVar8;
      plVar8 = plVar8 + 1;
      *plVar2 = *plVar1;
    }
    uVar5 = FUN_11b8_0e12(*(int *)((int)**(undefined4 **)DAT_1628_2592 + 0x20) * 0x168 +
                          *DAT_1628_0bea + -0x148,((int *)DAT_1628_0bea)[1],local_6,
                          (long *)CONCAT22(param_7,param_6),(undefined4 *)0x0);
    if ((char)uVar5 == '\0') {
      FUN_1258_00de((uint *)DAT_1628_2592,(int)((ulong)DAT_1628_2592 >> 0x10));
      *(undefined2 *)0x4656 = 0x13;
    }
    else {
      iVar6 = *(int *)((int)**(undefined4 **)DAT_1628_2592 + 0x20) * 0x168 + *DAT_1628_0bea;
      if ((*(int *)(iVar6 + -0x140) < 0x4bb) || (*(long *)(iVar6 + -0x148) == 0)) {
        FUN_14c0_08ca();
      }
      uVar5 = DAT_1628_2592._2_2_;
      puVar7 = (uint *)DAT_1628_2592 + 0x3f;
      *param_3 = *(undefined4 *)((uint *)DAT_1628_2592 + 0x3d);
      ((undefined4 *)param_3)[1] = *(undefined4 *)puVar7;
      FUN_1178_0bcc(4);
      *param_4 = *(long *)((int)*(undefined4 *)0x4660 + 8);
      *(undefined4 *)((int)*(undefined4 *)0x4660 + 8) = 0;
      FUN_11a8_0352((undefined4 *)*(undefined4 *)0x465c);
      *(undefined4 *)0x4660 = 0;
      uVar4 = (ulong)DAT_1628_2592 >> 0x10;
      puVar7 = (uint *)DAT_1628_2592;
      (puVar7 + 0x39)[0] = 0;
      (puVar7 + 0x39)[1] = 0;
      *(undefined1 *)((uint *)DAT_1628_2592 + 0x25) = 1;
      *(undefined4 *)((uint *)DAT_1628_2592 + 0x43) = local_10;
    }
    FUN_1250_0474(local_8);
    FUN_1168_0876((int)local_2c,unaff_SS);
    *(undefined4 *)0x465c = local_c;
    *(undefined4 *)0x4660 = *local_c;
  }
  return;
}


