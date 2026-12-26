
/* ==== FUN_15d0_657e @ 15d0:657e ==== 
 * signature: undefined __stdcall16far FUN_15d0_657e(undefined4 param_1)
 * body: 15d0:657e-15d0:65b8;15d0:65ba-15d0:663e;15d0:6640-15d0:66ea;15d0:66ec-15d0:67be;15d0:67c0-15d0:6835
 */

void __stdcall16far FUN_15d0_657e(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  int iVar5;
  int iVar6;
  undefined2 *puVar7;
  int iVar8;
  int *piVar9;
  undefined2 uVar10;
  undefined2 unaff_CS;
  int local_1a;
  int local_10;
  int local_e;
  int local_c;
  
  uVar10 = (undefined2)((ulong)param_1 >> 0x10);
  iVar6 = (int)param_1;
  if (*(int *)(iVar6 + 0x12) == 0) {
    iVar1 = *(int *)(iVar6 + 0x2c) + 1 >> 1;
    iVar2 = *(int *)(iVar6 + 0x2e) + 1 >> 1;
    iVar3 = iVar2;
    if (*(int *)(iVar6 + 0x2c) < *(int *)(iVar6 + 0x2e)) {
      iVar3 = iVar1;
    }
    iVar3 = iVar3 / (int)(uint)*(byte *)(iVar6 + 0xc);
    if (iVar3 < 1) {
      iVar3 = 1;
    }
    *(int *)(iVar6 + 0x26) = iVar3;
    *(int *)(iVar6 + 0x30) = iVar1 % iVar3;
    *(int *)(iVar6 + 0x32) = iVar2 % iVar3;
    *(int *)(iVar6 + 0x34) = iVar1 / iVar3;
    *(int *)(iVar6 + 0x36) = iVar2 / iVar3;
    puVar7 = (undefined2 *)(iVar6 + 0x3c);
    iVar3 = 3;
    do {
      *puVar7 = 0xffff;
      puVar7 = puVar7 + 4;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    FUN_15d0_4ef0(iVar6,uVar10);
    *(undefined2 *)(iVar6 + 0x14) = 1;
    *(undefined2 *)(iVar6 + 0x12) = 1;
    return;
  }
  uVar4 = CREATEPEN(unaff_CS,0xffffff);
  SELECTOBJECT(0x1778,uVar4);
  uVar4 = SETROP2(0x1778,7);
  iVar3 = *(int *)(iVar6 + 0x2c) + 1 >> 1;
  iVar1 = *(int *)(iVar6 + 0x2e) + 1 >> 1;
  local_1a = 0;
  while( true ) {
    *(int *)(iVar6 + 0x30) = *(int *)(iVar6 + 0x30) + *(int *)(iVar6 + 0x34);
    *(int *)(iVar6 + 0x32) = *(int *)(iVar6 + 0x32) + *(int *)(iVar6 + 0x36);
    if (iVar3 <= *(int *)(iVar6 + 0x30)) break;
    if (*(char *)(iVar6 + 10) == '/') {
      local_c = (*(int *)(iVar6 + 0x1a) - *(int *)(iVar6 + 0x30)) + iVar3;
      local_e = *(int *)(iVar6 + 0x1a) + *(int *)(iVar6 + 0x30) + iVar3;
      local_10 = (*(int *)(iVar6 + 0x1c) - *(int *)(iVar6 + 0x32)) + iVar1;
      iVar2 = *(int *)(iVar6 + 0x1c) + *(int *)(iVar6 + 0x32) + iVar1;
    }
    else {
      local_c = *(int *)(iVar6 + 0x1a) + *(int *)(iVar6 + 0x30);
      local_e = *(int *)(iVar6 + 0x1e) - *(int *)(iVar6 + 0x30);
      local_10 = *(int *)(iVar6 + 0x1c) + *(int *)(iVar6 + 0x32);
      iVar2 = *(int *)(iVar6 + 0x20) - *(int *)(iVar6 + 0x32);
    }
    if (*(int *)(iVar6 + 0x3c) != -1) {
      FUN_15d0_6538(CONCAT22(*(undefined2 *)(iVar6 + 0x40),*(undefined2 *)(iVar6 + 0x42)),
                    *(undefined2 *)(iVar6 + 0x3e),*(undefined2 *)(iVar6 + 0x3c));
    }
    puVar7 = (undefined2 *)(iVar6 + 0x3c);
    iVar8 = 2;
    do {
      iVar5 = 4;
      do {
        *puVar7 = puVar7[4];
        puVar7 = puVar7 + 1;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
      iVar8 = iVar8 + -1;
    } while (iVar8 != 0);
    *(int *)(iVar6 + 0x4c) = local_c;
    *(int *)(iVar6 + 0x4e) = local_10;
    *(int *)(iVar6 + 0x50) = local_e + -1;
    *(int *)(iVar6 + 0x52) = iVar2 + -1;
    FUN_15d0_6538(CONCAT22(*(undefined2 *)(iVar6 + 0x50),iVar2 + -1),*(undefined2 *)(iVar6 + 0x4e),
                  *(undefined2 *)(iVar6 + 0x4c));
    local_1a = local_1a + 1;
    if (*(int *)(iVar6 + 0x2a) <= local_1a) goto LAB_15d0_680a;
  }
  piVar9 = (int *)(iVar6 + 0x3c);
  iVar3 = 3;
  do {
    if (*piVar9 != -1) {
      FUN_15d0_6538(CONCAT22(piVar9[2],piVar9[3]),piVar9[1],*piVar9);
    }
    piVar9 = piVar9 + 4;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  *(undefined2 *)(iVar6 + 0x10) = 0;
LAB_15d0_680a:
  SETROP2(0x1778,uVar4);
  SELECTOBJECT();
  DELETEOBJECT();
  return;
}


