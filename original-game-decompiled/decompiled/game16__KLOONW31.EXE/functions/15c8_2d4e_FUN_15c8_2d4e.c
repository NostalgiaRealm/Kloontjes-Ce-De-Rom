
/* ==== FUN_15c8_2d4e @ 15c8:2d4e ==== 
 * signature: int * __stdcall16far FUN_15c8_2d4e(int * param_1)
 * body: 15c8:2d4e-15c8:2d6a;15c8:2dc6-15c8:2e88;15c8:2e8a-15c8:2ebc;15c8:2ebe-15c8:2ed8;15c8:2eda-15c8:2ee8;15c8:2eea-15c8:2ef8;15c8:2efa-15c8:2f1c;15c8:2f1e-15c8:2f54;15c8:2f56-15c8:2fb0
 */

int * __stdcall16far FUN_15c8_2d4e(int *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  uint uVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined2 unaff_SS;
  int *piVar11;
  undefined4 local_46 [6];
  undefined2 local_2e [19];
  int local_8;
  undefined4 *local_6;
  
  piVar6 = (int *)param_1;
  switch(((int *)param_1)[4]) {
  case 0:
    iVar4 = *param_1;
    iVar9 = ((int *)param_1)[1];
    _local_6 = *(undefined4 **)((int *)param_1 + 0xb);
    if (0x11 < (long)_local_6) {
      _local_6 = (undefined4 *)0x11;
    }
    local_8 = iVar9;
    uVar7 = FUN_1078_0606((long)_local_6,(undefined2 *)CONCAT22(iVar9,(undefined2 *)(iVar4 + 0x18)),
                          *(long **)((int *)param_1 + 5));
    *(uint *)0x4656 = uVar7;
    piVar6 = (int *)FUN_15c8_2b3a(iVar4,iVar9);
    break;
  case 1:
    ((int *)param_1)[0xd] = 0x11;
    goto LAB_15c8_2fa5;
  case 2:
    iVar4 = ((int *)param_1)[1];
    puVar10 = local_46;
    puVar8 = (undefined4 *)*(undefined4 **)param_1;
    for (iVar9 = 0x10; iVar9 != 0; iVar9 = iVar9 + -1) {
      puVar2 = puVar10;
      puVar10 = puVar10 + 1;
      puVar1 = puVar8;
      puVar8 = puVar8 + 1;
      *puVar2 = *puVar1;
    }
    _local_6 = (undefined4 *)CONCAT22(unaff_SS,local_46);
    FUN_15c8_2b3a((int)local_46,unaff_SS);
    piVar6 = (int *)FUN_1410_03d0(0x11,(undefined2 *)CONCAT22(unaff_SS,local_2e),
                                  *(long **)((int *)param_1 + 5));
    *(undefined2 *)0x4656 = piVar6;
    break;
  default:
    piVar6 = FUN_1050_1856(param_1);
    break;
  case 8:
  case 10:
  case 0xc:
    break;
  case 0xd:
    *(undefined4 *)((int *)param_1)[5] = 0;
    goto LAB_15c8_2e9f;
  case 0xe:
    ((int *)param_1 + 0xd)[0] = 0x4150;
    ((int *)param_1 + 0xd)[1] = 0x5348;
    break;
  case 0x11:
    piVar6 = FUN_1050_1856(param_1);
    *(undefined2 *)((int)*(undefined4 *)param_1 + 0x18) = 1;
    return piVar6;
  case 0x13:
    piVar6 = (int *)FUN_15c8_2a60((undefined4 *)(int *)param_1,param_1._2_2_);
    return piVar6;
  case 0x14:
    piVar6 = (int *)FUN_15c8_2ab8((undefined4 *)(int *)param_1,param_1._2_2_);
    return piVar6;
  case 0x1a:
    piVar6 = (int *)((int *)param_1)[0xb];
    iVar4 = ((int *)param_1)[0xc];
    iVar9 = *param_1;
    iVar3 = ((int *)param_1)[1];
    *(undefined4 *)piVar6 = *(undefined4 *)(iVar9 + 0x1a);
    *(undefined4 *)(piVar6 + 2) = *(undefined4 *)(iVar9 + 0x1e);
LAB_15c8_2e9f:
    ((int *)param_1 + 0xd)[0] = 0;
    ((int *)param_1 + 0xd)[1] = 0;
    break;
  case 0x25:
    piVar6 = FUN_1050_1856(param_1);
    if (*(long *)((int *)param_1 + 0xd) == -0x7ffbf82b) {
      piVar11 = (int *)FUN_15c8_2ba8(*(int **)((int *)param_1 + 5));
      ((int *)param_1)[0xd] = (int)(int *)piVar11;
      ((int *)param_1)[0xe] = (int)((ulong)piVar11 >> 0x10);
      return (int *)piVar11;
    }
    break;
  case 0x2b:
    uVar5 = *(undefined4 *)param_1;
    iVar4 = ((int *)param_1)[1];
    puVar10 = (undefined4 *)((int *)param_1)[5];
    iVar9 = ((int *)param_1)[6];
    *(undefined4 *)((int)uVar5 + 0x1a) = *puVar10;
    *(undefined4 *)((int)uVar5 + 0x1e) = puVar10[1];
    ((int *)param_1 + 0xd)[0] = 1;
    ((int *)param_1 + 0xd)[1] = 0;
    piVar11 = *(int **)((int *)param_1 + 2);
    *(undefined4 *)0x3602 = piVar11;
    return (int *)piVar11;
  case 0x2c:
    ((int *)param_1)[0xd] = 1;
LAB_15c8_2fa5:
    ((int *)param_1)[0xe] = 0;
  }
  return piVar6;
}


