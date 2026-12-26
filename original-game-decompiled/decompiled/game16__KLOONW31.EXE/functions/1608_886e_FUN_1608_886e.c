
/* ==== FUN_1608_886e @ 1608:886e ==== 
 * signature: undefined __stdcall16far FUN_1608_886e(int * param_1, int param_2)
 * body: 1608:886e-1608:8895
 */

void __stdcall16far FUN_1608_886e(int *param_1,int param_2)

{
  int iVar1;
  undefined2 uVar2;
  
  if (0 < param_2) {
    uVar2 = (undefined2)((ulong)param_1 >> 0x10);
    iVar1 = param_2 + -1;
    if (((int *)param_1)[1] < iVar1) {
      ((int *)param_1)[1] = iVar1;
    }
    if (*param_1 < iVar1) {
      *param_1 = iVar1;
    }
  }
  return;
}


