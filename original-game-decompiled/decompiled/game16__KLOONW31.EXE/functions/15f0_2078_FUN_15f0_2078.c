
/* ==== FUN_15f0_2078 @ 15f0:2078 ==== 
 * signature: uint __stdcall16far FUN_15f0_2078(char param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 15f0:2078-15f0:20ec;15f0:20ee-15f0:217b
 */

uint __stdcall16far FUN_15f0_2078(char param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  uint uVar2;
  undefined2 uVar3;
  uint *puVar4;
  int in_DX;
  undefined2 uVar5;
  undefined2 unaff_SS;
  undefined4 local_1e;
  undefined4 uStack_1a;
  undefined4 local_16;
  uint local_12;
  undefined4 local_10;
  undefined4 local_c;
  long local_8;
  int local_4;
  
  if (param_1 == 'h') {
    uVar3 = 0xb460;
  }
  else if (param_1 == 'i') {
    uVar3 = 0xb4f0;
  }
  else if (param_1 == 'j') {
    uVar3 = 0xb4c0;
  }
  else {
    uVar3 = 0xb430;
  }
  local_c._2_2_ = (uint *)&UINT_1628_1620;
  local_12 = FUN_15e8_b454(&local_16,unaff_SS,param_3);
  if (local_12 == 0) {
    local_c = CONCAT22(local_c._2_2_,uVar3);
    puVar4 = FUN_1158_0000(local_16,8,0x1c);
    local_10 = (uint *)CONCAT22(in_DX,puVar4);
    if (in_DX == 0 && puVar4 == (uint *)0x0) {
      local_12 = DAT_1628_11b2;
    }
    else {
      **(undefined4 **)puVar4 = local_c;
      uVar3 = (undefined2)((ulong)param_3 >> 0x10);
      FUN_15e8_b652((undefined4 *)param_2,(int)((ulong)param_2 >> 0x10),(undefined4 *)puVar4,in_DX,
                    (int)(undefined4 *)param_3,uVar3);
      local_8 = 0;
      if ((-1 < local_16) && ((0 < local_16._2_2_ || ((int)local_16 != 0)))) {
        local_4 = 0;
        uVar2 = local_12;
        do {
          local_12 = uVar2;
          local_12 = FUN_15e8_b6e8((uint *)CONCAT22(unaff_SS,&local_1e),(undefined4 *)param_3,uVar3)
          ;
          if (local_12 != 0) break;
          uVar5 = (undefined2)((ulong)*(undefined4 *)local_10 >> 0x10);
          iVar1 = (int)*(undefined4 *)local_10 + local_4;
          *(undefined4 *)(iVar1 + 0x14) = local_1e;
          *(undefined4 *)(iVar1 + 0x18) = uStack_1a;
          local_4 = local_4 + 8;
          local_8 = local_8 + 1;
          uVar2 = 0;
        } while (local_8 < local_16);
      }
      *(long *)((int)*(undefined4 *)local_10 + 8) = local_8;
    }
  }
  return local_12;
}


