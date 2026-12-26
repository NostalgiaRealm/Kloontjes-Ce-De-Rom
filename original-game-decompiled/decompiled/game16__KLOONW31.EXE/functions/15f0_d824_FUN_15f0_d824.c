
/* ==== FUN_15f0_d824 @ 15f0:d824 ==== 
 * signature: undefined __stdcall16far FUN_15f0_d824(undefined4 * param_1, int param_2, undefined4 param_3, undefined4 * param_4)
 * body: 15f0:d824-15f0:d92e;15f0:d930-15f0:d946;15f0:d948-15f0:d9a0;15f0:d9a2-15f0:dac2;15f0:dac4-15f0:dacc;15f0:dace-15f0:dad2;15f0:dad4-15f0:dbad
 */

void __stdcall16far
FUN_15f0_d824(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined2 *puVar1;
  uint uVar2;
  char cVar3;
  uint *puVar4;
  int iVar5;
  undefined2 *puVar6;
  undefined2 uVar7;
  undefined2 unaff_SS;
  uint *puVar8;
  undefined1 uVar9;
  undefined1 uVar10;
  undefined4 local_172;
  undefined1 local_16e [314];
  undefined4 local_34;
  undefined4 local_30;
  long local_2c;
  undefined4 *local_28;
  uint local_24;
  uint *local_22;
  undefined4 local_1e;
  undefined4 local_1a;
  uint local_16;
  uint *local_14;
  uint local_12;
  char local_f;
  uint *local_e;
  uint local_c;
  ulong local_a;
  undefined4 local_6;
  
  local_a = 0;
  local_f = '\0';
  local_22 = FUN_15e8_afbc(0x27,0x1f);
  uVar7 = (undefined2)((ulong)local_22 >> 0x10);
  puVar4 = FUN_1158_0000(0x1e,2,0x16);
  local_1a = (uint *)CONCAT22(uVar7,puVar4);
  local_24 = 0;
  local_1e = (uint *)0x0;
  FUN_10b8_0898((int)param_3,(int)((ulong)param_3 >> 0x10),(int)local_16e,unaff_SS);
  cVar3 = FUN_11d0_0012((undefined1 *)CONCAT22(unaff_SS,local_16e));
  do {
    if (cVar3 != '\0') {
      FUN_1120_082c((undefined4 *)(uint *)local_1a,(int)((ulong)local_1a >> 0x10));
      puVar1 = (undefined2 *)((int)*param_4 + 4);
      (*(code *)*puVar1)(0x20,param_4);
      puVar1 = (undefined2 *)*param_1;
      uVar7 = (undefined2)((ulong)puVar1 >> 0x10);
      puVar6 = (undefined2 *)puVar1;
      local_6 = (uint *)CONCAT22(uVar7,(uint *)local_6);
      *puVar1 = 0xb880;
      puVar6[1] = (uint *)&UINT_1628_1620;
      *(ulong *)(puVar6 + 4) = local_a;
      *(undefined4 *)(puVar6 + 6) = 0;
      *(uint **)(puVar6 + 8) = local_1e;
      *(long *)(puVar6 + 10) = (long)param_2;
      *(uint **)(puVar6 + 0xc) = local_22;
      *(undefined4 *)(puVar6 + 0xe) = param_3;
      *(uint **)(puVar6 + 0x10) = local_1a;
      *(undefined4 **)(puVar6 + 0x12) = param_4;
      *(undefined4 *)(puVar6 + 0x14) = 0;
      if (*(int *)0xbd42 != 0) {
        local_172 = (code *)*(long *)0xbd4c;
        if (local_172 != (code *)0x0) {
          (*(code *)local_172)((undefined2 *)&DAT_1628_1120);
        }
        *(undefined2 *)0xbd42 = 0;
      }
      return;
    }
    local_6 = (uint *)((ulong)local_6 & 0xffffff);
    uVar9 = (undefined1)unaff_SS;
    uVar10 = (undefined1)((uint)unaff_SS >> 8);
    FUN_10b8_0aae((byte *)CONCAT13(uVar10,CONCAT12(uVar9,&local_34)),'\x01',
                  (undefined1 *)CONCAT22(unaff_SS,local_16e));
    if (local_34 == 8) {
      local_16 = 0;
      if ((local_f != '\0') || ((uint *)local_30 != (uint *)0x1f0)) {
        while ((uint *)local_30 != (uint *)((int)(undefined2 *)&DAT_1628_0007 + 1)) {
          if ((uint *)local_30 == (uint *)((int)(undefined2 *)&DAT_1628_0009 + 1)) {
            local_16 = 0x8000;
            goto LAB_15f0_d96f;
          }
          if ((uint *)local_30 != (uint *)&DAT_1628_000b) {
            puVar4 = (uint *)local_30;
            if ((uint *)local_30 != (uint *)((int)(undefined2 *)&DAT_1628_008c + 1))
            goto LAB_15f0_d9a5;
            goto LAB_15f0_d96f;
          }
          if (local_6._3_1_ != '\0') goto LAB_15f0_d98a;
          local_6 = (uint *)CONCAT13(1,(undefined3)local_6);
          FUN_10b8_0aae((byte *)CONCAT13(uVar10,CONCAT12(uVar9,&local_34)),'\x01',
                        (undefined1 *)CONCAT22(unaff_SS,local_16e));
        }
        local_16 = 0x4000;
LAB_15f0_d96f:
        FUN_10b8_0aae((byte *)CONCAT13(uVar10,CONCAT12(uVar9,&local_34)),'\x01',
                      (undefined1 *)CONCAT22(unaff_SS,local_16e));
        if (local_34 == 8) {
          puVar4 = (uint *)local_30;
LAB_15f0_d9a5:
          local_c = *(uint *)((int)*(undefined4 *)local_1a + 8);
          local_12 = 0;
          FUN_1170_01d4((undefined4 *)CONCAT13(uVar10,CONCAT12(uVar9,&local_12)),
                        (undefined4 *)(uint *)local_1a,(int)((ulong)local_1a >> 0x10));
          local_e = puVar4;
          while (FUN_10b8_0aae((byte *)CONCAT13(uVar10,CONCAT12(uVar9,&local_34)),'\x01',
                               (undefined1 *)CONCAT22(unaff_SS,local_16e)), uVar2 = local_c,
                local_34 != 0) {
            if (local_34 != 8) goto LAB_15f0_d98a;
            local_14 = (uint *)local_30;
            FUN_10b8_0aae((byte *)CONCAT13(uVar10,CONCAT12(uVar9,&local_34)),'\x01',
                          (undefined1 *)CONCAT22(unaff_SS,local_16e));
            if ((local_34 != 0) &&
               ((local_34 != 8 ||
                ((((uint *)local_30 != (uint *)0x1 &&
                  (FUN_10b8_0aae((byte *)CONCAT13(uVar10,CONCAT12(uVar9,&local_34)),'\x01',
                                 (undefined1 *)CONCAT22(unaff_SS,local_16e)), local_34 != 0)) &&
                 ((local_34 != 8 || ((uint *)local_30 != (uint *)0x1)))))))) goto LAB_15f0_d98a;
            FUN_1170_01d4((undefined4 *)CONCAT13(uVar10,CONCAT12(uVar9,&local_14)),
                          (undefined4 *)(uint *)local_1a,(int)((ulong)local_1a >> 0x10));
            local_12 = local_12 + 1;
          }
          *(uint *)(local_c * 2 + (int)*(undefined4 *)local_1a + 0x14) = local_16 | local_12;
          local_6 = FUN_15e8_b068((uint *)0x0,'\x01',(uint)local_e,(int *)local_22);
          iVar5 = (int)((ulong)local_6 >> 0x10);
          puVar4 = (uint *)local_6;
          if (iVar5 == 0 && puVar4 == (uint *)0x0) {
            FUN_14f0_013c();
          }
          else {
            puVar4[2] = local_24;
            puVar4[3] = uVar2;
            local_24 = local_24 + 1;
            if ((local_16 & 0x8000) != 0) {
              local_a = local_a | 1;
              local_2c = 6;
              local_28 = param_1;
              FUN_15f0_3a10((long *)CONCAT22(unaff_SS,&local_2c),(uint)local_e);
            }
          }
        }
        else {
LAB_15f0_d98a:
          FUN_14f0_010a();
        }
        goto LAB_15f0_dad4;
      }
      FUN_10b8_0aae((byte *)CONCAT13(uVar10,CONCAT12(uVar9,&local_34)),'\x01',
                    (undefined1 *)CONCAT22(unaff_SS,local_16e));
      if (local_34._2_2_ != 0) {
LAB_15f0_d8fb:
        FUN_14f0_010a();
        FUN_1058_078a(local_34,(long *)local_30);
        goto LAB_15f0_dad4;
      }
      if ((int)local_34 == 1) {
        local_34 = 0;
        puVar4 = (uint *)local_30;
        uVar7 = local_30._2_2_;
      }
      else {
        if ((int)local_34 != 8) goto LAB_15f0_d8fb;
        puVar8 = FUN_14f0_035a((int)(uint *)local_30);
        puVar4 = (uint *)puVar8;
        uVar7 = (int)((ulong)puVar8 >> 0x10);
      }
      local_f = '\x01';
      local_1e = (uint *)CONCAT22(uVar7,puVar4);
    }
    else {
LAB_15f0_dad4:
      FUN_1058_078a(local_34,(long *)local_30);
      FUN_11d0_002c((undefined1 *)CONCAT22(unaff_SS,local_16e));
    }
    cVar3 = FUN_11d0_0012((undefined1 *)CONCAT22(unaff_SS,local_16e));
  } while( true );
}


