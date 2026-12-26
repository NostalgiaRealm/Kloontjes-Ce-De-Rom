
/* ==== FUN_10013eb0 @ 10013eb0 ==== 
 * signature: undefined __stdcall FUN_10013eb0(int param_1, int param_2, int * param_3)
 * body: 10013eb0-10013ee8
 */

void FUN_10013eb0(int param_1,int param_2,int *param_3)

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
      iVar4 = iVar4 + *(int *)(&DAT_10031990 + ((uint)uVar2 + (uint)*puVar1 * 2) * 4);
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  *param_3 = iVar4;
  return;
}


