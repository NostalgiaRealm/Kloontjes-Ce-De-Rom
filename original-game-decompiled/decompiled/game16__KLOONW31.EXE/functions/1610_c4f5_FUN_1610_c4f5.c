
/* ==== FUN_1610_c4f5 @ 1610:c4f5 ==== 
 * signature: undefined2 __stdcall16far FUN_1610_c4f5(int param_1, uint param_2, uint param_3, uint param_4, uint param_5, int * param_6, int param_7)
 * body: 1610:c4f5-1610:c8b9
 */

/* WARNING: Removing unreachable block (ram,0x1610c6f8) */
/* WARNING: Removing unreachable block (ram,0x1610c6a3) */

undefined2 __stdcall16far
FUN_1610_c4f5(int param_1,uint param_2,uint param_3,uint param_4,uint param_5,int *param_6,
             int param_7)

{
  uint *puVar1;
  int iVar2;
  undefined2 uVar3;
  bool bVar4;
  long lVar5;
  undefined4 uVar6;
  uint *puVar7;
  long lVar8;
  long lVar9;
  undefined2 *puVar10;
  undefined2 *puVar11;
  int *piVar12;
  uint local_18;
  int local_16;
  int local_10;
  undefined2 local_e;
  uint local_c;
  int local_a;
  uint local_8;
  int local_6;
  
  local_8 = 0xfff7;
  local_6 = -1;
  local_c = 0xfff7;
  local_a = -1;
  if (((param_6 == (int *)0x0) && (param_7 == 0)) ||
     (((int)param_5 < 1 && (((int)param_5 < 0 || (param_4 < 3)))))) {
    uVar3 = 0xffce;
  }
  else {
    lVar5 = FUN_1610_caf5(param_6,param_7);
    if (lVar5 == 1) {
      uVar3 = 0;
    }
    else {
      uVar6 = FUN_1618_1e92(1,0,(int *)CONCAT22(param_7,param_6));
      local_18 = 1;
      local_16 = 0;
      while( true ) {
        local_e = (undefined2)((ulong)uVar6 >> 0x10);
        local_10 = (int)uVar6;
        if (lVar5 < CONCAT22(local_16,local_18)) break;
        piVar12 = (int *)CONCAT22(param_7,param_6);
        iVar2 = FUN_1008_0f18();
        puVar7 = (uint *)FUN_1618_1e92(*(uint *)(iVar2 + local_10),((uint *)(iVar2 + local_10))[1],
                                       piVar12);
        uVar3 = (undefined2)((ulong)puVar7 >> 0x10);
        puVar1 = (uint *)puVar7;
        iVar2 = FUN_1008_0f18();
        if ((*(uint *)(iVar2 + local_10) == param_4) && (((uint *)(iVar2 + local_10))[1] == param_5)
           ) {
          local_8 = local_18;
          local_6 = local_16;
        }
        else if ((local_c == 0xfff7) && (local_a == -1)) {
          if (((int)param_3 < (int)puVar1[1]) ||
             (((int)param_3 <= (int)puVar1[1] && (param_2 < *puVar7)))) {
LAB_1610_c6aa:
            local_c = local_18;
            local_a = local_16;
          }
          else if ((*puVar7 == param_2) && (puVar1[1] == param_3)) {
            lVar8 = FUN_1608_a152(puVar1[8]);
            lVar9 = FUN_1608_a152(param_1);
            if (lVar9 < lVar8) goto LAB_1610_c6aa;
          }
        }
        if (((local_8 != 0xfff7) || (local_6 != -1)) && ((local_c != 0xfff7 || (local_a != -1))))
        break;
        bVar4 = 0xfffe < local_18;
        local_18 = local_18 + 1;
        local_16 = local_16 + (uint)bVar4;
      }
      if ((local_8 == 0xfff7) && (local_6 == -1)) {
        uVar3 = 0xffce;
      }
      else {
        if ((local_c == 0xfff7) && (local_a == -1)) {
          local_c = local_18;
          local_a = local_16;
        }
        if ((local_8 == local_c - 1) && (local_6 == local_a + -1 + (uint)(local_c != 0))) {
          uVar3 = 0;
        }
        else {
          if ((local_a < local_6) || ((local_a <= local_6 && (local_c <= local_8)))) {
            iVar2 = FUN_1008_0f18();
            puVar10 = (undefined2 *)CONCAT22(local_e,(undefined2 *)(iVar2 + local_10));
            iVar2 = FUN_1008_0f18();
            puVar11 = (undefined2 *)CONCAT22(local_e,(undefined2 *)(iVar2 + local_10));
            iVar2 = (local_6 - local_a) - (uint)(local_8 < local_c);
            uVar3 = FUN_1008_0f18();
            FUN_1120_0a98(CONCAT22(iVar2,uVar3),puVar11,puVar10);
            iVar2 = FUN_1008_0f18();
            *(uint *)(iVar2 + local_10) = param_4;
            ((uint *)(iVar2 + local_10))[1] = param_5;
          }
          else {
            iVar2 = FUN_1008_0f18();
            puVar11 = (undefined2 *)CONCAT22(local_e,(undefined2 *)(iVar2 + local_10));
            iVar2 = FUN_1008_0f18();
            puVar10 = (undefined2 *)CONCAT22(local_e,(undefined2 *)(iVar2 + local_10));
            iVar2 = ((local_a + -1 + (uint)(local_c != 0)) - local_6) -
                    (uint)(local_c - 1 < local_8);
            uVar3 = FUN_1008_0f18();
            FUN_1120_0a98(CONCAT22(iVar2,uVar3),puVar10,puVar11);
            iVar2 = FUN_1008_0f18();
            *(uint *)(iVar2 + local_10) = param_4;
            ((uint *)(iVar2 + local_10))[1] = param_5;
          }
          uVar3 = 0;
        }
      }
    }
  }
  return uVar3;
}


