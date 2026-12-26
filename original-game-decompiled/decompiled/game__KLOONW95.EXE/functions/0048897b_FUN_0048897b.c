
/* ==== FUN_0048897b @ 0048897b ==== 
 * signature: undefined __stdcall FUN_0048897b(void)
 * body: 0048897b-00488a3c
 */

void FUN_0048897b(void)

{
  int iVar1;
  int *piVar2;
  char cVar3;
  
  if ((short)DAT_00534982 < 1) {
    FUN_004816f0(0x2e);
    return;
  }
  if ((DAT_00534982._3_1_ & 0x80) != 0) {
    FUN_0048c6ac();
    return;
  }
  piVar2 = (int *)(*DAT_00534972 + (short)DAT_00534982 * -8 + DAT_0053497a);
  iVar1 = piVar2[1];
  if (*piVar2 != 8) {
    FUN_004816f0(0x2e);
    return;
  }
  if (iVar1 == 0xa0) {
    FUN_004887e2('\0');
    return;
  }
  if (iVar1 == 0xa1) {
    FUN_004887e2('\x01');
    return;
  }
  if (iVar1 == 0xa2) {
LAB_00488a24:
    FUN_0048893f(iVar1);
  }
  else {
    if (iVar1 == 0xa3) {
      cVar3 = '\x01';
    }
    else {
      if (iVar1 != 0xa4) {
        if (iVar1 != 0x16a) {
          FUN_004816f0(0x2e);
          return;
        }
        goto LAB_00488a24;
      }
      cVar3 = '\0';
    }
    FUN_004888aa(cVar3);
  }
  return;
}


