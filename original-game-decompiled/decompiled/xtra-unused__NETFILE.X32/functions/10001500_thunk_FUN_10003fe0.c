
/* ==== thunk_FUN_10003fe0 @ 10001500 ==== 
 * signature: undefined __stdcall thunk_FUN_10003fe0(int param_1, undefined4 * param_2)
 * body: 10001500-10001504
 * thunk to: FUN_10003fe0
 */

void thunk_FUN_10003fe0(int param_1,undefined4 *param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = *(int *)(param_1 + 4);
  *param_2 = 0;
  piVar2 = *(int **)(iVar1 + 0x1c);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0xa4))(piVar2,param_2);
    return;
  }
  piVar2 = *(int **)(iVar1 + 8);
  (**(code **)(*piVar2 + 0xc))(piVar2,&DAT_10018110,&DAT_10018100,param_2);
  return;
}


