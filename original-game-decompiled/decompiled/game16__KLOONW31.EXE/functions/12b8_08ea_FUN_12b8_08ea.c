
/* ==== FUN_12b8_08ea @ 12b8:08ea ==== 
 * signature: undefined __stdcall16far FUN_12b8_08ea(uint * param_1)
 * body: 12b8:08ea-12b8:0956;12b8:0958-12b8:0b5d
 */

void __stdcall16far FUN_12b8_08ea(uint *param_1)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  uint *puVar4;
  uint in_DX;
  uint uVar5;
  uint *puVar6;
  uint *puVar7;
  undefined2 *unaff_CS;
  undefined2 *puVar8;
  uint *unaff_SS;
  uint *puVar9;
  undefined4 local_2a;
  char *local_22;
  undefined4 local_1e;
  undefined4 local_1a;
  undefined4 local_16;
  int local_12;
  int local_10;
  char **local_e;
  undefined4 local_c;
  undefined2 local_8;
  uint *local_6;
  uint local_4;
  
  puVar9 = (uint *)&UINT_1628_1628;
  local_16._2_2_ = 0;
  if (0 < DAT_1628_0e40) {
    local_12 = 0;
    do {
      local_22 = (char *)*(undefined4 *)((int)*(undefined4 *)&DAT_1628_0e3c + local_12 + 6);
      pcVar2 = FUN_1008_0892(local_22,',');
      local_1e = (char *)CONCAT22(in_DX,pcVar2);
      uVar5 = in_DX | (uint)pcVar2;
      if (uVar5 == 0) {
        local_1a = (char *)0x0;
        in_DX = 0;
      }
      else {
        *local_1e = '\0';
        local_1e = (char *)CONCAT22(in_DX,pcVar2 + 1);
        pcVar2 = FUN_1008_0892((char *)CONCAT22(in_DX,pcVar2 + 1),',');
        local_1a = (char *)CONCAT22(uVar5,pcVar2);
        in_DX = uVar5 | (uint)pcVar2;
        if (in_DX != 0) {
          *local_1a = '\0';
          local_1a = (char *)CONCAT22(uVar5,pcVar2 + 1);
        }
      }
      local_10 = 0;
      local_e = &local_22;
      puVar8 = (undefined2 *)0x1008;
      do {
        pcVar1 = *local_e;
        unaff_CS = puVar8;
        if ((pcVar1 == (char *)0x0) || (local_10 != 0)) break;
        local_c = param_1;
        puVar4 = param_1;
        puVar7 = (uint *)param_1;
        if (param_1 != (uint *)0x0) {
          do {
            unaff_CS = puVar8;
            if (local_10 != 0) break;
            unaff_CS = (undefined2 *)0x1778;
            iVar3 = LSTRCMPI(puVar8,(char *)pcVar1,(int)((ulong)pcVar1 >> 0x10),(uint *)puVar4 + 0xc
                            );
            if (iVar3 == 0) {
              unaff_CS = (undefined2 *)0x1778;
              iVar3 = LSTRCMPI();
              if (iVar3 == 0) {
                local_2a = (uint *)CONCAT22(local_c._2_2_,puVar7 + 4);
                unaff_CS = (undefined2 *)0x1008;
                FUN_1008_0676((uint *)CONCAT22(local_c._2_2_,puVar7 + 5),
                              (uint *)CONCAT22(local_c._2_2_,puVar7 + 4),0xe);
                *local_2a = *(uint *)((int)*(undefined4 *)&DAT_1628_0e3c + local_12);
LAB_12b8_0a48:
                local_10 = 1;
              }
              else {
                local_6 = puVar7 + 4;
                local_c = (uint *)CONCAT22(local_c._2_2_,puVar7);
                local_8 = 0;
                iVar3 = 0;
                puVar6 = local_6;
                do {
                  puVar9 = unaff_SS;
                  if (*puVar6 == 0xffff) {
                    puVar7[iVar3 + 4] = *(uint *)((int)*(undefined4 *)&DAT_1628_0e3c + local_12);
                    goto LAB_12b8_0a48;
                  }
                  puVar6 = puVar6 + 1;
                  iVar3 = iVar3 + 1;
                } while (iVar3 < 8);
              }
            }
            puVar6 = (uint *)*puVar7;
            puVar4 = puVar7 + 1;
            local_c = (uint *)CONCAT22(*puVar4,(uint *)local_c);
            in_DX = *puVar4 | (uint)puVar6;
            puVar4 = (uint *)ZEXT24(puVar6);
            puVar7 = puVar6;
            puVar8 = unaff_CS;
          } while (in_DX != 0);
        }
        local_e = local_e + 1;
        puVar8 = unaff_CS;
      } while (local_e < &local_16);
      if (local_1e != (char *)0x0) {
        local_1e = (char *)CONCAT22(local_1e._2_2_,(char *)local_1e + -1);
        *local_1e = ',';
      }
      if (local_1a != (char *)0x0) {
        local_1a = (char *)CONCAT22(local_1a._2_2_,(char *)local_1a + -1);
        *local_1a = ',';
      }
      local_12 = local_12 + 0xc;
      local_16._2_2_ = local_16._2_2_ + 1;
    } while (local_16._2_2_ < *(int *)&DAT_1628_0e40);
  }
  local_c._2_2_ = param_1._2_2_;
  if (param_1 != (uint *)0x0) {
    do {
      if (((uint *)param_1)[4] == 0xffff) {
        iVar3 = 0;
        if (*(long *)&DAT_1628_0e5c != 0) {
          iVar3 = (**(code **)(undefined4 *)&DAT_1628_0e5c)(unaff_CS,&local_4);
        }
        if (iVar3 == 0) {
          ((uint *)param_1)[4] = *(uint *)&DAT_1628_0e5a;
          *(int *)&DAT_1628_0e5a = *(int *)&DAT_1628_0e5a + 1;
        }
        else {
          ((uint *)param_1)[4] = local_4;
        }
        unaff_CS = (undefined2 *)0x1260;
        iVar3 = FUN_1260_008e((uint)(byte)((uint *)param_1)[0x2d]);
        if (iVar3 != 0) {
          unaff_CS = (undefined2 *)&DAT_1628_1298;
          iVar3 = FUN_1298_0050((uint)(byte)((uint *)param_1)[0x2d]);
          ((uint *)param_1)[4] = ((uint *)param_1)[4] + (iVar3 + 0x1f) * 0x200;
        }
        if (*(long *)&DAT_1628_0e60 != 0) {
          (*(code *)*(undefined2 *)&DAT_1628_0e60)
                    (unaff_CS,((uint *)param_1)[4],(uint *)param_1 + 0xc,local_c._2_2_);
        }
      }
      puVar4 = (uint *)param_1;
      local_c._2_2_ = ((uint *)param_1)[1];
      param_1._0_2_ = (uint *)*puVar4;
    } while (local_c._2_2_ != 0 || (uint *)*puVar4 != (uint *)0x0);
  }
  return;
}


