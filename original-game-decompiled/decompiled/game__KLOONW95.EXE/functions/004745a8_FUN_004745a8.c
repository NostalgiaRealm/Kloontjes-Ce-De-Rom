
/* ==== FUN_004745a8 @ 004745a8 ==== 
 * signature: ushort __stdcall FUN_004745a8(uint * param_1, undefined4 * param_2)
 * body: 004745a8-00474849
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ushort FUN_004745a8(uint *param_1,undefined4 *param_2)

{
  uint uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint *puVar6;
  ushort uVar7;
  bool bVar8;
  int local_8;
  
  puVar6 = (uint *)0x0;
  local_8 = 0;
  *param_2 = 0;
  iVar3 = FUN_00473ec5(param_1,1,&local_8);
  uVar7 = (ushort)(iVar3 == 0);
  if (iVar3 != 0) {
    iVar3 = FUN_005038a0(param_1);
    puVar6 = (uint *)FUN_004fbc46(0x5e,iVar3);
    uVar7 = DAT_0052b3c4;
    if (puVar6 != (uint *)0x0) {
      uVar4 = FUN_00473ef5(local_8,0x12);
      bVar8 = (char)uVar4 == '\0';
      uVar7 = (ushort)bVar8;
      if (!bVar8) {
        FUN_005038de(puVar6);
        uVar1 = *puVar6;
        uVar2 = FUN_00473c67();
        *(undefined2 *)(uVar1 + 0x12) = uVar2;
        uVar2 = FUN_00473c67();
        *(undefined2 *)(uVar1 + 0x14) = uVar2;
        uVar2 = FUN_00473c67();
        *(undefined2 *)(uVar1 + 0x16) = uVar2;
        uVar2 = FUN_00473c67();
        *(undefined2 *)(uVar1 + 0x18) = uVar2;
        uVar5 = FUN_00473cc1();
        *(uint *)(uVar1 + 0x1a) = uVar5;
        uVar5 = FUN_00473cc1();
        *(uint *)(uVar1 + 0x1e) = uVar5;
        uVar5 = FUN_00473cc1();
        *(uint *)(uVar1 + 0x22) = uVar5;
        uVar5 = FUN_00473c8d();
        *(uint *)(uVar1 + 0x26) = uVar5;
        uVar2 = FUN_00473c67();
        *(undefined2 *)(uVar1 + 0x2a) = uVar2;
        uVar5 = FUN_00473c8d();
        *(uint *)(uVar1 + 0x2c) = uVar5;
        uVar2 = FUN_00473c67();
        *(undefined2 *)(uVar1 + 0x30) = uVar2;
        uVar2 = FUN_00473c67();
        *(undefined2 *)(uVar1 + 0x32) = uVar2;
        uVar5 = FUN_00473c8d();
        *(uint *)(uVar1 + 0x34) = uVar5;
        uVar5 = FUN_00473c8d();
        *(uint *)(uVar1 + 0x38) = uVar5;
        FUN_0047484a((uint *)(uVar1 + 0x38));
        uVar2 = FUN_00473c67();
        *(undefined2 *)(uVar1 + 0x3c) = uVar2;
        uVar5 = FUN_00473c8d();
        *(uint *)(uVar1 + 0x3e) = uVar5;
        uVar2 = FUN_00473c67();
        *(undefined2 *)(uVar1 + 0x42) = uVar2;
        uVar5 = FUN_00473c8d();
        *(uint *)(uVar1 + 0x44) = uVar5;
        uVar2 = FUN_00473c67();
        *(undefined2 *)(uVar1 + 0x48) = uVar2;
        uVar5 = FUN_00473c8d();
        *(uint *)(uVar1 + 0x4a) = uVar5;
        uVar2 = FUN_00473c67();
        *(undefined2 *)(uVar1 + 0x4e) = uVar2;
        uVar5 = FUN_00473c8d();
        *(uint *)(uVar1 + 0x50) = uVar5;
        uVar5 = FUN_00473c8d();
        *(uint *)(uVar1 + 0x54) = uVar5;
        uVar5 = FUN_00473c8d();
        *(uint *)(uVar1 + 0x58) = uVar5;
        FUN_00503904(puVar6);
        FUN_00473ef5(local_8,*(undefined4 *)(*puVar6 + 0x3e));
        iVar3 = FUN_00473f48(puVar6,*(short *)(*puVar6 + 0x3c));
        *(int *)(*puVar6 + 0x3e) = iVar3;
        FUN_00473ef5(local_8,*(undefined4 *)(*puVar6 + 0x44));
        iVar3 = FUN_00473f48(puVar6,*(short *)(*puVar6 + 0x42));
        *(int *)(*puVar6 + 0x44) = iVar3;
        iVar3 = *(int *)(*puVar6 + 0x4a);
        FUN_00473ef5(local_8,iVar3);
        iVar3 = FUN_004743e8(puVar6,*(short *)(*puVar6 + 0x48),iVar3,local_8);
        *(int *)(*puVar6 + 0x4a) = iVar3;
        FUN_00473ef5(local_8,*(undefined4 *)(*puVar6 + 0x50));
        iVar3 = FUN_00473fa3(puVar6,*(short *)(*puVar6 + 0x4e));
        *(int *)(*puVar6 + 0x50) = iVar3;
        iVar3 = *(int *)(*puVar6 + 0x58);
        FUN_00473ef5(local_8,iVar3);
        iVar3 = FUN_0047400c(puVar6,iVar3,local_8);
        *(int *)(*puVar6 + 0x58) = iVar3;
        uVar4 = FUN_00473ef5(local_8,*(undefined4 *)(*puVar6 + 0x34));
        uVar7 = (ushort)((char)uVar4 == '\0');
        iVar3 = FUN_00474169(puVar6,*(short *)(*puVar6 + 0x32));
        *(int *)(*puVar6 + 0x34) = iVar3;
        FUN_004fbd01(puVar6);
      }
    }
  }
  *param_2 = puVar6;
  FUN_00502f5f(param_1);
  if (local_8 != 0) {
    _DAT_00529100 = 0;
  }
  return uVar7;
}


