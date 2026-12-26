
/* ==== FUN_15e8_d688 @ 15e8:d688 ==== 
 * signature: uint __stdcall16far FUN_15e8_d688(undefined4 * param_1, long * param_2)
 * body: 15e8:d688-15e8:d92a
 */

uint __stdcall16far FUN_15e8_d688(undefined4 *param_1,long *param_2)

{
  undefined4 *puVar1;
  uint *puVar2;
  undefined2 uVar3;
  uint uVar4;
  undefined2 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined2 unaff_SS;
  long lVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  long local_16;
  undefined4 *local_12;
  uint local_10;
  uint local_e;
  undefined4 local_c;
  undefined2 local_8;
  undefined2 *local_6;
  uint local_4;
  
  local_16 = 0;
  local_c = (uint *)0x0;
  *param_1 = 0;
  lVar8 = FUN_15e8_d500((long *)CONCAT22(unaff_SS,&local_16),1,0,(long *)param_2,
                        (int)((ulong)param_2 >> 0x10));
  local_e = (uint)(lVar8 == 0);
  if (local_e == 0) {
    uVar9 = FUN_15e8_d610();
    uVar10 = FUN_15e8_d5d2();
    lVar8 = FUN_15e8_d5d2();
    uVar11 = FUN_15e8_d5d2();
    iVar7 = (int)((ulong)uVar11 >> 0x10);
    FUN_15e8_d5ae();
    FUN_15e8_d5ae();
    puVar2 = FUN_1158_0000(lVar8,0xc,0x6c);
    local_e = DAT_1628_11b2;
    local_c = (uint *)CONCAT22(iVar7,puVar2);
    if (iVar7 != 0 || puVar2 != (uint *)0x0) {
      FUN_1010_03d6((int *)0x0,0,(uint *)CONCAT22(iVar7,puVar2));
      puVar1 = *(undefined4 **)puVar2;
      local_10 = (uint)((ulong)puVar1 >> 0x10);
      puVar6 = (undefined4 *)puVar1;
      *puVar1 = uVar9;
      puVar6[1] = uVar10;
      uVar9 = FUN_15e8_d5d2();
      *(int *)(puVar6 + 5) = (int)uVar9;
      *(undefined2 *)((int)puVar6 + 0x16) = (int)((ulong)uVar9 >> 0x10);
      uVar9 = FUN_15e8_d5d2();
      *(int *)(puVar6 + 6) = (int)uVar9;
      *(undefined2 *)((int)puVar6 + 0x1a) = (int)((ulong)uVar9 >> 0x10);
      uVar9 = FUN_15e8_d5d2();
      *(int *)(puVar6 + 7) = (int)uVar9;
      *(undefined2 *)((int)puVar6 + 0x1e) = (int)((ulong)uVar9 >> 0x10);
      uVar9 = FUN_15e8_d5d2();
      *(int *)(puVar6 + 8) = (int)uVar9;
      *(undefined2 *)((int)puVar6 + 0x22) = (int)((ulong)uVar9 >> 0x10);
      uVar3 = FUN_15e8_d5ae();
      *(undefined2 *)(puVar6 + 9) = uVar3;
      uVar3 = FUN_15e8_d5ae();
      *(undefined2 *)((int)puVar6 + 0x26) = uVar3;
      uVar3 = FUN_15e8_d5ae();
      *(undefined2 *)(puVar6 + 10) = uVar3;
      uVar3 = FUN_15e8_d5ae();
      *(undefined2 *)((int)puVar6 + 0x2a) = uVar3;
      uVar3 = FUN_15e8_d5ae();
      *(undefined2 *)(puVar6 + 0xb) = uVar3;
      local_6 = (undefined2 *)((int)puVar6 + 0x2e);
      local_4 = local_10;
      local_8 = 0x12;
      local_c = (uint *)CONCAT22(local_c._2_2_,puVar2);
      iVar7 = 0x12;
      puVar5 = local_6;
      local_12 = puVar6;
      do {
        uVar3 = FUN_15e8_d5ae();
        *puVar5 = uVar3;
        iVar7 = iVar7 + -1;
        puVar5 = puVar5 + 1;
      } while (iVar7 != 0);
      FUN_1010_0404();
      uVar4 = FUN_1158_0098(lVar8 + -1,(undefined4 *)(uint *)local_c,(int)((ulong)local_c >> 0x10));
      if ((char)uVar4 == '\0') {
        local_e = DAT_1628_11b2;
        FUN_1058_0774((long *)local_c);
        local_c = (uint *)0x0;
      }
      else {
        FUN_1010_03d6((int *)0x0,0,local_c);
        local_4 = ((uint *)local_c)[1];
        puVar5 = (undefined2 *)(*local_c + 0x60);
        for (; 0 < lVar8; lVar8 = lVar8 + -1) {
          uVar9 = FUN_15e8_d610();
          *puVar5 = (int)uVar9;
          puVar5[1] = (int)((ulong)uVar9 >> 0x10);
          uVar9 = FUN_15e8_d5d2();
          puVar5[2] = (int)uVar9;
          puVar5[3] = (int)((ulong)uVar9 >> 0x10);
          uVar3 = FUN_15e8_d5ae();
          puVar5[4] = uVar3;
          uVar3 = FUN_15e8_d5ae();
          puVar5[5] = uVar3;
          puVar5 = puVar5 + 6;
        }
        FUN_1010_0404();
        FUN_1120_082c((undefined4 *)(uint *)local_c,(int)((ulong)local_c >> 0x10));
      }
    }
  }
  *param_1 = local_c;
  FUN_1058_0774(param_2);
  if (local_16 != 0) {
    DAT_1628_068e = 0;
  }
  return local_e;
}


