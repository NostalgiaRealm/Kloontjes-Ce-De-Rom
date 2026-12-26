
/* ==== FUN_00427ff3 @ 00427ff3 ==== 
 * signature: undefined4 __stdcall FUN_00427ff3(int param_1, int * param_2)
 * body: 00427ff3-0042801f
 */

undefined4 FUN_00427ff3(int param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if (*(char *)(param_1 + 0x14) == '\0') {
    uVar1 = 0x80040050;
  }
  else {
    if (param_2 != (int *)0x0) {
      iVar2 = FUN_00426a0b(*(int *)(param_1 + 8),*(int *)(param_1 + 0xc));
      *param_2 = iVar2;
    }
    uVar1 = 0;
  }
  return uVar1;
}


