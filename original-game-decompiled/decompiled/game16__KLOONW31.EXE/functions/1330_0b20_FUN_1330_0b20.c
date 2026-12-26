
/* ==== FUN_1330_0b20 @ 1330:0b20 ==== 
 * signature: undefined __stdcall16far FUN_1330_0b20(int param_1)
 * body: 1330:0b20-1330:0c80;1330:0c82-1330:0d6c
 */

void __stdcall16far FUN_1330_0b20(int param_1)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  undefined2 uVar5;
  uint *puVar6;
  undefined2 extraout_DX;
  undefined2 uVar7;
  undefined2 unaff_SS;
  uint *puVar8;
  undefined2 local_1c;
  undefined2 local_1a;
  undefined2 local_18;
  uint *local_16;
  undefined2 local_12;
  undefined2 local_10;
  undefined2 local_e;
  uint local_c;
  undefined4 local_a;
  undefined4 *local_6;
  
  iVar4 = FUN_1248_0c94();
  if (iVar4 == 1) {
    local_16 = FUN_1130_05c4(0x24);
    if ((int)((ulong)local_16 >> 0x10) != 0 || (uint *)local_16 != (uint *)0x0) {
      **(undefined2 **)local_16 = 1;
      FUN_1308_05ca();
      iVar4 = 1;
      uVar5 = FUN_1248_0c94();
      local_6 = FUN_1270_03c6((undefined4 *)0x0,0,(undefined2 *)CONCAT22(unaff_SS,&local_12),
                              (undefined2 *)CONCAT22(unaff_SS,&local_10),
                              (undefined2 *)CONCAT22(unaff_SS,&local_e),uVar5,iVar4);
      uVar5 = (undefined2)((ulong)*(long *)local_16 >> 0x10);
      iVar4 = (int)*(long *)local_16;
      *(undefined2 *)(iVar4 + 2) = (undefined4 *)local_6;
      *(undefined2 *)(iVar4 + 4) = (int)((ulong)local_6 >> 0x10);
      if (local_6 != (undefined4 *)0x0) {
        uVar5 = (undefined2)((ulong)*local_6 >> 0x10);
        iVar4 = (int)*local_6;
        uVar3 = (*(int *)(iVar4 + 10) - *(int *)(iVar4 + 6)) * (*(uint *)(iVar4 + 4) & 0x3fff);
        local_c = uVar3;
        puVar8 = FUN_1130_05c4((ulong)uVar3);
        uVar5 = (undefined2)((ulong)*(long *)local_16 >> 0x10);
        iVar4 = (int)*(long *)local_16;
        *(undefined2 *)(iVar4 + 6) = (uint *)puVar8;
        *(undefined2 *)(iVar4 + 8) = (int)((ulong)puVar8 >> 0x10);
        puVar2 = (undefined4 *)*(long *)((int)*(long *)local_16 + 6);
        if (puVar2 != (undefined4 *)0x0) {
          *(undefined4 *)*local_6 = *puVar2;
          puVar8 = FUN_1138_0044((ulong)uVar3);
          uVar5 = (undefined2)((ulong)*(long *)local_16 >> 0x10);
          iVar4 = (int)*(long *)local_16;
          *(undefined2 *)(iVar4 + 10) = (uint *)puVar8;
          *(undefined2 *)(iVar4 + 0xc) = (int)((ulong)puVar8 >> 0x10);
          *(undefined2 *)((int)*(long *)local_16 + 0xe) = 0xffff;
          puVar8 = FUN_1138_0044((ulong)uVar3);
          uVar5 = (undefined2)((ulong)*(long *)local_16 >> 0x10);
          iVar4 = (int)*(long *)local_16;
          *(undefined2 *)(iVar4 + 0x10) = (uint *)puVar8;
          *(undefined2 *)(iVar4 + 0x12) = (int)((ulong)puVar8 >> 0x10);
          *(undefined2 *)((int)*(long *)local_16 + 0x1c) = 0;
          uVar5 = DAT_1628_0f7e._2_2_;
          uVar7 = (undefined2)((ulong)*(long *)local_16 >> 0x10);
          iVar4 = (int)*(long *)local_16;
          puVar1 = (undefined2 *)((int)DAT_1628_0f7e + 0xda);
          *(undefined4 *)(iVar4 + 0x1e) = *(undefined4 *)((int)DAT_1628_0f7e + 0xd6);
          *(undefined2 *)(iVar4 + 0x22) = *puVar1;
          FUN_1308_05ca();
          local_a = local_16;
        }
      }
    }
    puVar6 = (uint *)local_a;
  }
  else {
    FUN_1268_034e(8);
    uVar5 = extraout_DX;
    local_1c = FUN_1248_0c94();
    local_1a = FUN_1248_0c94();
    local_18 = FUN_1248_0c94();
    puVar6 = (uint *)FUN_10f0_0226();
    local_a = (uint *)CONCAT22(uVar5,(uint *)local_a);
    FUN_1368_02ba((undefined4 *)&local_1c,unaff_SS,(undefined4 *)CONCAT22(uVar5,puVar6));
  }
  if (param_1 == 0x12) {
    FUN_1330_0000();
    FUN_1308_05f0((long *)puVar6,local_a._2_2_,(int *)((int)DAT_1628_2b18 + 0x20),
                  (int)((ulong)DAT_1628_2b18 >> 0x10));
    FUN_10f0_0a02((long *)puVar6,local_a._2_2_);
    uVar5 = DAT_1628_1e0e;
    *(undefined2 *)0xfa2e = puVar6;
    *(undefined2 *)0xfa30 = local_a._2_2_;
    return;
  }
  if (param_1 == 0x13) {
    FUN_1330_0056();
    FUN_1308_05f0((long *)puVar6,local_a._2_2_,(int *)((int)DAT_1628_2b18 + 0x3a),
                  (int)((ulong)DAT_1628_2b18 >> 0x10));
    FUN_10f0_0e4a((long *)puVar6,local_a._2_2_);
    uVar5 = DAT_1628_1e0e;
    *(undefined2 *)0xfa32 = puVar6;
    *(undefined2 *)0xfa34 = local_a._2_2_;
    return;
  }
  if (param_1 != 0x14) {
    return;
  }
  FUN_1330_00ac();
  iVar4 = local_a._2_2_;
  FUN_1308_05f0((long *)puVar6,local_a._2_2_,(int *)((int)DAT_1628_2b18 + 0x3e),
                (int)((ulong)DAT_1628_2b18 >> 0x10));
  FUN_10f0_07ca((long *)puVar6,iVar4);
  uVar5 = DAT_1628_1e0e;
  *(undefined2 *)0xfa36 = puVar6;
  *(int *)0xfa38 = iVar4;
  return;
}


