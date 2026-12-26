
/* ==== FUN_100100e0 @ 100100e0 ==== 
 * signature: undefined __fastcall FUN_100100e0(int * param_1)
 * body: 100100e0-10010242
 */

void __fastcall FUN_100100e0(int *param_1)

{
  code *pcVar1;
  undefined4 *puVar2;
  int *piVar3;
  LPRECT ptVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piStack_c;
  
  if (param_1[10] == 1) {
    pcVar1 = *(code **)(*param_1 + 0x14);
    iVar7 = (*pcVar1)();
    iVar7 = *(int *)(iVar7 + 8);
    (*pcVar1)();
    piStack_c = *(int **)(param_1[0xc] + 8);
    if (piStack_c != (int *)0x0) {
      do {
        pcVar1 = *(code **)(**(int **)((int)piStack_c + 8) + 0x14);
        iVar5 = (*pcVar1)();
        iVar5 = *(int *)(iVar5 + 8);
        ptVar4 = (LPRECT)(*pcVar1)();
        OffsetRect(ptVar4,-(iVar5 - iVar7),0);
        piVar3 = (int *)(*pcVar1)();
        iVar7 = (iVar7 - piVar3[2]) + *piVar3;
        piStack_c = *(int **)((int)piStack_c + 4);
      } while (piStack_c != (int *)0x0);
      return;
    }
  }
  else if (param_1[10] == 2) {
    pcVar1 = *(code **)(*param_1 + 0x14);
    piVar3 = (int *)(*pcVar1)();
    iVar7 = piVar3[2];
    iVar6 = FUN_100100d0((int)param_1);
    iVar5 = *piVar3;
    piVar3 = (int *)(*pcVar1)();
    iVar7 = ((iVar7 - iVar6) - iVar5) / 2 + *piVar3;
    (*pcVar1)();
    for (puVar2 = *(undefined4 **)(param_1[0xc] + 4); puVar2 != (undefined4 *)0x0;
        puVar2 = (undefined4 *)*puVar2) {
      pcVar1 = *(code **)(*(int *)puVar2[2] + 0x14);
      piVar3 = (int *)(*pcVar1)();
      iVar5 = *piVar3;
      ptVar4 = (LPRECT)(*pcVar1)();
      OffsetRect(ptVar4,-(iVar5 - iVar7),0);
      piVar3 = (int *)(*pcVar1)();
      iVar7 = (iVar7 - *piVar3) + piVar3[2];
    }
  }
  else {
    piVar3 = (int *)(**(code **)(*param_1 + 0x14))();
    iVar7 = *piVar3;
    piStack_c = *(int **)(param_1[0xc] + 4);
    if (piStack_c != (int *)0x0) {
      do {
        pcVar1 = *(code **)(*(int *)piStack_c[2] + 0x14);
        piVar3 = (int *)(*pcVar1)();
        iVar5 = *piVar3;
        ptVar4 = (LPRECT)(*pcVar1)();
        OffsetRect(ptVar4,-(iVar5 - iVar7),0);
        piVar3 = (int *)(*pcVar1)();
        iVar7 = (iVar7 - *piVar3) + piVar3[2];
        piStack_c = (int *)*piStack_c;
      } while (piStack_c != (int *)0x0);
      return;
    }
  }
  return;
}


