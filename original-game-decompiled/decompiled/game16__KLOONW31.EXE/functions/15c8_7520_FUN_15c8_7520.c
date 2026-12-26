
/* ==== FUN_15c8_7520 @ 15c8:7520 ==== 
 * signature: undefined __stdcall16far FUN_15c8_7520(int * param_1)
 * body: 15c8:7520-15c8:7555;15c8:75ac-15c8:76a8;15c8:76aa-15c8:7726;15c8:7728-15c8:7782;15c8:7784-15c8:77f0;15c8:77f2-15c8:7800;15c8:7802-15c8:78f0;15c8:78f2-15c8:7955
 */

/* WARNING: Removing unreachable block (ram,0x15c8788b) */

void __stdcall16far FUN_15c8_7520(int *param_1)

{
  int iVar1;
  long *plVar2;
  int iVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  long lVar10;
  long local_a;
  
  uVar8 = (undefined2)((ulong)param_1 >> 0x10);
  piVar7 = (int *)param_1;
  cVar4 = FUN_1610_42e6(*(ulong *)(piVar7 + 2));
  iVar6 = *param_1;
  iVar1 = piVar7[1];
  switch(piVar7[4]) {
  case 0:
    local_a = *(long *)(piVar7 + 0xb);
    lVar10 = FUN_10d0_01f2(*(undefined4 *)(piVar7 + 5));
    if (6 < local_a) {
      local_a = 6;
    }
    if (((int)((ulong)lVar10 >> 0x10) == 0 || lVar10 < 0) &&
       ((lVar10 < 0 || ((uint)lVar10 < 0x4be)))) {
      local_a = 4;
    }
    uVar5 = FUN_1078_0606(local_a,(undefined2 *)CONCAT22(iVar1,(undefined2 *)(iVar6 + 0x30)),
                          *(long **)(piVar7 + 5));
    *(uint *)0x4656 = uVar5;
    uVar9 = FUN_1148_1a6c(*(undefined2 *)(iVar6 + 0x34));
    *(undefined2 *)(iVar6 + 0x34) = uVar9;
    if (lVar10 < 0x4be) {
      *(int *)(iVar6 + 0x34) = *(char *)(iVar6 + 0x30) * 0xf;
    }
    *(long *)(piVar7 + 0xb) = *(long *)(piVar7 + 0xb) - local_a;
    cVar4 = FUN_1610_42e6(*(ulong *)(piVar7 + 2));
    if ((cVar4 != '\0') || (*(long *)(piVar7 + 0xb) < 1)) {
      *(undefined4 *)(iVar6 + 0x14) = 0;
      return;
    }
    break;
  case 1:
    (piVar7 + 0xd)[0] = 0;
    (piVar7 + 0xd)[1] = 0;
    if (cVar4 == '\0') {
      FUN_1408_0000(piVar7,uVar8);
    }
    *(long *)(piVar7 + 0xd) = *(long *)(piVar7 + 0xd) + 6;
    return;
  case 2:
    uVar9 = FUN_1148_1a6c(*(undefined2 *)(iVar6 + 0x34));
    *(undefined2 *)(iVar6 + 0x34) = uVar9;
    uVar9 = FUN_1410_03d0(6,(undefined2 *)CONCAT22(iVar1,(undefined2 *)(iVar6 + 0x30)),
                          *(long **)(piVar7 + 5));
    *(undefined2 *)0x4656 = uVar9;
    uVar9 = FUN_1148_1a6c(*(undefined2 *)(iVar6 + 0x34));
    *(undefined2 *)(iVar6 + 0x34) = uVar9;
    if (*(int *)0x4656 != 0) {
      return;
    }
    goto joined_r0x15c8771c;
  case 3:
  case 4:
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0x15:
  case 0x16:
  case 0x19:
  case 0x1d:
  case 0x20:
joined_r0x15c8771c:
    if (cVar4 != '\0') {
      return;
    }
    break;
  default:
    goto LAB_15c8_75b0;
  case 0xd:
    *(undefined4 *)piVar7[5] = 0;
    if (cVar4 == '\0') {
      *(undefined4 *)piVar7[5] = 0x584d4544;
      uVar9 = (undefined2)((ulong)*(undefined4 *)(piVar7 + 5) >> 0x10);
      iVar6 = (int)*(undefined4 *)(piVar7 + 5);
      *(undefined2 *)(iVar6 + 6) = 0;
      *(undefined2 *)(iVar6 + 4) = 0;
    }
    goto LAB_15c8_7765;
  case 0xe:
    (piVar7 + 0xd)[0] = 0x726e;
    (piVar7 + 0xd)[1] = 0x4354;
    return;
  case 0xf:
  case 0x26:
    goto joined_r0x15c877f6;
  case 0x10:
  case 0x12:
joined_r0x15c877f6:
    if (cVar4 != '\0') {
LAB_15c8_75b0:
      FUN_1050_1856(param_1);
      return;
    }
    break;
  case 0x11:
    if (*(long *)(piVar7 + 5) != 0) {
      FUN_1408_0000(piVar7,uVar8);
      *(undefined1 *)(iVar6 + 0x33) = 0;
      return;
    }
    *(undefined1 *)(iVar6 + 0x33) = 3;
    *(undefined1 *)(iVar6 + 0x30) = 0;
    *(undefined1 *)(iVar6 + 0x31) = 0;
    *(undefined1 *)(iVar6 + 0x32) = 1;
    FUN_13e0_0d66((undefined4 *)param_1);
    *(undefined4 *)(iVar6 + 0x14) = 0;
    return;
  case 0x13:
    (piVar7 + 0xd)[0] = 1;
    (piVar7 + 0xd)[1] = 0;
    iVar6 = FUN_1370_2022();
    *(int *)0x4656 = iVar6;
    if (iVar6 == 0) {
      if (cVar4 == '\0') {
        FUN_1408_0000(piVar7,uVar8);
      }
      else {
        FUN_13e0_0a80((int)*(undefined4 *)(piVar7 + 5),
                      (int)((ulong)*(undefined4 *)(piVar7 + 5) >> 0x10),*(int **)param_1);
      }
    }
    if (*(int *)0x4656 != 0) {
      return;
    }
LAB_15c8_7765:
    (piVar7 + 0xd)[0] = 0;
    (piVar7 + 0xd)[1] = 0;
    return;
  case 0x14:
    plVar2 = (long *)piVar7[5];
    iVar3 = piVar7[6];
    local_a = FUN_1010_010a((int)plVar2,iVar3);
    if (6 < local_a) {
      local_a = 6;
    }
    FUN_1120_0a98(local_a,(undefined2 *)CONCAT22(iVar1,(undefined2 *)(iVar6 + 0x30)),
                  (undefined2 *)*plVar2);
    FUN_1080_0d48(plVar2,iVar3);
    cVar4 = FUN_1610_42e6(*(ulong *)(piVar7 + 2));
    if (cVar4 != '\0') {
      FUN_13e0_0c9a(*(undefined4 *)(piVar7 + 2),(long *)*(long **)param_1,
                    (int)((ulong)*(long **)param_1 >> 0x10));
      *(undefined4 *)(iVar6 + 0x14) = 0;
      return;
    }
    break;
  case 0x18:
    if (cVar4 != '\0') goto LAB_15c8_7765;
    break;
  case 0x1b:
  case 0x1e:
    goto switchD_15c8_7551_caseD_1b;
  case 0x25:
    FUN_1050_1856(param_1);
    if (*(long *)(piVar7 + 0xd) != -0x7ffbf82b) {
      return;
    }
    lVar10 = FUN_15c8_7290((undefined4 *)param_1);
    piVar7[0xd] = (int)lVar10;
    piVar7[0xe] = (int)((ulong)lVar10 >> 0x10);
    return;
  case 0x2a:
    if (cVar4 != '\0') {
      FUN_15c8_7476(piVar7,uVar8);
      return;
    }
  }
  FUN_1408_0000(piVar7,uVar8);
switchD_15c8_7551_caseD_1b:
  return;
}


