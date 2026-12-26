
/* ==== FUN_1008_0944 @ 1008:0944 ==== 
 * signature: undefined __cdecl16far FUN_1008_0944(uint param_1, uint param_2, int param_3, uint param_4, undefined * param_5)
 * body: 1008:0944-1008:0b44
 */

void __cdecl16far
FUN_1008_0944(uint param_1,uint param_2,int param_3,uint param_4,undefined *param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined1 *extraout_DX;
  undefined1 *extraout_DX_00;
  undefined2 unaff_SI;
  uint uVar6;
  undefined2 unaff_DI;
  uint uVar7;
  undefined1 *puVar8;
  undefined2 unaff_SS;
  bool bVar9;
  uint uStackY_1a;
  uint uStackY_18;
  uint uStackY_16;
  uint uVar10;
  uint uVar11;
  uint uStackY_12;
  uint uStackY_10;
  uint uStackY_e;
  uint uStackY_c;
  uint *puVar12;
  
  puVar12 = (uint *)&UINT_1628_1628;
  if ((param_4 != 0) && (uVar6 = param_1, uStackY_c = param_2, iVar3 = param_3, param_3 != 0)) {
    do {
      uStackY_e = uVar6;
      iVar3 = iVar3 + -1;
      if (iVar3 == 0) {
        return;
      }
      uVar6 = uStackY_e + param_4;
      uVar7 = uStackY_c + (-(uint)CARRY2(uStackY_e,param_4) & 0xd4);
      uStackY_12 = uVar6;
      uStackY_10 = uVar7;
      iVar2 = (*(code *)param_5)();
      uStackY_c = uVar7;
    } while (-1 < iVar2);
    uVar6 = param_3 - 1;
    iVar3 = 0;
    do {
      uVar6 = uVar6 >> 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0 && uVar6 != 0);
    if ((int)((ulong)(uint)-iVar3 * 8 >> 0x10) == 0) {
      uStackY_c = 0x9a5;
      uVar6 = FUN_1008_3644();
      if ((uint)((ulong)(uint)-iVar3 * 8) <= uVar6) {
        puVar8 = &stack0xfff6;
        uStackY_e = (param_3 + -1) * param_4 + param_1;
        uStackY_c = param_2;
        uStackY_10 = param_2;
        uStackY_12 = param_1;
LAB_1008_09d7:
        if (puVar8 <= &uStackY_12) {
          return;
        }
LAB_1008_09db:
        if ((uStackY_10 < uStackY_c) || ((uStackY_10 == uStackY_c && (uStackY_12 < uStackY_e)))) {
          uStackY_16 = uStackY_e;
          uVar5 = uStackY_e + *(uint *)(puVar8 + 0x14);
          uVar4 = uStackY_c + (-(uint)CARRY2(uStackY_e,*(uint *)(puVar8 + 0x14)) & 0xd4);
          uVar6 = uStackY_10;
          uVar7 = uStackY_12;
          uStackY_1a = uStackY_12;
          uStackY_18 = uStackY_10;
          uVar10 = uStackY_c;
          do {
            while( true ) {
              bVar9 = CARRY2(uVar7,*(uint *)(puVar8 + 0x14));
              uVar7 = uVar7 + *(uint *)(puVar8 + 0x14);
              uVar6 = uVar6 + (-(uint)bVar9 & 0xd4);
              uVar1 = uStackY_16;
              if ((uVar7 == uStackY_e) && (uVar6 == uStackY_c)) break;
              iVar3 = (**(code **)(puVar8 + 0x16))();
              if (0 < iVar3) break;
              if (iVar3 != 0) {
                uStackY_1a = uVar7;
                uStackY_18 = uVar6;
              }
            }
            do {
              uVar11 = uVar10;
              uStackY_16 = uVar1;
              bVar9 = uVar5 < *(uint *)(puVar8 + 0x14);
              uVar5 = uVar5 - *(uint *)(puVar8 + 0x14);
              uVar4 = uVar4 - (-(uint)bVar9 & 0xd4);
              iVar3 = (**(code **)(puVar8 + 0x16))();
              if (0 < iVar3) break;
              uVar1 = uVar5;
              uVar10 = uVar4;
            } while (((iVar3 != 0) || (uVar1 = uStackY_16, uVar10 = uVar11, uVar5 != uStackY_12)) ||
                    (uVar4 != uStackY_10));
            if ((uVar4 < uVar6) || ((uVar4 == uVar6 && (uVar5 <= uVar7)))) goto LAB_1008_0ab2;
            FUN_1008_0b45();
            uStackY_1a = uVar7;
            uStackY_18 = uVar6;
            uVar10 = uVar4;
            uStackY_16 = uVar5;
            puVar8 = extraout_DX;
          } while( true );
        }
        goto LAB_1008_09d7;
      }
    }
    uStackY_c = 0x9d5;
    FUN_1008_360a(unaff_DI,unaff_SI,puVar12);
  }
  return;
LAB_1008_0ab2:
  FUN_1008_0b45();
  uVar7 = ((uStackY_c - (-(uint)(uStackY_e < uStackY_16) & 0xd4)) - uVar11) +
          (-(uint)CARRY2(uStackY_e - uStackY_16,uStackY_12) & 0xd4) + uStackY_10;
  uVar6 = -(uint)((uStackY_e - uStackY_16) + uStackY_12 < uStackY_1a) & 0xd4;
  puVar8 = extraout_DX_00;
  if ((uVar7 < uVar6) || (uVar7 - uVar6 < uStackY_18)) {
    uStackY_c = uStackY_18;
    uStackY_e = uStackY_1a;
  }
  else {
    uStackY_12 = uStackY_16;
    uStackY_10 = uVar11;
  }
  goto LAB_1008_09db;
}


