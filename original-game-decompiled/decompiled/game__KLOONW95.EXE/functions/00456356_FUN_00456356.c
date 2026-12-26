
/* ==== FUN_00456356 @ 00456356 ==== 
 * signature: undefined __stdcall FUN_00456356(int param_1, short param_2, int * param_3)
 * body: 00456356-004563a0
 */

void FUN_00456356(int param_1,short param_2,int *param_3)

{
  int iVar1;
  int local_c;
  undefined4 local_8;
  
  iVar1 = (int)param_2;
  if (*(int *)(param_1 + 0x14) < iVar1) {
    FUN_00455817(iVar1 + -0x7ffbf820,(int *)0x0);
  }
  else {
    local_8 = *(undefined4 *)(*(int *)(param_1 + 0x18) + -4 + iVar1 * 8);
    local_c = *(int *)(*(int *)(param_1 + 0x18) + iVar1 * 8 + -8);
    FUN_004559cb(&local_c,param_3);
  }
  return;
}


