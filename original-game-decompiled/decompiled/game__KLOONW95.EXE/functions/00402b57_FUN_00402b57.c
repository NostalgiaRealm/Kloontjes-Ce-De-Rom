
/* ==== FUN_00402b57 @ 00402b57 ==== 
 * signature: uint __stdcall FUN_00402b57(undefined4 param_1, int param_2)
 * body: 00402b57-00402c08
 */

uint FUN_00402b57(undefined4 param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  short sVar5;
  
  uVar1 = FUN_0041701e(param_1);
  if (uVar1 == 0) {
    uVar1 = 0;
  }
  else if ((*(byte *)(uVar1 + 0x21) & 4) == 0) {
    uVar1 = uVar1 & 0xffff0000;
  }
  else {
    sVar5 = 6;
    do {
      piVar4 = (int *)0x0;
      iVar2 = param_2 + sVar5 * 0x14;
      if (*(char *)(iVar2 + 0x552d) == '\n') {
        piVar4 = *(int **)(iVar2 + 0x5522);
      }
      if (((piVar4 != (int *)0x0) && (*(short *)(*piVar4 + 2) == (short)param_1)) &&
         (*(short *)(*piVar4 + 4) == param_1._2_2_)) {
        uVar3 = FUN_00403602(piVar4);
        if ((char)uVar3 != '\0') break;
      }
      sVar5 = sVar5 + 1;
    } while (sVar5 < 0x7e);
    if (0x7d < sVar5) {
      piVar4 = (int *)0x0;
    }
    uVar3 = FUN_0040fc23(*(uint *)(uVar1 + 0x20),'\x0f',2);
    if (uVar3 == 0) {
      uVar1 = FUN_00443d56(uVar1,piVar4);
    }
    else if (uVar3 == 1) {
      uVar1 = FUN_00441d42(uVar1,piVar4);
    }
    else {
      uVar1 = uVar3 & 0xffff0000;
    }
  }
  return uVar1;
}


