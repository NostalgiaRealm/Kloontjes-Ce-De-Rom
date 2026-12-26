
/* ==== FUN_15f0_eca0 @ 15f0:eca0 ==== 
 * signature: uint * __stdcall16far FUN_15f0_eca0(int param_1, byte * param_2)
 * body: 15f0:eca0-15f0:ecee;15f0:ecf0-15f0:ee27
 */

uint * __stdcall16far FUN_15f0_eca0(int param_1,byte *param_2)

{
  long *plVar1;
  undefined2 *puVar2;
  int *piVar3;
  uint *puVar4;
  int iVar5;
  uint uVar6;
  undefined2 *puVar7;
  undefined2 uVar8;
  undefined2 unaff_SS;
  undefined1 local_15c [314];
  long local_22;
  uint *local_1e;
  uint local_1a;
  uint local_18;
  undefined4 local_16;
  undefined4 local_12;
  undefined4 local_e;
  uint *local_a;
  undefined4 local_6;
  
  local_18 = FUN_15e8_9c98(param_2,(int)local_15c,unaff_SS);
  if (-1 < (int)local_18) {
    local_a = FUN_1068_05e8(1,0x2c);
    uVar6 = (uint)((ulong)local_a >> 0x10) | (uint)(uint *)local_a;
    if (uVar6 != 0) {
      puVar4 = FUN_15f0_ec84();
      local_12 = (uint *)CONCAT22(uVar6,puVar4);
      uVar6 = uVar6 | (uint)puVar4;
      if (uVar6 == 0) {
        puVar4 = (uint *)local_a;
        uVar8 = (undefined2)((ulong)local_a >> 0x10);
      }
      else {
        iVar5 = FUN_15f0_ec90();
        local_16 = CONCAT22(uVar6,iVar5);
        if (uVar6 != 0 || iVar5 != 0) {
          puVar2 = *(undefined2 **)local_a;
          uVar8 = (undefined2)((ulong)puVar2 >> 0x10);
          puVar7 = (undefined2 *)puVar2;
          local_6 = (long *)CONCAT22(uVar8,(undefined2)local_6);
          *puVar2 = 0xe314;
          puVar7[1] = (uint *)&UINT_1628_15f8;
          *(undefined4 *)(puVar7 + 2) = 0;
          *(undefined4 *)(puVar7 + 4) = 0;
          *(long *)(puVar7 + 6) = (long)param_1;
          puVar7[8] = local_18;
          *(uint **)(puVar7 + 9) = local_12;
          *(undefined4 *)(puVar7 + 0xb) = local_16;
          *(undefined4 *)(puVar7 + 0xd) = 0;
          *(undefined4 *)(puVar7 + 0xf) = 0;
          *(undefined1 *)(puVar7 + 0x13) = 0;
          *(undefined1 *)((int)puVar7 + 0x27) = 1;
          puVar7[0x15] = 0;
          puVar7[0x14] = 0;
          local_22 = 3;
          local_1e = local_a;
          local_e = FUN_15e8_b068((uint *)CONCAT22(unaff_SS,&local_1a),'\x01',local_18,
                                  (int *)*(undefined4 *)0xbd9e);
          iVar5 = (int)((ulong)local_e >> 0x10);
          if (iVar5 != 0 || (uint *)local_e != (uint *)0x0) {
            plVar1 = *(long **)((uint *)local_e + 2);
            local_6 = plVar1;
            if ((plVar1 != (long *)0x0) && (*(long *)((int)*plVar1 + 0x28) < 1)) {
              local_6._2_2_ = (undefined2)((ulong)plVar1 >> 0x10);
              uVar8 = local_6._2_2_;
              FUN_15f0_de16((long *)plVar1,uVar8);
              piVar3 = (int *)*(undefined4 *)0xbd9e;
              local_e = (uint *)CONCAT22(((int *)piVar3)[1],
                                         (uint *)(*piVar3 + local_1a * 0xc + 0x18));
            }
            *(long *)local_e = local_22;
            *(uint **)((uint *)local_e + 2) = local_1e;
            FUN_15f0_3a10((long *)CONCAT22(unaff_SS,&local_22),local_18);
          }
          return local_a;
        }
        FUN_1058_0774((long *)local_a);
        puVar4 = (uint *)local_12;
        uVar8 = (undefined2)((ulong)local_12 >> 0x10);
      }
      FUN_1058_0774((long *)CONCAT22(uVar8,puVar4));
    }
  }
  FUN_14f0_013c();
  return (uint *)0x0;
}


