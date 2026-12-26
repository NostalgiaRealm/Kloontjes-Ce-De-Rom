
/* ==== FUN_15c8_32ca @ 15c8:32ca ==== 
 * signature: undefined __stdcall16far FUN_15c8_32ca(int * param_1)
 * body: 15c8:32ca-15c8:32f0;15c8:3350-15c8:33b6;15c8:33b8-15c8:3400;15c8:3402-15c8:3470;15c8:3472-15c8:3492;15c8:3494-15c8:34ca;15c8:34cc-15c8:34da;15c8:34dc-15c8:34f6;15c8:34f8-15c8:352a;15c8:352c-15c8:35ad
 */

void __stdcall16far FUN_15c8_32ca(int *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  long *plVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined2 uVar10;
  undefined2 unaff_SS;
  undefined4 uVar11;
  long lVar12;
  undefined4 local_46 [6];
  undefined2 local_2e [18];
  long local_a;
  undefined4 *local_6;
  
  puVar8 = (undefined4 *)*param_1;
  iVar7 = ((int *)param_1)[1];
  switch(((int *)param_1)[4]) {
  case 0:
    local_a = *(long *)((int *)param_1 + 0xb);
    if (0xe < local_a) {
      local_a = 0xe;
    }
    uVar5 = FUN_1078_0606(local_a,(undefined2 *)CONCAT22(iVar7,puVar8 + 6),
                          *(long **)((int *)param_1 + 5));
    *(uint *)0x4656 = uVar5;
    FUN_15c8_31ac((int)puVar8,iVar7);
    break;
  case 1:
    ((int *)param_1 + 0xd)[0] = 0xe;
    ((int *)param_1 + 0xd)[1] = 0;
    break;
  case 2:
    puVar9 = local_46;
    for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
      puVar2 = puVar9;
      puVar9 = puVar9 + 1;
      puVar1 = puVar8;
      puVar8 = puVar8 + 1;
      *puVar2 = *puVar1;
    }
    _local_6 = (undefined4 *)CONCAT22(unaff_SS,local_46);
    FUN_15c8_31ac((int)local_46,unaff_SS);
    uVar10 = FUN_1410_03d0(0xe,(undefined2 *)CONCAT22(unaff_SS,local_2e),
                           *(long **)((int *)param_1 + 5));
    *(undefined2 *)0x4656 = uVar10;
    break;
  default:
    FUN_1050_1856(param_1);
    break;
  case 8:
    FUN_1218_0948((undefined4 *)(int *)param_1,param_1._2_2_);
    if (*(int *)0x4656 != 0) {
      *(byte *)(puVar8 + 3) = *(byte *)(puVar8 + 3) | 0x40;
    }
    break;
  case 10:
  case 0xc:
    break;
  case 0xb:
    FUN_15c8_2fb2((int *)param_1,param_1._2_2_);
    break;
  case 0xd:
    *(undefined4 *)((int *)param_1)[5] = 0x4d4f5649;
    *(undefined4 *)((int)*(undefined4 *)((int *)param_1 + 5) + 4) = 0;
    ((int *)param_1)[0xe] = 0;
    ((int *)param_1)[0xd] = 0;
    break;
  case 0xe:
    ((int *)param_1 + 0xd)[0] = 0x5649;
    ((int *)param_1 + 0xd)[1] = 0x4d4f;
    break;
  case 0x10:
    FUN_1048_05e6(*(undefined4 *)((int *)param_1 + 2));
    FUN_12c8_0000(param_1);
    *(byte *)((int)puVar8 + 0xd) = *(byte *)((int)puVar8 + 0xd) & 0xf7;
    break;
  case 0x12:
    FUN_13e0_0f08((undefined4 *)param_1);
    *(undefined4 *)((int)puVar8 + 0x26) = 0;
    *(undefined4 *)((int)puVar8 + 0x2a) = 0;
    break;
  case 0x13:
    FUN_15c8_30d2((undefined4 *)(int *)param_1,param_1._2_2_);
    break;
  case 0x14:
    FUN_15c8_312a((undefined4 *)(int *)param_1,param_1._2_2_);
    return;
  case 0x18:
    FUN_13e8_0000(param_1);
    return;
  case 0x19:
    uVar11 = FUN_13e8_0112((int *)CONCAT22(iVar7,puVar8 + 6));
    ((int *)param_1)[0xd] = (int)uVar11;
    ((int *)param_1)[0xe] = (int)((ulong)uVar11 >> 0x10);
    return;
  case 0x1a:
    puVar8 = (undefined4 *)((int *)param_1)[0xb];
    iVar7 = ((int *)param_1)[0xc];
    iVar6 = *param_1;
    iVar3 = ((int *)param_1)[1];
    *puVar8 = *(undefined4 *)(iVar6 + 0x18);
    puVar8[1] = *(undefined4 *)(iVar6 + 0x1c);
    ((int *)param_1 + 0xd)[0] = 0;
    ((int *)param_1 + 0xd)[1] = 0;
    return;
  case 0x25:
    FUN_10b8_0000(param_1);
    if (*(long *)((int *)param_1 + 0xd) == -0x7ffbf82b) {
      lVar12 = FUN_15c8_321e(*(int **)((int *)param_1 + 5));
      ((int *)param_1)[0xd] = (int)lVar12;
      ((int *)param_1)[0xe] = (int)((ulong)lVar12 >> 0x10);
      return;
    }
    break;
  case 0x2e:
    uVar10 = (undefined2)((ulong)*(undefined4 *)param_1 >> 0x10);
    iVar7 = (int)*(undefined4 *)param_1;
    _local_6 = (undefined4 *)(long)((*(int *)(iVar7 + 0x1e) - *(int *)(iVar7 + 0x1a)) / 2);
    local_a = (long)((*(int *)(iVar7 + 0x1c) - *(int *)(iVar7 + 0x18)) / 2);
    plVar4 = (long *)((int *)param_1)[5];
    iVar7 = ((int *)param_1)[6];
    *plVar4 = local_a;
    plVar4[1] = (long)_local_6;
  }
  return;
}


