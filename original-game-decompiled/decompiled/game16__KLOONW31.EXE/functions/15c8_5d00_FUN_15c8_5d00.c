
/* ==== FUN_15c8_5d00 @ 15c8:5d00 ==== 
 * signature: undefined __stdcall16far FUN_15c8_5d00(int * param_1)
 * body: 15c8:5d00-15c8:5d19;15c8:5d66-15c8:5da6;15c8:5da8-15c8:5dda;15c8:5ddc-15c8:5e58;15c8:5e5a-15c8:5e68;15c8:5e6a-15c8:5ea4;15c8:5ea6-15c8:5eb2;15c8:5eb4-15c8:5f02;15c8:5f04-15c8:5f38
 */

void __stdcall16far FUN_15c8_5d00(int *param_1)

{
  uint *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  int *piVar8;
  undefined4 *puVar9;
  undefined2 uVar10;
  undefined2 unaff_SS;
  undefined4 uVar11;
  long lVar12;
  undefined4 local_46 [6];
  undefined2 local_2e [19];
  int local_8;
  undefined4 *local_6;
  
  uVar10 = (undefined2)((ulong)param_1 >> 0x10);
  piVar8 = (int *)param_1;
  switch(piVar8[4]) {
  case 0:
    iVar4 = *param_1;
    local_8 = piVar8[1];
    _local_6 = *(undefined4 **)(piVar8 + 0xb);
    if (2 < (long)_local_6) {
      _local_6 = (undefined4 *)0x2;
    }
    if ((long)_local_6 < 2) {
      *(undefined2 *)(iVar4 + 0x18) = 3;
    }
    else {
      uVar5 = FUN_1078_0606(2,(undefined2 *)CONCAT22(local_8,(undefined2 *)(iVar4 + 0x18)),
                            *(long **)(piVar8 + 5));
      *(uint *)0x4656 = uVar5;
    }
    FUN_15c8_5c42(iVar4,local_8);
    *(byte *)(iVar4 + 0xd) = *(byte *)(iVar4 + 0xd) | 8;
    break;
  case 1:
    (piVar8 + 0xd)[0] = 2;
    (piVar8 + 0xd)[1] = 0;
    break;
  case 2:
    iVar4 = piVar8[1];
    puVar9 = local_46;
    puVar6 = (undefined4 *)*(undefined4 **)param_1;
    for (iVar7 = 0x10; iVar7 != 0; iVar7 = iVar7 + -1) {
      puVar3 = puVar9;
      puVar9 = puVar9 + 1;
      puVar2 = puVar6;
      puVar6 = puVar6 + 1;
      *puVar3 = *puVar2;
    }
    _local_6 = (undefined4 *)CONCAT22(unaff_SS,local_46);
    FUN_15c8_5c42((int)local_46,unaff_SS);
    uVar10 = FUN_1410_03d0(2,(undefined2 *)CONCAT22(unaff_SS,local_2e),*(long **)(piVar8 + 5));
    *(undefined2 *)0x4656 = uVar10;
    break;
  default:
    FUN_1050_1856(param_1);
    break;
  case 8:
  case 10:
  case 0xc:
    break;
  case 0xd:
    *(undefined4 *)piVar8[5] = 0;
    piVar8[0xe] = 0;
    piVar8[0xd] = 0;
    break;
  case 0xe:
    (piVar8 + 0xd)[0] = 0x5249;
    (piVar8 + 0xd)[1] = 0x5343;
    return;
  case 0x11:
    FUN_1050_1856(param_1);
    FUN_15c0_f450(1,0x1b20000,0x1628,*(int **)param_1);
    *(undefined2 *)((int)*(undefined4 *)param_1 + 0x18) = 3;
    return;
  case 0x13:
    FUN_15c8_5b1a((undefined4 *)piVar8,uVar10);
    return;
  case 0x14:
    FUN_15c8_5be0((undefined4 *)piVar8,uVar10);
    return;
  case 0x18:
    uVar11 = FUN_1068_03d0(**(undefined4 **)param_1);
    piVar8[0xd] = (int)uVar11;
    piVar8[0xe] = (int)((ulong)uVar11 >> 0x10);
    if (*(long *)((int)*(undefined4 *)**(undefined4 **)param_1 + 4) != 0) {
      uVar11 = FUN_1068_03d0(*(undefined4 *)((int)*(undefined4 *)**(undefined4 **)param_1 + 4));
      puVar1 = (uint *)(piVar8 + 0xd);
      uVar5 = *puVar1;
      *puVar1 = *puVar1 + (uint)uVar11;
      piVar8[0xe] = piVar8[0xe] + (int)((ulong)uVar11 >> 0x10) + (uint)CARRY2(uVar5,(uint)uVar11);
      return;
    }
    break;
  case 0x25:
    FUN_1050_1856(param_1);
    if (*(long *)(piVar8 + 0xd) == -0x7ffbf82b) {
      lVar12 = FUN_15c8_5c62(*(int **)(piVar8 + 5));
      piVar8[0xd] = (int)lVar12;
      piVar8[0xe] = (int)((ulong)lVar12 >> 0x10);
    }
  }
  return;
}


