
/* ==== FUN_0045696f @ 0045696f ==== 
 * signature: undefined * __stdcall FUN_0045696f(uint param_1)
 * body: 0045696f-00456ab4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_0045696f(uint param_1)

{
  int iVar1;
  int iVar2;
  undefined *puVar3;
  ushort uVar4;
  int iVar6;
  ushort uVar5;
  
  uVar5 = 0;
  uVar4 = 0;
  iVar6 = 0;
  if ((param_1 & 0x100) != 0) {
    if ((*DAT_00537414 == 0) && (iVar2 = *DAT_00537444, iVar2 != 0)) {
      iVar1 = FUN_004fd7e9();
      if (iVar1 == iVar2) {
        *DAT_00537444 = 0;
      }
    }
    iVar2 = *DAT_00537444;
    if ((iVar2 != 0) && (iVar6 = iVar2, *DAT_00537414 == iVar2)) {
      iVar6 = 0;
      *DAT_00537444 = 0;
      *DAT_00537414 = 0;
    }
    uVar4 = uVar5;
    if (iVar6 == 0) {
      iVar2 = *DAT_00537414;
      if (iVar2 != 0) {
        if (*(char *)(iVar2 + 0x6e) == '\0') {
          *DAT_00537414 = 0;
          iVar6 = 0;
        }
        else {
          uVar4 = 1;
          iVar6 = iVar2;
        }
      }
      if (iVar6 == 0) {
        DAT_00536f8e = DAT_00536f8e & 0xfeff;
        goto LAB_00456a0e;
      }
    }
    DAT_00532e36 = 8;
  }
LAB_00456a0e:
  if ((iVar6 == 0) && ((param_1 & 0x40) != 0)) {
    iVar6 = *DAT_005373e4;
    if (iVar6 != 0) {
      do {
        if ((*(char *)(iVar6 + 0x6e) != '\0') &&
           ((*(byte *)(**(int **)(iVar6 + 0x82) + 0x15) & 1) != 0)) {
          iVar2 = FUN_00456961(iVar6);
          if (iVar2 != 0) break;
        }
        iVar6 = *(int *)(iVar6 + 0x90);
      } while (iVar6 != 0);
      if (iVar6 != 0) {
        DAT_00532e36 = 6;
        goto LAB_00456a64;
      }
    }
    DAT_00536f8e = DAT_00536f8e & 0xffbf;
  }
LAB_00456a64:
  if (iVar6 == 0) {
    puVar3 = (undefined *)0x0;
  }
  else {
    _DAT_00532e30 = 0;
    _DAT_00532e34 = 2;
    _DAT_00532e3c = *DAT_00537368;
    _DAT_00532e44 = DAT_00536f84 | uVar4;
    _DAT_00532e40 = DAT_00536f88;
    puVar3 = &DAT_00532e30;
    DAT_00532e38 = iVar6;
  }
  return puVar3;
}


