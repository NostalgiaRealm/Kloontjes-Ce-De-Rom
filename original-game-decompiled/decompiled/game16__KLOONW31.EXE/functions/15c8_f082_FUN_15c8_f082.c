
/* ==== FUN_15c8_f082 @ 15c8:f082 ==== 
 * signature: uint __stdcall16far FUN_15c8_f082(undefined1 param_1, long param_2, undefined4 param_3)
 * body: 15c8:f082-15c8:f0d8;15c8:f0da-15c8:f240
 */

uint __stdcall16far FUN_15c8_f082(undefined1 param_1,long param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  uint *puVar6;
  int iVar7;
  undefined2 uVar8;
  
  iVar7 = (int)param_3;
  uVar8 = (undefined2)((ulong)param_3 >> 0x10);
  FUN_15d0_0248(iVar7,uVar8);
  if (*(long *)(iVar7 + 0x74) == 0) {
    *(long *)(iVar7 + 0xe) = param_2;
    FUN_15d0_039a(iVar7,uVar8);
    *(undefined1 *)(iVar7 + 0x84) = param_1;
  }
  else {
    *(undefined4 *)(iVar7 + 0xe) = *(undefined4 *)((int)*(undefined4 *)(iVar7 + 0x74) + 0xe);
    FUN_15d0_039a(iVar7,uVar8);
    *(undefined1 *)(iVar7 + 0x84) = *(undefined1 *)((int)*(undefined4 *)(iVar7 + 0x74) + 0x84);
    *(undefined1 *)(iVar7 + 0x83) = 1;
  }
  uVar5 = FUN_15d0_06ca(0,iVar7,uVar8);
  uVar3 = (undefined2)((ulong)uVar5 >> 0x10);
  uVar2 = (uint)uVar5;
  if (uVar2 == 0) {
    *(undefined4 *)(iVar7 + 0x38) = 0x2c;
    *(undefined4 *)((int)*(undefined4 *)(iVar7 + 0x16) + 8) = 3;
    puVar1 = (undefined4 *)FUN_15d0_00b6(0,iVar7,uVar8);
    puVar1[4] = 0;
    *puVar1 = 0x52494658;
    puVar1[1] = *(long *)(iVar7 + 0x38) + -8;
    puVar1[2] = *(undefined4 *)(iVar7 + 0x78);
    puVar1[3] = 1;
    puVar1 = (undefined4 *)FUN_15d0_00b6(1,iVar7,uVar8);
    puVar6 = FUN_1068_05e8(3,0x18);
    uVar4 = (undefined2)((ulong)puVar6 >> 0x10);
    *(uint **)(puVar1 + 4) = (uint *)puVar6;
    *(undefined2 *)((int)puVar1 + 0x12) = uVar4;
    *puVar1 = 0x696d6170;
    puVar1[1] = 0x18;
    puVar1[2] = *(long *)(iVar7 + 0x78) + 0xc;
    puVar1[3] = 1;
    puVar1 = (undefined4 *)FUN_15d0_00b6(2,iVar7,uVar8);
    puVar1[4] = *(undefined4 *)(iVar7 + 0x12);
    *puVar1 = 0x6d6d6170;
    puVar1[1] = 0;
    puVar1[2] = 0xffffffff;
    *(undefined2 *)(puVar1 + 3) = 1;
    *(undefined2 *)((int)puVar1 + 0xe) = 0;
    if (param_2 != 0) {
      uVar2 = FUN_15c8_dc5c((int)param_2,(int)((ulong)param_2 >> 0x10),param_3);
    }
  }
  *(uint *)(iVar7 + 0x80) = uVar2;
  FUN_15d0_027e(iVar7,uVar8);
  return uVar2;
}


