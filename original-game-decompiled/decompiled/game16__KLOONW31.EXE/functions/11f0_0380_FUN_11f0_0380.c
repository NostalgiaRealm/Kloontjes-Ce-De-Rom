
/* ==== FUN_11f0_0380 @ 11f0:0380 ==== 
 * signature: undefined __stdcall16far FUN_11f0_0380(int * param_1, int param_2, int param_3)
 * body: 11f0:0380-11f0:0566;11f0:0568-11f0:060c;11f0:060e-11f0:0646;11f0:0648-11f0:0688
 */

void __stdcall16far FUN_11f0_0380(int *param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined2 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined2 uVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  int iVar14;
  byte *pbVar15;
  undefined1 *puVar16;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  int local_1c;
  int local_14;
  undefined4 local_12;
  undefined4 local_e;
  int local_a;
  int local_8;
  
  if (*(long *)&DAT_1628_0de2 != 0) {
    iVar11 = *(int *)((int)(undefined4 *)&DAT_1628_0de2 + 2);
    iVar6 = *(int *)&DAT_1628_0de2 + 4;
    if (iVar11 != 0 || iVar6 != 0) {
      local_12 = param_1;
      puVar4 = (undefined4 *)
               *(undefined4 *)((int)**(undefined4 **)*(undefined4 *)&DAT_1628_2a10 + 0x16);
      uVar2 = *puVar4;
      iVar13 = *(int *)((int)(undefined4 *)puVar4 + 2);
      iVar7 = (int)uVar2;
      piVar3 = (int *)*(undefined4 *)(iVar7 + 0x2a);
      piVar12 = (int *)piVar3;
      local_1c = *(int *)((int)*(undefined4 *)piVar12 + 6);
      iVar8 = (1 << (*(byte *)(iVar7 + 0x20) & 0x1f)) + -1;
      uVar10 = (undefined2)((ulong)piVar3 >> 0x10);
      if (param_3 == -1) {
        if (-1 < param_2) {
          local_a = param_2 + 1;
          do {
            iVar13 = *local_12;
            iVar9 = iVar13 * 8 + *piVar3;
            iVar1 = piVar12[1];
            *(undefined4 *)(iVar9 + 10) = *(undefined4 *)((int *)local_12 + 1);
            *(int *)(iVar9 + 0xe) = ((int *)local_12)[3];
            if (local_1c < iVar13) {
              local_1c = iVar13;
            }
            iVar13 = 0xff - iVar13;
            *(undefined1 *)(iVar13 * 4 + iVar6) = *(undefined1 *)(iVar9 + 0xb);
            iVar14 = iVar13 * 4 + iVar6;
            *(undefined1 *)(iVar14 + 1) = *(undefined1 *)(iVar9 + 0xd);
            *(undefined1 *)(iVar14 + 2) = *(undefined1 *)(iVar9 + 0xf);
            pbVar15 = (byte *)(iVar14 + 3);
            if ((*pbVar15 & 1) == 0) {
              if ((iVar13 == 0) || (iVar8 == iVar13)) {
                *pbVar15 = *pbVar15 & 0xfb;
              }
              else {
                *pbVar15 = *pbVar15 | 4;
              }
            }
            local_12 = (int *)CONCAT22(local_12._2_2_,(int *)local_12 + 4);
            local_a = local_a + -1;
            iVar13 = local_12._2_2_;
          } while (local_a != 0);
        }
      }
      else {
        iVar13 = piVar12[1];
        local_14 = 0;
        if (-1 < param_2) {
          local_e = (undefined1 *)CONCAT22(iVar11,(undefined1 *)(iVar6 + (0xff - param_3) * 4));
          iVar11 = *piVar3 + param_3 * 8;
          do {
            local_8 = iVar11 + 8;
            *(undefined4 *)(iVar11 + 10) = *(undefined4 *)((int *)local_12 + 1);
            *(int *)(iVar11 + 0xe) = ((int *)local_12)[3];
            *local_e = *(undefined1 *)(iVar11 + 0xb);
            uVar10 = (undefined2)((ulong)local_e >> 0x10);
            puVar16 = (undefined1 *)local_e;
            puVar16[1] = *(undefined1 *)(iVar11 + 0xd);
            puVar16[2] = *(undefined1 *)(iVar11 + 0xf);
            if ((puVar16[3] & 1) == 0) {
              if ((local_14 + param_3 == 0) || (local_14 + param_3 == iVar8)) {
                puVar16[3] = puVar16[3] & 0xfb;
              }
              else {
                puVar16[3] = puVar16[3] | 4;
              }
            }
            local_12 = (int *)CONCAT22(local_12._2_2_,(int *)local_12 + 4);
            local_e = (undefined1 *)CONCAT22(uVar10,puVar16 + -4);
            local_14 = local_14 + 1;
            iVar11 = local_8;
          } while (local_14 <= param_2);
        }
        if (local_1c < param_2 + param_3) {
          local_1c = param_2 + param_3;
        }
      }
      *(int *)((int)*(undefined4 *)piVar3 + 6) = local_1c;
      *(int *)((int)*(undefined4 *)&DAT_1628_0de2 + 2) = local_1c + 1;
      uVar10 = FUN_11f0_068a();
      puVar5 = *(undefined2 **)piVar3;
      *puVar5 = uVar10;
      ((undefined2 *)puVar5)[1] = iVar13;
      uVar10 = (undefined2)((ulong)uVar2 >> 0x10);
      *(long *)(iVar7 + 0x48) = *(long *)(iVar7 + 0x48) + 1;
      if (*(long *)(iVar7 + 0x48) == 0) {
        *(undefined4 *)(iVar7 + 0x48) = 1;
      }
      if (((*(int *)&DAT_1628_0220 == 0) &&
          (iVar11 = FUN_11f0_00ba((int *)*(undefined4 *)&DAT_1628_0de2), iVar11 == 0)) &&
         (iVar11 = FUN_11f0_0726((int *)*(undefined4 *)&DAT_1628_0de2), iVar11 == 0)) {
        *(undefined2 *)&DAT_1628_0f36 = 1;
      }
      else {
        *(undefined2 *)&DAT_1628_0f36 = 0;
      }
      if ((*(int *)&DAT_1628_0210 != 0) && (*(int *)&DAT_1628_0f72 == 0)) {
        if (*(int *)&DAT_1628_0214 == 0) {
          *(undefined2 *)&DAT_1628_0218 = 1;
          uVar10 = (undefined2)((ulong)*(undefined4 *)&DAT_1628_0de2 >> 0x10);
          iVar11 = (int)*(undefined4 *)&DAT_1628_0de2;
          SETPALETTEENTRIES(unaff_CS,iVar11 + 4,uVar10,*(undefined2 *)(iVar11 + 2),0);
          FUN_1068_00a6(1);
        }
        else {
          uVar10 = (undefined2)((ulong)*(undefined4 *)&DAT_1628_0de2 >> 0x10);
          iVar11 = (int)*(undefined4 *)&DAT_1628_0de2;
          ANIMATEPALETTE(unaff_CS,iVar11 + 8,uVar10,*(int *)(iVar11 + 2) + -2,1);
        }
        if (*(int *)&DAT_1628_0e0a != 0) {
          FUN_11f0_032a((int)*(undefined4 *)&DAT_1628_0de2,
                        (int)((ulong)*(undefined4 *)&DAT_1628_0de2 >> 0x10),*(int *)&DAT_1628_0e0a);
        }
      }
    }
  }
  return;
}


