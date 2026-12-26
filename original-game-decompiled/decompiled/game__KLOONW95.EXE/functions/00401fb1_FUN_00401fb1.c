
/* ==== FUN_00401fb1 @ 00401fb1 ==== 
 * signature: undefined __stdcall FUN_00401fb1(short param_1, int param_2, uint param_3)
 * body: 00401fb1-00402007
 */

void FUN_00401fb1(short param_1,int param_2,uint param_3)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)0x0;
  iVar1 = param_1 * 0x14 + DAT_0052e60a;
  if (*(char *)(iVar1 + 0x552d) == '\n') {
    piVar2 = *(int **)(iVar1 + 0x5522);
  }
  if (piVar2 != (int *)0x0) {
    if (*(short *)*piVar2 == 0) {
      FUN_0044395a(piVar2,param_2,param_3);
    }
    else if (*(short *)*piVar2 == 1) {
      FUN_00441ae0(piVar2,param_2,param_3);
    }
  }
  return;
}


