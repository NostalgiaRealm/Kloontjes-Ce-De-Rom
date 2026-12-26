
/* ==== FUN_004029cd @ 004029cd ==== 
 * signature: undefined __stdcall FUN_004029cd(int param_1, short param_2)
 * body: 004029cd-00402a1a
 */

void FUN_004029cd(int param_1,short param_2)

{
  int iVar1;
  int *piVar2;
  short sVar3;
  
  sVar3 = 6;
  do {
    iVar1 = sVar3 * 0x14 + param_1;
    if (*(char *)(iVar1 + 0x552d) == '\n') {
      piVar2 = *(int **)(iVar1 + 0x5522);
    }
    else {
      piVar2 = (int *)0x0;
    }
    if ((piVar2 != (int *)0x0) && (*(short *)(*piVar2 + 2) == param_2)) {
      FUN_0043903e(param_1,sVar3,10);
    }
    sVar3 = sVar3 + 1;
  } while (sVar3 < 0x7e);
  return;
}


