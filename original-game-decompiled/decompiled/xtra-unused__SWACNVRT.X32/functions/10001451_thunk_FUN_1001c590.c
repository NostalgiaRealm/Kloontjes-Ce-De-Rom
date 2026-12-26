
/* ==== thunk_FUN_1001c590 @ 10001451 ==== 
 * signature: undefined __stdcall thunk_FUN_1001c590(int param_1, int param_2, int * param_3)
 * body: 10001451-10001455
 * thunk to: FUN_1001c590
 */

void thunk_FUN_1001c590(int param_1,int param_2,int *param_3)

{
  ushort *puVar1;
  ushort uVar2;
  ushort *puVar3;
  int iVar4;
  
  iVar4 = 0;
  if (0 < param_2) {
    puVar3 = (ushort *)(param_1 + 2);
    do {
      uVar2 = *puVar3;
      puVar1 = puVar3 + -1;
      puVar3 = puVar3 + 2;
      iVar4 = iVar4 + *(int *)(&DAT_10088390 + ((uint)uVar2 + (uint)*puVar1 * 2) * 4);
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  *param_3 = iVar4;
  return;
}


