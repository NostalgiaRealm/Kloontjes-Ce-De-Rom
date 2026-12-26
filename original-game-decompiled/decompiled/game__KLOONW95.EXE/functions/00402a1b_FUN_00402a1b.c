
/* ==== FUN_00402a1b @ 00402a1b ==== 
 * signature: undefined __stdcall FUN_00402a1b(int param_1, undefined4 param_2)
 * body: 00402a1b-00402a74
 */

void FUN_00402a1b(int param_1,undefined4 param_2)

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
    if (((piVar2 != (int *)0x0) && (*(short *)(*piVar2 + 2) == (short)param_2)) &&
       (*(short *)(*piVar2 + 4) == param_2._2_2_)) {
      FUN_0043903e(param_1,sVar3,10);
    }
    sVar3 = sVar3 + 1;
  } while (sVar3 < 0x7e);
  return;
}


