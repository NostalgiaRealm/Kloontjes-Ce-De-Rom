
/* ==== FUN_15c8_3b20 @ 15c8:3b20 ==== 
 * signature: undefined4 __stdcall16far FUN_15c8_3b20(int * param_1, undefined2 param_2, long param_3)
 * body: 15c8:3b20-15c8:3b6a;15c8:3b6c-15c8:3b98;15c8:3b9a-15c8:3bba;15c8:3bbc-15c8:3d48;15c8:3d4a-15c8:3df8
 */

undefined4 __stdcall16far FUN_15c8_3b20(int *param_1,undefined2 param_2,long param_3)

{
  byte *pbVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
  undefined2 in_DX;
  int iVar5;
  undefined2 uVar6;
  int unaff_SS;
  undefined4 uVar7;
  long lVar8;
  ulong uVar9;
  undefined2 *puVar10;
  char local_13e [262];
  undefined4 local_38 [4];
  undefined4 *local_26;
  long *local_22;
  long *local_1e;
  long *local_1a;
  int local_14;
  undefined4 local_12;
  long *local_e;
  long local_a;
  long *local_6;
  
  piVar3 = (int *)FUN_1010_0052(param_3);
  local_12 = (int *)CONCAT22(in_DX,(int *)local_12);
  local_e = (long *)0x0;
  local_1a = (long *)0x0;
  local_1e = (long *)0x0;
  local_22 = (long *)0x0;
  local_26 = (undefined4 *)0x0;
  if ((*param_1 == 0x65) && (param_1[1] == 0)) {
    if (param_1[2] == 0x24b && param_1[3] == 0) {
      local_6 = (long *)s_kMoaCfFormat_WAVE_1620_2f43;
      if ((*(byte *)(piVar3 + 6) & 0x10) == 0) {
        local_12 = (int *)CONCAT22(in_DX,piVar3);
        local_e = (long *)FUN_1610_a5d6(1,(int)*(undefined4 *)(param_1 + 4),
                                        (int)((ulong)*(undefined4 *)(param_1 + 4) >> 0x10));
        if ((int)((ulong)local_e >> 0x10) != 0 || (long *)local_e != (long *)0x0) {
          uVar7 = FUN_1600_c89c((undefined4 *)CONCAT22(unaff_SS,local_38),
                                s_kMoaCfFormat_WAVE_1620_2f43);
          local_14 = (int)((ulong)uVar7 >> 0x10);
          iVar5 = (int)uVar7;
          if (local_14 == 0 && iVar5 == 0) {
            lVar8 = FUN_1600_ab48((undefined4 *)CONCAT22(unaff_SS,local_38),(long *)&local_26,
                                  unaff_SS,local_e);
            local_14 = (int)((ulong)lVar8 >> 0x10);
            iVar5 = (int)lVar8;
            if (local_14 == 0 && iVar5 == 0) {
              uVar9 = FUN_1600_bb1e((char *)0x0,(long **)CONCAT22(unaff_SS,&local_1a),
                                    (long **)CONCAT22(unaff_SS,&local_22),
                                    (long **)CONCAT22(unaff_SS,&local_1e),local_26);
              local_14 = (int)(uVar9 >> 0x10);
              iVar5 = (int)uVar9;
            }
          }
          if (local_14 == 0 && iVar5 == 0) {
            FUN_1608_2962(0x104,(char *)CONCAT22(unaff_SS,local_13e),(char *)0x2f43,
                          (uint *)&UINT_1628_1620);
            FUN_15c0_f450(0x106,ZEXT24(local_13e) << 0x10,CONCAT22(0x10,unaff_SS),local_12);
            uVar6 = (undefined2)((ulong)local_12 >> 0x10);
            if (*(long *)((int *)local_12 + 0xe) != 0) {
              FUN_1058_0774(*(long **)((int *)local_12 + 0xe));
            }
            uVar6 = (undefined2)((ulong)local_12 >> 0x10);
            piVar3 = (int *)local_12;
            *(long **)(piVar3 + 0xe) = local_1a;
            local_1a = (long *)0x0;
            if (*(long *)(piVar3 + 8) != 0) {
              FUN_1058_0774(*(long **)(piVar3 + 8));
            }
            uVar6 = (undefined2)((ulong)local_12 >> 0x10);
            piVar3 = (int *)local_12;
            *(long **)(piVar3 + 8) = local_1e;
            local_1e = (long *)0x0;
            if (*(long *)(piVar3 + 0xc) != 0) {
              FUN_1058_0774(*(long **)(piVar3 + 0xc));
            }
            *(long **)((int *)local_12 + 0xc) = local_22;
            local_22 = (long *)0x0;
            iVar4 = FUN_1608_b170(param_3);
            if (iVar4 == 0) {
              FUN_15c0_f160(0,0,local_12);
            }
            else {
              FUN_15c0_f160((int)(long *)local_e,(int)((ulong)local_e >> 0x10),local_12);
              local_e = (long *)0x0;
            }
            local_6 = (long *)FUN_15c0_e26a((uint)param_3);
            uVar6 = (undefined2)((ulong)local_12 >> 0x10);
            local_a = *(long *)((int *)local_12 + 2);
            iVar4 = ((int *)local_12)[3];
            if (((((int)((ulong)local_6 >> 0x10) != 0 || (long *)local_6 != (long *)0x0) &&
                 (*local_6 != 0)) && (-1 < iVar4)) && ((0 < iVar4 || ((int)local_a != 0)))) {
              iVar4 = FUN_1608_b170(param_3);
              if (iVar4 == 0) {
                puVar10 = (undefined2 *)*local_6;
                lVar8 = 0x6564694d;
              }
              else {
                puVar10 = (undefined2 *)*local_6;
                lVar8 = 0x736e6453;
              }
              FUN_1488_0de0(local_a,lVar8,(undefined2 *)puVar10,(int)((ulong)puVar10 >> 0x10));
            }
            FUN_15d0_8fba((uint)param_3,(int)((ulong)param_3 >> 0x10));
            pbVar1 = (byte *)((int)(int *)local_12 + 0xd);
            *pbVar1 = *pbVar1 | 8;
            FUN_1220_0596(0x2004,param_3);
            bVar2 = FUN_15c0_f30a(0,local_12);
            if (bVar2) {
              FUN_15c0_f342('\0',0,local_12);
            }
          }
          goto LAB_15c8_3d98;
        }
        iVar5 = 2;
      }
      else {
        iVar5 = 0xbbd;
      }
    }
    else {
      iVar5 = 0xbbc;
    }
  }
  else {
    iVar5 = 0xbbb;
  }
  local_14 = -0x7ffc;
LAB_15c8_3d98:
  if (local_1e != (long *)0x0) {
    FUN_1058_0774(local_1e);
  }
  if (local_22 != (long *)0x0) {
    FUN_1058_0774(local_22);
  }
  if (local_1a != (long *)0x0) {
    FUN_1058_0774(local_1a);
  }
  if (local_e != (long *)0x0) {
    FUN_1058_0774(local_e);
  }
  if (local_26 != (undefined4 *)0x0) {
    puVar10 = (undefined2 *)((int)*local_26 + 8);
    (*(code *)*puVar10)();
  }
  return CONCAT22(local_14,iVar5);
}


