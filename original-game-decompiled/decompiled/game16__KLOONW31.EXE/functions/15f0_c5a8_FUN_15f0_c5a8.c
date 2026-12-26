
/* ==== FUN_15f0_c5a8 @ 15f0:c5a8 ==== 
 * signature: undefined __stdcall16far FUN_15f0_c5a8(char param_1)
 * body: 15f0:c5a8-15f0:c60c;15f0:c60e-15f0:c64a;15f0:c64c-15f0:c6b9
 */

void __stdcall16far FUN_15f0_c5a8(char param_1)

{
  int *piVar1;
  long *plVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  if (*(int *)0xbcc2 < 1) {
    iVar3 = *(int *)((int)*(undefined4 *)*(undefined4 *)0xbdaa + 8);
    iVar4 = 0;
    if (0 < iVar3) {
      iVar5 = 0;
      do {
        piVar1 = (int *)*(undefined4 *)0xbdaa;
        if ((*(char *)(*piVar1 + iVar5 + 0x22) == param_1) &&
           (*(char *)(*piVar1 + iVar5 + 0x23) == '\0')) {
          FUN_15f0_c4be('\x01',iVar4);
        }
        iVar5 = iVar5 + 0x10;
        iVar4 = iVar4 + 1;
      } while (iVar4 < iVar3);
    }
  }
  else {
    piVar1 = (int *)*(undefined4 *)0xbcb2;
    plVar2 = (long *)(*(int *)0xbcba - (*(int *)0xbcc2 * 8 - *piVar1));
    if ((*plVar2 == 1) && (iVar3 = FUN_15f0_bcfa(plVar2[1]), -1 < iVar3)) {
      piVar1 = (int *)*(undefined4 *)0xbdaa;
      iVar4 = *piVar1 + iVar3 * 0x10;
      if ((*(char *)(iVar4 + 0x22) == param_1) && (*(char *)(iVar4 + 0x23) == '\0')) {
        FUN_15f0_c4be('\x01',iVar3);
      }
    }
    else {
      FUN_14f0_013c();
    }
  }
  if (*(int *)0xbd42 == 0) {
    FUN_1060_09cc((undefined4 *)0x0);
  }
  return;
}


