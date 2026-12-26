
/* ==== FUN_0041cab2 @ 0041cab2 ==== 
 * signature: undefined __stdcall FUN_0041cab2(int * param_1)
 * body: 0041cab2-0041cb4e
 */

void FUN_0041cab2(int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  
  iVar2 = *param_1;
  piVar1 = (int *)((int)param_1 + 10);
  iVar4 = FUN_00422374(*piVar1);
  if (iVar4 < 0x4bf) {
    DAT_0052e600 = 0;
  }
  else {
    DAT_0052e600 = FUN_00422120((int *)*piVar1,(void *)(iVar2 + 0x10),0x22);
  }
  iVar4 = FUN_00422374(*piVar1);
  if ((iVar4 < 0x4c1) &&
     (*(short *)(*(short *)((short)param_1[1] * 0x18 + 8 + *(int *)*DAT_0052d490) * 0x168 + 0x10 +
                *DAT_0052a134) != 1)) {
    uVar3 = FUN_005030fa(*(undefined2 *)(iVar2 + 0x26));
    *(undefined2 *)(iVar2 + 0x26) = uVar3;
  }
  FUN_0041c7af(param_1);
  if (*(short *)(iVar2 + 0x26) < 1) {
    *(short *)(iVar2 + 0x26) = *(short *)(iVar2 + 0x1c) - *(short *)(iVar2 + 0x18);
  }
  return;
}


