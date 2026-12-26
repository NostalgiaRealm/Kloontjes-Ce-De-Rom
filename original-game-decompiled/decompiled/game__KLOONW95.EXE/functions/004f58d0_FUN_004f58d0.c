
/* ==== FUN_004f58d0 @ 004f58d0 ==== 
 * signature: undefined __stdcall FUN_004f58d0(int param_1)
 * body: 004f58d0-004f5d94
 */

void FUN_004f58d0(int param_1)

{
  short *psVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  ushort uVar7;
  ushort uVar8;
  short sVar9;
  char cVar10;
  ushort uVar11;
  uint uVar12;
  int iVar13;
  undefined2 uVar14;
  undefined4 unaff_EBP;
  short *psVar15;
  bool bVar16;
  int local_44 [7];
  undefined4 local_28;
  char local_21;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  ushort local_8;
  ushort local_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  *(undefined1 *)(DAT_0052d490 + 0x80b) = 0;
  if (*(char *)(DAT_0052d490 + 0x7df) != '\0') {
    return;
  }
  FUN_004f5652(param_1,&local_10,&local_8,&local_c);
  local_6 = 0;
  local_18 = local_10;
  local_21 = '\0';
  *(ushort *)(DAT_0052d490 + 0x7b2) = local_8;
  local_14 = DAT_0053190c;
  uVar11 = local_8;
  do {
    uVar8 = local_6;
    if (*(short *)(DAT_0052d490 + 0xa4) == 0) {
      if (local_6 != uVar11) {
        FUN_004f50cf(local_c,local_6);
        FUN_004f50cf(local_c,uVar11);
        *(ushort *)(DAT_0052d490 + 0xa2) = uVar11;
        uVar8 = uVar11;
      }
    }
    else if ((*(short *)(DAT_0052d490 + 0xa4) == 1) && (local_6 != uVar11)) {
      uVar7 = *(ushort *)(DAT_0052d490 + 0x7b2);
      if (uVar11 == uVar7) {
        if (local_21 == '\0') {
          FUN_004f50cf(local_c,uVar7);
          local_21 = '\x01';
          *(undefined2 *)(DAT_0052d490 + 0xa2) = *(undefined2 *)(DAT_0052d490 + 0x7b2);
          uVar8 = uVar11;
        }
        else {
          uVar8 = uVar11;
          if (uVar11 != uVar7) goto LAB_004f59c8;
        }
      }
      else {
LAB_004f59c8:
        uVar8 = uVar11;
        if (local_21 != '\0') {
          FUN_004f50cf(local_c,uVar7);
          local_21 = '\0';
          *(undefined2 *)(DAT_0052d490 + 0xa2) = 0xffff;
        }
      }
    }
    local_6 = uVar8;
    FUN_00458263((undefined2 *)&local_14);
    DAT_0053190c = local_14;
    uVar12 = FUN_0045842a();
    if ((char)uVar12 == '\0') {
LAB_004f5b08:
      *(undefined2 *)(DAT_0052d490 + 0xa2) = 0xffff;
      uVar8 = *(ushort *)(DAT_0052d490 + 0x7b2);
      if (uVar11 != uVar8) {
        if ((short)uVar8 < 0x80) {
          bVar16 = (*(uint *)(((short)(uVar8 & 0xffe7) >> 3) + 0x549a + local_c) &
                   1 << ((byte)uVar8 & 0x1f)) != 0;
        }
        else {
          bVar16 = false;
        }
        cVar10 = '\0';
        if (bVar16) {
          uVar14 = 0x1b;
          if (DAT_0052b0f4 == 0x19) {
            uVar14 = 0x1f;
          }
          local_28 = 0;
          FUN_00431b24(*(ushort *)(DAT_0052d490 + 0x7b2),uVar14,0x531902,local_c,local_44);
          cVar10 = (char)local_28;
        }
        if (cVar10 == '\0') {
          FUN_004f4823(local_c,*(ushort *)(DAT_0052d490 + 0x7b2),0x1a,'\x01');
        }
      }
      *(undefined4 *)(DAT_0052d490 + 0x9e) = 0;
      sVar9 = *(short *)(DAT_0052d490 + 0xa4);
      if (((sVar9 == 0) && (uVar11 != 0)) ||
         ((sVar9 == 1 && (*(ushort *)(DAT_0052d490 + 0x7b2) == uVar11)))) {
        if (sVar9 == 0) {
          *(ushort *)(DAT_0052d490 + 0x7b2) = uVar11;
          local_18 = local_10;
        }
        FUN_004f50cf(local_c,*(ushort *)(DAT_0052d490 + 0x7b2));
        if (*(short *)(DAT_0052d490 + 0x7c2) != 2) {
          pcVar2 = (char *)(*(short *)(DAT_0052d490 + 0x7b2) * 0x18 + 0xfa8 + local_c);
          iVar13 = FUN_004bd4f1(pcVar2);
          if ((iVar13 < 8) || (10 < iVar13)) {
            bVar16 = false;
          }
          else {
            bVar16 = true;
          }
          if (bVar16) {
            psVar1 = (short *)(pcVar2 + 4);
            psVar15 = (short *)(pcVar2 + 6);
            iVar13 = FUN_004eb950(*(int **)(DAT_0052d490 + 0x96),
                                  (int)*psVar1 << 0x10 | (int)*psVar15);
            if ((iVar13 == 0) || (*(short *)(DAT_0052d490 + 0x7c2) == 1)) {
              FUN_004eb83a(*(uint **)(DAT_0052d490 + 0x96),(int)*psVar1 << 0x10 | (int)*psVar15);
            }
            else {
              FUN_004eb8c9(*(uint **)(DAT_0052d490 + 0x96),(int)*psVar1 << 0x10 | (int)*psVar15);
            }
            iVar13 = *(short *)(DAT_0052d490 + 0x7b2) * 8 + local_c;
            local_20 = *(undefined4 *)(iVar13 + 0x1b48);
            local_1c = *(undefined4 *)(iVar13 + 0x1b4c);
            FUN_00403825(param_1);
            FUN_00433792(&local_20);
            FUN_004f5652(param_1,&local_10,&local_8,&local_c);
          }
        }
        if ((*(byte *)(*(short *)(DAT_0052d490 + 0x7b2) * 0x18 + 0xfbc + local_c) & 0x40) != 0) {
          FUN_004f32de();
          FUN_004f80b9(DAT_0052e60a,
                       CONCAT22((short)((uint)DAT_0052d490 >> 0x10),
                                *(undefined2 *)(DAT_0052d490 + 0x7b2)));
        }
        FUN_004f568e(local_c,*(ushort *)(DAT_0052d490 + 0x7b2),local_18);
        if (*(char *)(DAT_0052d490 + 0x7df) != '\0') {
          return;
        }
      }
      FUN_00403825(param_1);
      return;
    }
    uVar8 = *(ushort *)(DAT_0052d490 + 0x7b2);
    if ((short)uVar8 < 0x80) {
      bVar16 = (*(uint *)(((short)(uVar8 & 0xffe7) >> 3) + 0x543a + local_c) &
               1 << ((byte)uVar8 & 0x1f)) != 0;
    }
    else {
      bVar16 = false;
    }
    if (bVar16) goto LAB_004f5b08;
    FUN_00403825(param_1);
    FUN_004f6bb8();
    if (*(char *)(DAT_0052d490 + 0x7df) != '\0') {
      return;
    }
    FUN_004f5652(param_1,&local_10,&local_8,&local_c);
    uVar3 = *(undefined4 *)(local_c + 0x511e);
    uVar4 = *(undefined4 *)(local_c + 0x5122);
    uVar5 = *(undefined4 *)(local_c + 0x5126);
    uVar6 = *(undefined4 *)(local_c + 0x512a);
    *(undefined4 *)(local_c + 0x511e) = 0;
    *(undefined4 *)(local_c + 0x5122) = 0;
    *(undefined4 *)(local_c + 0x5126) = 0;
    *(undefined4 *)(local_c + 0x512a) = 0;
    uVar11 = FUN_004f7c52(local_c,local_14);
    *(undefined4 *)(local_c + 0x511e) = uVar3;
    *(undefined4 *)(local_c + 0x5122) = uVar4;
    *(undefined4 *)(local_c + 0x5126) = uVar5;
    *(undefined4 *)(local_c + 0x512a) = uVar6;
  } while( true );
}


