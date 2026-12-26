
/* ==== FUN_1248_0d9c @ 1248:0d9c ==== 
 * signature: int __stdcall16far FUN_1248_0d9c(byte * param_1, int param_2, int param_3)
 * body: 1248:0d9c-1248:0e14;1248:0e16-1248:0e60;1248:0e62-1248:0eca;1248:0ecc-1248:0f61
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __stdcall16far FUN_1248_0d9c(byte *param_1,int param_2,int param_3)

{
  uint *puVar1;
  int iVar2;
  undefined2 uVar3;
  uint *puVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  int in_DX;
  int iVar8;
  uint uVar9;
  undefined2 unaff_SS;
  undefined4 uVar10;
  int local_10;
  int local_e;
  uint local_c;
  undefined4 local_a;
  undefined2 local_6;
  uint uStack_4;
  
  local_c = 0;
  local_e = 0;
  if (_DAT_1628_0ce0 != (uint *)0x0) {
    uVar10 = FUN_1010_010a((int)(uint *)_DAT_1628_0ce0,(int)((ulong)_DAT_1628_0ce0 >> 0x10));
    in_DX = (int)((ulong)uVar10 >> 0x10);
    local_c = 0;
    if ((uint)uVar10 != 0) {
      local_c = (uint)uVar10 >> 2;
    }
  }
  uVar3 = DAT_1628_1e0c;
  iVar2 = DAT_1628_0ce2;
  if (param_3 == 0) {
    if (_DAT_1628_0ce0 != (uint *)0x0) {
      iVar8 = DAT_1628_26f4 * 4;
      *(undefined2 *)(iVar8 + -0x2da0) = DAT_1628_0ce0;
      *(int *)(iVar8 + -0x2d9e) = DAT_1628_0ce2;
      DAT_1628_26f4 = DAT_1628_26f4 + 1;
      _DAT_1628_0ce0 = (uint *)0x0;
      in_DX = iVar2;
    }
    puVar4 = FUN_10d8_0ae2();
LAB_1248_0f52:
    _DAT_1628_0ce0 = (uint *)CONCAT22(in_DX,puVar4);
  }
  else {
    if (param_3 != 1) {
      if (param_3 == 2) {
        if (_DAT_1628_0ce0 == (uint *)0x0) {
          return param_2;
        }
        puVar1 = DAT_1628_0ce0 + 1;
        if (local_c == 0) {
          return param_2;
        }
        piVar6 = (int *)*(int **)_DAT_1628_0ce0;
        local_a._2_2_ = 0;
        do {
          if (*piVar6 == param_2) {
            return piVar6[1];
          }
          piVar6 = piVar6 + 2;
          local_a._2_2_ = local_a._2_2_ + 1;
        } while (local_a._2_2_ < local_c);
        return param_2;
      }
      if (param_3 != 3) {
        if (param_3 != 4) {
          return local_e;
        }
        if (_DAT_1628_0ce0 == (uint *)0x0) {
          return local_e;
        }
        FUN_1130_0c8e((long *)DAT_1628_0ce0,DAT_1628_0ce2);
        if (DAT_1628_26f4 < 1) {
          _DAT_1628_0ce0 = (uint *)0x0;
          return local_e;
        }
        DAT_1628_26f4 = DAT_1628_26f4 + -1;
        puVar4 = (uint *)*(undefined2 *)(DAT_1628_26f4 * 4 + -0x2da0);
        in_DX = *(int *)(DAT_1628_26f4 * 4 + -0x2d9e);
        goto LAB_1248_0f52;
      }
    }
    if (_DAT_1628_0ce0 != (uint *)0x0) {
      FUN_11d8_0000((int *)CONCAT22(unaff_SS,&local_10),param_1);
      piVar6 = (int *)*_DAT_1628_0ce0;
      uVar5 = ((uint *)_DAT_1628_0ce0)[1];
      _local_6 = CONCAT22(uVar5,local_6);
      uVar9 = 0;
      local_e = 0;
      if (local_c != 0) {
        do {
          if (*piVar6 == param_2) {
            piVar6[1] = local_10;
            break;
          }
          piVar6 = piVar6 + 2;
          uVar9 = uVar9 + 1;
        } while (uVar9 < local_c);
      }
      if (uVar9 == local_c) {
        uVar5 = (uVar9 + 1) * 4;
        local_a = (ulong)uVar5;
        uVar5 = FUN_10c0_00f4((ulong)uVar5,(ulong *)(ulong *)*(undefined4 *)&DAT_1628_0ce0,
                              (int)((ulong)*(undefined4 *)&DAT_1628_0ce0 >> 0x10));
        if ((char)uVar5 != '\0') {
          piVar7 = (int *)(*(long *)*(undefined4 *)&DAT_1628_0ce0 + local_a + -4);
          *piVar7 = param_2;
          ((int *)piVar7)[1] = local_10;
          local_e = 1;
        }
      }
    }
  }
  return local_e;
}


