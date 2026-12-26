
/* ==== FUN_00465ec4 @ 00465ec4 ==== 
 * signature: undefined __stdcall FUN_00465ec4(int * param_1, int param_2)
 * body: 00465ec4-00465ef3
 */

void FUN_00465ec4(int *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *param_1;
  if ((*(int **)(iVar1 + 0x5c) != (int *)0x0) &&
     ((*(byte *)((*(int *)(iVar1 + 8) + 0x18) * param_2 + *(int *)(iVar1 + 0x54) + 0x14 + iVar1) & 2
      ) != 0)) {
    FUN_004eb15a(*(int **)(iVar1 + 0x5c),&param_2);
  }
  return;
}


