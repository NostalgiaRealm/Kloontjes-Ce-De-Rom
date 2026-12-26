
/* ==== FUN_00401f60 @ 00401f60 ==== 
 * signature: int __stdcall FUN_00401f60(short param_1, int param_2)
 * body: 00401f60-00401fb0
 */

int FUN_00401f60(short param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = param_1 * 0x14 + DAT_0052e60a;
  piVar2 = (int *)0x0;
  if (*(char *)(iVar1 + 0x552d) == '\n') {
    piVar2 = *(int **)(iVar1 + 0x5522);
  }
  if (piVar2 != (int *)0x0) {
    if (*(short *)*piVar2 == 0) {
      iVar1 = FUN_00443869(piVar2,param_2);
      return iVar1;
    }
    if (*(short *)*piVar2 == 1) {
      iVar1 = FUN_0044196e(piVar2,param_2);
      return iVar1;
    }
  }
  return 0;
}


