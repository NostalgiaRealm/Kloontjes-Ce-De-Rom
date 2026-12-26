
/* ==== FUN_15f0_6f1c @ 15f0:6f1c ==== 
 * signature: uint __stdcall16far FUN_15f0_6f1c(char param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 15f0:6f1c-15f0:6f7a;15f0:6f7c-15f0:700c;15f0:700e-15f0:7028
 */

uint __stdcall16far FUN_15f0_6f1c(char param_1,undefined4 *param_2,undefined4 *param_3)

{
  uint *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined2 uVar4;
  uint *puVar5;
  uint uVar6;
  int iVar7;
  int in_DX;
  undefined4 *puVar8;
  undefined2 unaff_SS;
  undefined4 *puVar9;
  uint local_26 [4];
  uint local_1e [4];
  undefined4 local_16;
  undefined4 local_12;
  undefined4 local_e;
  uint local_a;
  long local_8;
  int local_4;
  
  if (param_1 == 'l') {
    uVar4 = 0xb550;
  }
  else {
    uVar4 = 0xb520;
  }
  local_12._2_2_ = (uint *)&UINT_1628_1620;
  local_a = FUN_15e8_b454(&local_16,unaff_SS,param_3);
  if (local_a == 0) {
    local_12 = CONCAT22(local_12._2_2_,uVar4);
    puVar5 = FUN_1158_0000(local_16,0x10,0x24);
    local_e = (uint *)CONCAT22(in_DX,puVar5);
    if (in_DX == 0 && puVar5 == (uint *)0x0) {
      local_a = DAT_1628_11b2;
    }
    else {
      **(undefined4 **)puVar5 = local_12;
      puVar9 = (undefined4 *)param_3;
      uVar4 = (undefined2)((ulong)param_3 >> 0x10);
      FUN_15e8_b652((undefined4 *)param_2,(int)((ulong)param_2 >> 0x10),(undefined4 *)puVar5,in_DX,
                    (int)puVar9,uVar4);
      local_8 = 0;
      uVar6 = local_a;
      if ((-1 < local_16) && ((0 < local_16._2_2_ || ((int)local_16 != 0)))) {
        local_4 = 0;
        do {
          uVar6 = FUN_15e8_b6e8((uint *)CONCAT22(unaff_SS,local_26),puVar9,uVar4);
          if (uVar6 != 0) break;
          local_a = FUN_15e8_b6e8((uint *)CONCAT22(unaff_SS,local_1e),puVar9,uVar4);
          uVar6 = local_a;
          if (local_a != 0) break;
          uVar3 = *(undefined4 *)local_e;
          puVar8 = (undefined4 *)((int)uVar3 + local_4 + 0x14);
          puVar5 = local_26;
          for (iVar7 = 4; iVar7 != 0; iVar7 = iVar7 + -1) {
            puVar2 = puVar8;
            puVar8 = puVar8 + 1;
            puVar1 = puVar5;
            puVar5 = puVar5 + 2;
            *puVar2 = *(undefined4 *)puVar1;
          }
          local_4 = local_4 + 0x10;
          local_8 = local_8 + 1;
        } while (local_8 < local_16);
      }
      local_a = uVar6;
      *(long *)((int)*(undefined4 *)local_e + 8) = local_8;
    }
  }
  return local_a;
}


