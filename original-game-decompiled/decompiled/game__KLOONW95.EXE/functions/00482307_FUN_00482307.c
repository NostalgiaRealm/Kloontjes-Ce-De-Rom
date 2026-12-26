
/* ==== FUN_00482307 @ 00482307 ==== 
 * signature: undefined __stdcall FUN_00482307(void)
 * body: 00482307-00482434
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00482307(void)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  if (-1 < DAT_005349d6) {
    iVar3 = _DAT_005349da;
    if (_DAT_005349da < DAT_005349d6) {
      do {
        piVar2 = (int *)(*DAT_00534972 + iVar3);
        iVar3 = iVar3 + 8;
        FUN_004825f0(*piVar2,(uint *)piVar2[1]);
      } while (iVar3 < DAT_005349d6);
    }
    FUN_00482a6a(DAT_005349e6);
    if ((DAT_005349f0 != (uint *)0x0) && ((DAT_005349f6 & 0x20) != 0)) {
      FUN_00481971(DAT_005349f0);
    }
    cVar1 = DAT_005349fa;
    DAT_0053497a = _DAT_005349da;
    puVar4 = (undefined4 *)(*DAT_00534972 + DAT_005349d6);
    puVar5 = &DAT_005349d6;
    for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
    *(undefined2 *)puVar5 = *(undefined2 *)puVar4;
    if ((DAT_005349fe < 8) &&
       ((DAT_00534a00 < 4 || (DAT_005349fe = DAT_00534a00, 5 < DAT_00534a00)))) {
      DAT_005349fe = DAT_005349f4;
    }
    if (DAT_005349ec != DAT_005349bc) {
      FUN_00482bfe(DAT_005349ec);
    }
    if (cVar1 == '\0') {
      if (DAT_0053497e != 0) {
        FUN_004825f0(DAT_00534a36,DAT_00534a3a);
        DAT_00534a36 = DAT_0053497e;
        DAT_00534a3a = DAT_00534982;
      }
      FUN_00481620();
    }
    else if (DAT_0053497e == 0) {
      DAT_0053497e = 2;
    }
  }
  return;
}


