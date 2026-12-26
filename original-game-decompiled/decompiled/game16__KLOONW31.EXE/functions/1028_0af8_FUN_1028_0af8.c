
/* ==== FUN_1028_0af8 @ 1028:0af8 ==== 
 * signature: undefined __stdcall16far FUN_1028_0af8(int * param_1, undefined4 param_2)
 * body: 1028:0af8-1028:0b61
 */

void __stdcall16far FUN_1028_0af8(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  int iVar2;
  
  iVar1 = *(int *)((int)*(undefined4 *)param_1 + 10);
  iVar2 = (int)((ulong)param_2 >> 0x10);
  if (iVar1 == *(int *)&DAT_1628_0f98) {
    FUN_1028_0bc4((int *)CONCAT22((int)((ulong)*(undefined4 *)param_1 >> 0x10),
                                  (int *)((int)*(undefined4 *)param_1 + 2)),(int)param_2,iVar2);
    return;
  }
  if (iVar1 == *(int *)&DAT_1628_0f9a) {
    FUN_1578_09ff(param_1,(int)param_2,iVar2);
    return;
  }
  PTINREGION(unaff_CS,param_2);
  return;
}


