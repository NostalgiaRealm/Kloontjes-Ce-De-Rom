
/* ==== FUN_1610_8aaa @ 1610:8aaa ==== 
 * signature: undefined4 * __stdcall16far FUN_1610_8aaa(char param_1, undefined4 * param_2)
 * body: 1610:8aaa-1610:8c4c;1610:8c4e-1610:8c52;1610:8c54-1610:8c5f
 */

undefined4 * __stdcall16far FUN_1610_8aaa(char param_1,undefined4 *param_2)

{
  undefined2 uVar1;
  uint *puVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int in_DX;
  int iVar7;
  int extraout_DX;
  undefined2 unaff_SS;
  uint *puVar8;
  long lVar9;
  undefined1 uVar10;
  undefined2 local_12a [132];
  undefined4 local_22;
  long local_1e;
  uint *local_1a;
  undefined4 local_16;
  undefined4 local_12;
  int local_e;
  undefined4 local_c;
  undefined4 local_8;
  int local_4;
  
  local_c = 8;
  if (param_2 != (undefined4 *)0x0) {
    puVar3 = (undefined4 *)FUN_1610_815a();
    local_12 = (undefined4 *)CONCAT22(in_DX,puVar3);
    if (in_DX != 0 || puVar3 != (undefined4 *)0x0) {
      uVar1 = *(undefined2 *)((int)(undefined4 *)param_2 + 2);
      local_22 = **(undefined4 **)param_2;
      local_1e = (*(undefined4 **)param_2)[1];
      if (param_1 != '\0') {
        local_1e = FUN_1148_1bb8(local_1e);
      }
      local_e = 0;
      if (0 < local_1e) {
        do {
          uVar10 = (undefined1)((uint)unaff_SS >> 8);
          FUN_1120_0a98(4,(undefined2 *)CONCAT13(uVar10,CONCAT12((char)unaff_SS,&local_16)),
                        (undefined2 *)
                        CONCAT22((int)((ulong)*param_2 >> 0x10),
                                 (undefined2 *)((int)*param_2 + (uint)local_c)));
          local_c = local_c + 4;
          if (param_1 != '\0') {
            local_16 = FUN_1148_1bb8(local_16);
          }
          puVar8 = FUN_1068_05e8(1,local_16);
          iVar7 = (int)((ulong)puVar8 >> 0x10);
          puVar2 = (uint *)puVar8;
          if (iVar7 == 0 && puVar2 == (uint *)0x0) {
            return (undefined4 *)0x0;
          }
          local_8._2_2_ = iVar7;
          FUN_1120_0a98(local_16,*(undefined2 **)puVar8,
                        (undefined2 *)
                        CONCAT22((int)((ulong)*param_2 >> 0x10),
                                 (undefined2 *)((int)*param_2 + (uint)local_c)));
          local_c = CONCAT22(local_c._2_2_ + local_16._2_2_ +
                             (uint)CARRY2((uint)local_c,(uint)local_16),
                             (uint)local_c + (uint)local_16);
          if (((param_1 == '\0') || ((long)local_16 < 0)) ||
             ((local_16._2_2_ < 1 && ((uint)local_16 == 0)))) {
LAB_1610_8c4e:
            local_8 = (uint *)CONCAT22(local_8._2_2_,puVar2);
          }
          else {
            FUN_11a8_014e((undefined4 *)puVar2,local_8._2_2_);
            FUN_1148_1a90(0x14,0x14,(char *)0xecd2,(uint *)&UINT_1628_1620,
                          (undefined4 *)
                          CONCAT22((int)((ulong)*(undefined4 *)puVar2 >> 0x10),
                                   (undefined4 *)((int)*(undefined4 *)puVar2 + 4)));
            local_4 = 0;
            iVar7 = extraout_DX;
            iVar4 = FUN_1240_0000((undefined4 *)puVar2,local_8._2_2_);
            if (iVar4 < 1) goto LAB_1610_8c4e;
            local_8 = (uint *)CONCAT22(local_8._2_2_,puVar2);
            iVar4 = local_4;
            do {
              uVar5 = FUN_11a8_0000(0x108,(undefined2 *)CONCAT22(unaff_SS,local_12a),iVar4,
                                    (undefined4 *)CONCAT22((int)((ulong)local_8 >> 0x10),puVar2));
              if ((-1 < iVar7) && ((0 < iVar7 || (3 < uVar5)))) {
                FUN_15c0_f60a('\0',3,iVar4,(int *)puVar2,(int)((ulong)local_8 >> 0x10));
              }
              iVar6 = FUN_1240_0000((undefined4 *)puVar2,(int)((ulong)local_8 >> 0x10));
              iVar4 = iVar4 + 1;
            } while (iVar4 < iVar6);
          }
          local_1a = local_8;
          lVar9 = FUN_1170_01d4((undefined4 *)CONCAT13(uVar10,CONCAT12((char)unaff_SS,&local_1a)),
                                (undefined4 *)local_12,(int)((ulong)local_12 >> 0x10));
          if (((int)lVar9 == -1) && ((int)((ulong)lVar9 >> 0x10) == -1)) {
            return (undefined4 *)0x0;
          }
          local_e = local_e + 1;
        } while (local_e < local_1e);
      }
      return local_12;
    }
  }
  return (undefined4 *)0x0;
}


