
/* ==== FUN_10006092 @ 10006092 ==== 
 * signature: undefined4 __stdcall FUN_10006092(void)
 * body: 10006092-100063b2
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_10006092(void)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined2 *puVar4;
  ushort *puVar5;
  ushort *puVar6;
  undefined2 *puVar7;
  int iVar8;
  int local_c;
  ushort *local_8;
  int local_4;
  
  iVar2 = FUN_100063b3();
  if (iVar2 == 0) {
    if ((DAT_10020b2e == 1) != 0xffffffff) {
      puVar7 = &DAT_10020a4c;
      iVar2 = (DAT_10020b2e == 1) + 1;
      do {
        if (0 < DAT_10020b12) {
          iVar8 = (int)DAT_10020b12;
          puVar4 = puVar7;
          do {
            *puVar4 = 0;
            puVar4[1] = 0;
            iVar8 = iVar8 + -1;
            puVar4[3] = 0;
            puVar4 = puVar4 + 0x30;
          } while (iVar8 != 0);
        }
        puVar7 = puVar7 + 0x16;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
    uVar3 = 0;
  }
  else {
    if (DAT_10020b2e == 1) {
      DAT_10020a40 = FUN_100030f6(9);
      if (DAT_10020b12 == 1) {
        iVar2 = 5;
      }
      else {
        iVar2 = 3;
      }
      iVar8 = 0;
      _DAT_10020a42 = FUN_100030f6(iVar2);
      if (0 < DAT_10020b12) {
        puVar5 = &DAT_10020a44;
        do {
          iVar2 = 4;
          puVar6 = puVar5;
          do {
            uVar1 = FUN_100030f6(1);
            *puVar6 = uVar1;
            puVar6 = puVar6 + 1;
            iVar2 = iVar2 + -1;
          } while (iVar2 != 0);
          puVar5 = puVar5 + 0x30;
          iVar8 = iVar8 + 1;
        } while (iVar8 < DAT_10020b12);
      }
    }
    else {
      DAT_10020a40 = FUN_100030f6(8);
      if (DAT_10020b12 == 1) {
        iVar2 = 1;
      }
      else {
        iVar2 = 2;
      }
      _DAT_10020a42 = FUN_100030f6(iVar2);
    }
    local_4 = 0;
    if ((DAT_10020b2e == 1) != 0xffffffff) {
      local_8 = &DAT_10020a4e;
      do {
        local_c = 0;
        puVar5 = local_8;
        if (0 < DAT_10020b12) {
          do {
            uVar1 = FUN_100030f6(0xc);
            puVar5[-1] = uVar1;
            uVar1 = FUN_100030f6(9);
            *puVar5 = uVar1;
            uVar1 = FUN_100030f6(8);
            puVar5[1] = uVar1;
            uVar1 = FUN_100030f6((-(uint)(DAT_10020b2e == 1) & 0xfffffffb) + 9);
            puVar5[2] = uVar1;
            uVar1 = FUN_100030f6(1);
            puVar5[3] = uVar1;
            if (0x120 < (short)*puVar5) {
              *puVar5 = 0;
              puVar5[-1] = 0;
              puVar5[2] = 0;
            }
            if (puVar5[3] == 0) {
              puVar6 = puVar5 + 6;
              iVar2 = 3;
              do {
                uVar1 = FUN_100030f6(5);
                *puVar6 = uVar1;
                puVar6 = puVar6 + 1;
                iVar2 = iVar2 + -1;
              } while (iVar2 != 0);
              uVar1 = FUN_100030f6(4);
              puVar5[0xc] = uVar1;
              uVar1 = FUN_100030f6(3);
              puVar5[0xd] = uVar1;
              puVar5[4] = 0;
            }
            else {
              uVar1 = FUN_100030f6(2);
              puVar5[4] = uVar1;
              puVar6 = puVar5 + 6;
              iVar2 = 2;
              uVar1 = FUN_100030f6(1);
              puVar5[5] = uVar1;
              do {
                uVar1 = FUN_100030f6(5);
                *puVar6 = uVar1;
                puVar6 = puVar6 + 1;
                iVar2 = iVar2 + -1;
              } while (iVar2 != 0);
              puVar6 = puVar5 + 9;
              iVar2 = 3;
              do {
                uVar1 = FUN_100030f6(3);
                *puVar6 = uVar1;
                puVar6 = puVar6 + 1;
                iVar2 = iVar2 + -1;
              } while (iVar2 != 0);
              if (puVar5[4] == 0) {
                *puVar5 = 0;
                puVar5[-1] = 0;
                puVar5[2] = 0;
              }
              else if ((puVar5[4] == 2) && (puVar5[5] == 0)) {
                puVar5[0xc] = 8;
              }
              else {
                puVar5[0xc] = 7;
              }
              puVar5[0xd] = 0x14 - puVar5[0xc];
            }
            if (DAT_10020b2e == 1) {
              uVar1 = FUN_100030f6(1);
              puVar5[0xe] = uVar1;
            }
            uVar1 = FUN_100030f6(1);
            puVar5[0xf] = uVar1;
            uVar1 = FUN_100030f6(1);
            puVar5[0x10] = uVar1;
            local_c = local_c + 1;
            puVar5[0x11] = 0;
            puVar5 = puVar5 + 0x30;
          } while (local_c < DAT_10020b12);
        }
        local_4 = local_4 + 1;
        local_8 = local_8 + 0x16;
      } while (local_4 < (int)((DAT_10020b2e == 1) + 1));
    }
    uVar3 = 1;
  }
  return uVar3;
}


