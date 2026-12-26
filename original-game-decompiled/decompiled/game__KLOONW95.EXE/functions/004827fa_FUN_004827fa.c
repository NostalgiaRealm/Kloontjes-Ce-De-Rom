
/* ==== FUN_004827fa @ 004827fa ==== 
 * signature: undefined __stdcall FUN_004827fa(int * param_1)
 * body: 004827fa-00482845
 */

void FUN_004827fa(int *param_1)

{
  short sVar1;
  int *piVar2;
  short sVar3;
  
  sVar3 = 0;
  *(byte *)(*param_1 + 0x26) = *(byte *)(*param_1 + 0x26) & 0xf7;
  sVar1 = *(short *)(*param_1 + 8);
  if (0 < sVar1) {
    do {
      piVar2 = *(int **)(sVar3 * 0xc + 0x60 + *param_1);
      if (((piVar2 != (int *)0x0) && ((*(uint *)(*piVar2 + 0x26) & 2) != 0)) &&
         ((*(uint *)(*piVar2 + 0x26) & 0x1000) == 0)) {
        FUN_004827bb(piVar2);
      }
      sVar3 = sVar3 + 1;
    } while (sVar3 < sVar1);
  }
  return;
}


