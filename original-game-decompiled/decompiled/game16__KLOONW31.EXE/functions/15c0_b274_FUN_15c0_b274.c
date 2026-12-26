
/* ==== FUN_15c0_b274 @ 15c0:b274 ==== 
 * signature: undefined2 __stdcall16far FUN_15c0_b274(int param_1, int param_2, int param_3, undefined2 param_4, int param_5, int param_6)
 * body: 15c0:b274-15c0:b4af
 */

undefined2 __stdcall16far
FUN_15c0_b274(int param_1,int param_2,int param_3,undefined2 param_4,int param_5,int param_6)

{
  uint *puVar1;
  uint *puVar2;
  undefined2 uVar3;
  undefined2 *unaff_CS;
  undefined2 unaff_SS;
  uint local_118 [64];
  uint local_98 [64];
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  undefined2 uStack_e;
  int local_c;
  undefined2 uStack_a;
  undefined2 local_8;
  uint local_6;
  uint local_4;
  
  local_8 = 0;
  if (param_5 == 0) {
    _local_c = CONCAT22(param_4,param_3);
    puVar1 = (uint *)(param_3 + 0x42);
    puVar2 = (uint *)(param_3 + 0x40);
  }
  else {
    _local_10 = CONCAT22(param_4,param_3);
    puVar1 = (uint *)(param_3 + 0x56);
    puVar2 = (uint *)(param_3 + 0x54);
  }
  local_14 = (uint *)CONCAT22(param_4,puVar1);
  local_18 = (uint *)CONCAT22(param_4,puVar2);
  if (param_6 == 0) {
    local_6 = 0xffff;
    if (*(char *)((int)puVar2 + 1) == -1) {
      local_6 = (uint)*(byte *)((int)puVar1 + 1);
    }
    if (local_6 != 0xffff) {
      FUN_1298_04e2(local_6);
    }
  }
  else {
    if (param_2 == 0) {
      *local_18 = *local_18 & 0xff;
      *local_14 = *local_14 & 0xff;
    }
    if (param_1 != 0) {
      FUN_1148_18e4((undefined1 *)puVar1,param_4);
      unaff_CS = (undefined2 *)&DAT_1628_1148;
      FUN_1148_18e4((undefined1 *)(uint *)local_18,local_18._2_2_);
    }
    if (param_2 != 0) {
      for (local_4 = 0; local_4 < 0x40; local_4 = local_4 + 1) {
        local_98[local_4] = 0xffff;
        local_118[local_4] = 0;
      }
      for (local_4 = 0; local_4 < 0x10; local_4 = local_4 + 1) {
        if (param_5 == 0) {
          local_98[local_4 * 2] = ~*(uint *)((int)_local_c + 0x20 + local_4 * 2);
          uVar3 = (undefined2)((ulong)_local_c >> 0x10);
          local_118[local_4 * 2] =
               *(uint *)(local_4 * 2 + (int)_local_c) ^
               *(uint *)((int)_local_c + 0x20 + local_4 * 2);
        }
        else {
          local_98[local_4 * 2] = ~*(uint *)((int)_local_10 + 0x34 + local_4 * 2);
          uVar3 = (undefined2)((ulong)_local_10 >> 0x10);
          local_118[local_4 * 2] =
               *(uint *)((int)_local_10 + 0x14 + local_4 * 2) ^
               *(uint *)((int)_local_10 + 0x34 + local_4 * 2);
        }
      }
      local_8 = CREATECURSOR(unaff_CS,local_118,unaff_SS,local_98,unaff_SS,0x20,0x20,*local_18,
                             *local_14);
      if (param_1 != 0) {
        for (local_4 = 6; local_4 < 0x28; local_4 = local_4 + 1) {
          if (*(int *)(local_4 * 2 + -0xfc8) == 0) {
            *(undefined2 *)(local_4 * 2 + -0xfc8) = local_8;
            *local_18 = *local_18 | 0xff00;
            *local_14 = *local_14 | local_4 << 8;
            return local_8;
          }
        }
      }
    }
  }
  return local_8;
}


