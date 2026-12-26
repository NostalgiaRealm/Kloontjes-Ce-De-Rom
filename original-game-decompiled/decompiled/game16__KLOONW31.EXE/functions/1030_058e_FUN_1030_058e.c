
/* ==== FUN_1030_058e @ 1030:058e ==== 
 * signature: undefined __stdcall16far FUN_1030_058e(undefined4 param_1)
 * body: 1030:058e-1030:0662;1030:0664-1030:0698;1030:069a-1030:06e6;1030:06e8-1030:0756;1030:0758-1030:07c6
 */

void __stdcall16far FUN_1030_058e(undefined4 param_1)

{
  uint *puVar1;
  bool bVar2;
  uint uVar3;
  byte bVar4;
  byte bVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined2 uVar10;
  bool bVar11;
  int local_e;
  char local_5;
  
  uVar10 = (undefined2)((ulong)param_1 >> 0x10);
  iVar9 = (int)param_1;
  if (*(char *)(iVar9 + 0x5f31) != '\0') {
    *(undefined1 *)(iVar9 + 0x5f34) = 0;
    *(undefined4 *)(iVar9 + 0x542a) = 0;
    *(undefined4 *)(iVar9 + 0x542e) = 0;
    *(undefined4 *)(iVar9 + 0x5432) = 0;
    *(undefined4 *)(iVar9 + 0x5436) = 0;
    if ((((*(int *)(iVar9 + 0x545c) == 0 && *(int *)(iVar9 + 0x545a) == 0) &&
         (*(int *)(iVar9 + 0x5460) == 0 && *(int *)(iVar9 + 0x545e) == 0)) &&
        (*(int *)(iVar9 + 0x5464) == 0 && *(int *)(iVar9 + 0x5462) == 0)) &&
       (((*(int *)(iVar9 + 0x5468) == 0 && *(int *)(iVar9 + 0x5466) == 0 &&
         (*(int *)(iVar9 + 0x54ac) == 0 && *(int *)(iVar9 + 0x54aa) == 0)) &&
        ((*(int *)(iVar9 + 0x54b0) == 0 && *(int *)(iVar9 + 0x54ae) == 0 &&
         ((*(int *)(iVar9 + 0x54b4) == 0 && *(int *)(iVar9 + 0x54b2) == 0 &&
          (*(int *)(iVar9 + 0x54b8) == 0 && *(int *)(iVar9 + 0x54b6) == 0)))))))) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
    local_5 = '\x01' - (*(int *)(iVar9 + 0x5f16) == 0);
    uVar8 = 6;
    local_e = iVar9 + 0x1038;
    do {
      bVar5 = (byte)uVar8;
      if ((bVar2) && (local_5 == '\0')) {
        if ((int)uVar8 < 0x80) {
          uVar3 = 1;
          uVar6 = 0;
          bVar4 = bVar5 & 0x1f;
          if ((uVar8 & 0x1f) != 0) {
            do {
              bVar11 = CARRY2(uVar3,uVar3);
              uVar3 = uVar3 * 2;
              uVar6 = uVar6 * 2 + (uint)bVar11;
              bVar4 = bVar4 - 1;
            } while (bVar4 != 0);
          }
          iVar7 = ((int)(uVar8 & 0xffe7) >> 3) + iVar9;
          bVar11 = (uVar6 & *(uint *)(iVar7 + 0x545c)) != 0 ||
                   (uVar3 & *(uint *)(iVar7 + 0x545a)) != 0;
        }
        else {
          bVar11 = false;
        }
        if (!bVar11) {
          if ((int)uVar8 < 0x80) {
            uVar3 = 1;
            uVar6 = 0;
            bVar4 = bVar5 & 0x1f;
            if ((uVar8 & 0x1f) != 0) {
              do {
                bVar11 = CARRY2(uVar3,uVar3);
                uVar3 = uVar3 * 2;
                uVar6 = uVar6 * 2 + (uint)bVar11;
                bVar4 = bVar4 - 1;
              } while (bVar4 != 0);
            }
            iVar7 = ((int)(uVar8 & 0xffe7) >> 3) + iVar9;
            bVar11 = (uVar6 & *(uint *)(iVar7 + 0x54ac)) != 0 ||
                     (uVar3 & *(uint *)(iVar7 + 0x54aa)) != 0;
          }
          else {
            bVar11 = false;
          }
          if (!bVar11) goto LAB_1030_070d;
        }
        FUN_14c8_03d0(uVar8,param_1);
        local_5 = '\x01' - (*(int *)(iVar9 + 0x5f16) == 0);
      }
LAB_1030_070d:
      if ((*(byte *)(local_e + 0x14) & 0x80) == 0) {
        if ((((*(byte *)(local_e + 0x14) & 0x40) != 0) && (local_5 == '\0')) &&
           (*(int *)(iVar9 + 0x5f16) == 0)) {
          FUN_14c8_03d0(uVar8,param_1);
          local_5 = '\x01' - (*(int *)(iVar9 + 0x5f16) == 0);
        }
      }
      else {
        if ((int)uVar8 < 0x80) {
          uVar3 = 1;
          uVar6 = 0;
          bVar5 = bVar5 & 0x1f;
          if ((uVar8 & 0x1f) != 0) {
            do {
              bVar11 = CARRY2(uVar3,uVar3);
              uVar3 = uVar3 * 2;
              uVar6 = uVar6 * 2 + (uint)bVar11;
              bVar5 = bVar5 - 1;
            } while (bVar5 != 0);
          }
          iVar7 = ((int)(uVar8 & 0xffe7) >> 3) + iVar9;
          puVar1 = (uint *)(iVar7 + 0x542a);
          *puVar1 = *puVar1 | uVar3;
          puVar1 = (uint *)(iVar7 + 0x542c);
          *puVar1 = *puVar1 | uVar6;
        }
        *(undefined1 *)(iVar9 + 0x5f34) = 1;
      }
      local_e = local_e + 0x18;
      uVar8 = uVar8 + 1;
    } while ((int)uVar8 < 0x7e);
    uVar8 = FUN_1030_0000(*(ulong *)0x7864);
    if (((char)uVar8 != '\0') && (*(int *)(iVar9 + 0x5f14) != *(int *)(iVar9 + 0x5f16))) {
      FUN_11b8_27cc(*(int *)(iVar9 + 0x5f16),iVar9,uVar10);
    }
  }
  return;
}


