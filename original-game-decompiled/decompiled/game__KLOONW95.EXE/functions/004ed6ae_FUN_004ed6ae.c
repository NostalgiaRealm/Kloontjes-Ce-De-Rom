
/* ==== FUN_004ed6ae @ 004ed6ae ==== 
 * signature: undefined __stdcall FUN_004ed6ae(undefined4 param_1, char param_2, int * param_3)
 * body: 004ed6ae-004ed7ff
 */

void FUN_004ed6ae(undefined4 param_1,char param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  int *piVar4;
  byte bVar5;
  char cVar6;
  code *pcVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int local_10;
  short sStack_a;
  
  piVar4 = param_3;
  if (param_3 == (int *)0x0) {
    return;
  }
  if (*(int *)(*param_3 + 0x42) != 0) {
    return;
  }
  DAT_00535f84 = param_3;
  FUN_004f0d1a(param_3,1);
  FUN_004f0b4c(piVar4,1,(undefined1 *)0x0);
  if ((*(byte *)(*piVar4 + 0x24) & 1) == 0) {
    FUN_004ed8dd(piVar4,1);
  }
  bVar5 = FUN_004a82a9((int)piVar4);
  iVar1 = *piVar4;
  pcVar7 = *(code **)(iVar1 + 0x2a);
  if (pcVar7 == (code *)0x0) {
    pcVar7 = FUN_004ef283;
  }
  uVar8 = FUN_004efc89(piVar4,param_1._2_2_,(short)param_1);
  sStack_a = (short)uVar8;
  uVar8 = uVar8 & 0xffff;
  if (*(short *)(iVar1 + 0x32) == sStack_a) {
    uVar9 = FUN_00458410();
    iVar2 = *(int *)(iVar1 + 0x2e);
    uVar10 = FUN_00458846();
    if (uVar9 - iVar2 < uVar10) {
      local_10 = 1;
      goto LAB_004ed74d;
    }
  }
  local_10 = 0;
LAB_004ed74d:
  if (local_10 == 0) {
    uVar9 = FUN_00458410();
    *(uint *)(iVar1 + 0x2e) = uVar9;
    *(short *)(iVar1 + 0x32) = sStack_a;
  }
  else {
    *(undefined4 *)(iVar1 + 0x2e) = 0;
  }
  if ((param_2 != '\0') &&
     (bVar3 = sStack_a <= *(short *)(iVar1 + 0x20), sStack_a = *(short *)(iVar1 + 0x20), bVar3)) {
    sStack_a = *(short *)(iVar1 + 0x22);
  }
  uVar9 = uVar8 - 1;
  FUN_00457ea8(1);
  do {
    if ((short)uVar8 != (short)uVar9) {
      FUN_004f107d(piVar4,sStack_a,(short)uVar8,local_10);
      uVar9 = uVar8;
    }
    FUN_00458263((undefined2 *)&param_1);
    uVar8 = FUN_004efc89(piVar4,param_1._2_2_,(short)param_1);
    uVar8 = uVar8 & 0xffff;
    uVar10 = FUN_0045842a();
    if ((char)uVar10 == '\0') break;
    cVar6 = (*pcVar7)();
  } while (cVar6 != '\0');
  FUN_00457ea8(0);
  FUN_004a82d5((int)piVar4,bVar5);
  FUN_004f0b4c(piVar4,0,(undefined1 *)0x0);
  FUN_004f0d1a(piVar4,0);
  if (0 < *(short *)(*piVar4 + 0x3c)) {
    FUN_004f1539(piVar4);
  }
  return;
}


