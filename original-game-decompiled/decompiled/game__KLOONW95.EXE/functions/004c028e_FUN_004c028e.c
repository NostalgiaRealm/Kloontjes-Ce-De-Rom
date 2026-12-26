
/* ==== FUN_004c028e @ 004c028e ==== 
 * signature: undefined __stdcall FUN_004c028e(short param_1, undefined4 * param_2)
 * body: 004c028e-004c02eb
 */

void FUN_004c028e(short param_1,undefined4 *param_2)

{
  short sVar1;
  undefined4 *puVar2;
  int *piVar3;
  short sVar4;
  
  if (DAT_0052a2a0 != (int *)0x0) {
    sVar4 = 0;
    do {
      piVar3 = (int *)(sVar4 * 0x12 + *DAT_0052a2a0);
      if (((*piVar3 != 0) && ((short)piVar3[2] < 0)) &&
         (sVar1 = *(short *)(*(int *)piVar3[1] + 0x20), sVar1 < 9)) {
        puVar2 = param_2;
        if (param_1 != sVar1) {
          puVar2 = FUN_004bdc23(sVar1);
        }
        *(undefined4 **)(*(int *)piVar3[1] + 0x2a) = puVar2;
      }
      sVar4 = sVar4 + 1;
    } while (sVar4 < 8);
  }
  return;
}


