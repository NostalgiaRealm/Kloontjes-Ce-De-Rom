
/* ==== FUN_1270_03c6 @ 1270:03c6 ==== 
 * signature: undefined4 * __stdcall16far FUN_1270_03c6(undefined4 * param_1, int param_2, undefined2 * param_3, undefined2 * param_4, undefined2 * param_5, undefined2 param_6, int param_7)
 * body: 1270:03c6-1270:0623
 */

undefined4 * __stdcall16far
FUN_1270_03c6(undefined4 *param_1,int param_2,undefined2 *param_3,undefined2 *param_4,
             undefined2 *param_5,undefined2 param_6,int param_7)

{
  byte bVar1;
  long *plVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 in_DX;
  undefined2 extraout_DX;
  undefined2 extraout_DX_00;
  int iVar6;
  int iVar7;
  undefined2 uVar8;
  uint *puVar9;
  undefined4 local_16;
  int local_e;
  undefined4 local_c;
  
  puVar3 = (undefined4 *)FUN_1138_03ec();
  local_16 = (undefined4 *)CONCAT22(in_DX,puVar3);
  *(undefined2 *)((int)*local_16 + 4) = param_6;
  FUN_1268_032c((undefined2 *)
                CONCAT22((int)((ulong)*local_16 >> 0x10),(undefined2 *)((int)*local_16 + 6)));
  uVar5 = extraout_DX;
  uVar4 = FUN_1248_0c94();
  *(undefined2 *)((int)*local_16 + 0xe) = uVar4;
  uVar4 = FUN_1248_0c94();
  *(undefined2 *)((int)*local_16 + 0x10) = uVar4;
  uVar4 = FUN_1268_0310();
  uVar8 = (undefined2)((ulong)*local_16 >> 0x10);
  iVar6 = (int)*local_16;
  *(undefined2 *)(iVar6 + 0x12) = uVar4;
  *(undefined2 *)(iVar6 + 0x14) = uVar5;
  uVar4 = FUN_1268_0310();
  uVar8 = (undefined2)((ulong)*local_16 >> 0x10);
  iVar6 = (int)*local_16;
  *(undefined2 *)(iVar6 + 0x16) = uVar4;
  *(undefined2 *)(iVar6 + 0x18) = uVar5;
  uVar4 = FUN_1268_0310();
  uVar8 = (undefined2)((ulong)*local_16 >> 0x10);
  iVar6 = (int)*local_16;
  *(undefined2 *)(iVar6 + 0x1a) = uVar4;
  *(undefined2 *)(iVar6 + 0x1c) = uVar5;
  uVar4 = FUN_1248_0c94();
  *(undefined2 *)((int)*local_16 + 0x1e) = uVar4;
  uVar4 = FUN_1248_0c94();
  *(undefined2 *)((int)*local_16 + 0x20) = uVar4;
  uVar4 = FUN_1248_0c94();
  *(undefined2 *)((int)*local_16 + 0x22) = uVar4;
  uVar4 = FUN_1248_0c94();
  *(undefined2 *)((int)*local_16 + 0x24) = uVar4;
  uVar4 = FUN_1268_0310();
  uVar8 = (undefined2)((ulong)*local_16 >> 0x10);
  iVar6 = (int)*local_16;
  *(undefined2 *)(iVar6 + 0x26) = uVar4;
  *(undefined2 *)(iVar6 + 0x28) = uVar5;
  FUN_1268_034e(4);
  FUN_1268_034e(4);
  if (param_7 != 0) {
    if (param_2 != 0 || param_1 != (undefined4 *)0x0) {
      *param_1 = 0xffffff;
      param_1[0xff] = 0;
    }
    uVar5 = extraout_DX_00;
    uVar4 = FUN_1268_0310();
    local_c = (undefined4 *)CONCAT22(uVar5,uVar4);
    uVar5 = FUN_1248_0c94();
    local_e = FUN_1248_0c94();
    puVar9 = FUN_1130_05c4((ulong)(uint)((local_e + 2) * 8));
    if ((int)((ulong)puVar9 >> 0x10) != 0 || (uint *)puVar9 != (uint *)0x0) {
      **(undefined4 **)puVar9 = local_c;
      *(undefined2 *)((int)*(undefined4 *)puVar9 + 4) = uVar5;
      *(int *)((int)*(undefined4 *)puVar9 + 6) = local_e;
      local_c = (undefined4 *)CONCAT22(param_2,param_1);
      local_e = local_e + 1;
      iVar6 = 0;
      do {
        uVar5 = FUN_1248_0c94();
        *(undefined2 *)((int)*(undefined4 *)puVar9 + iVar6 + 8) = uVar5;
        uVar5 = FUN_1248_0c94();
        *(undefined2 *)((int)*(undefined4 *)puVar9 + iVar6 + 10) = uVar5;
        uVar5 = FUN_1248_0c94();
        *(undefined2 *)((int)*(undefined4 *)puVar9 + iVar6 + 0xc) = uVar5;
        uVar5 = FUN_1248_0c94();
        *(undefined2 *)((int)*(undefined4 *)puVar9 + iVar6 + 0xe) = uVar5;
        if (param_2 != 0 || param_1 != (undefined4 *)0x0) {
          uVar5 = (undefined2)((ulong)*(undefined4 *)puVar9 >> 0x10);
          iVar7 = (int)*(undefined4 *)puVar9 + iVar6;
          bVar1 = *(byte *)(iVar7 + 0xb);
          *(uint *)local_c = CONCAT11(*(undefined1 *)(iVar7 + 0xd),*(undefined1 *)(iVar7 + 0xf));
          *(uint *)((int)(undefined4 *)local_c + 2) = (uint)bVar1;
        }
        local_c = (undefined4 *)CONCAT22(local_c._2_2_,(undefined4 *)local_c + 1);
        iVar6 = iVar6 + 8;
        local_e = local_e + -1;
      } while (local_e != 0);
      plVar2 = (long *)*(undefined4 *)((int)*local_16 + 0x2a);
      FUN_1130_0c8e((long *)plVar2,(int)((ulong)plVar2 >> 0x10));
      *(undefined4 *)((int)*local_16 + 0x2a) = puVar9;
    }
  }
  *param_5 = *(undefined2 *)((int)*local_16 + 0x10);
  *param_4 = *(undefined2 *)((int)*local_16 + 0x20);
  *param_3 = *(undefined2 *)((int)*local_16 + 0x22);
  return (undefined4 *)CONCAT22(in_DX,puVar3);
}


