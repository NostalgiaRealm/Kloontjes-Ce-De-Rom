
/* ==== FUN_0042159e @ 0042159e ==== 
 * signature: undefined __stdcall FUN_0042159e(int * param_1)
 * body: 0042159e-004215f4
 */

void FUN_0042159e(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  FUN_00420a41(param_1[1]);
  iVar1 = *param_1;
  if ((*(byte *)(iVar1 + 0xd) & 8) != 0) {
    if (*(int **)(iVar1 + 0x18) == (int *)0x0) {
      if (*(int *)(iVar1 + 0x2c) != 0) {
        FUN_00502f6f((int *)(iVar1 + 0x2c));
      }
    }
    else {
      iVar2 = FUN_0044c7b3(*(int **)(iVar1 + 0x18));
    }
  }
  if (iVar2 == 0) {
    *(byte *)(*param_1 + 0xd) = *(byte *)(*param_1 + 0xd) & 0xf7;
  }
  *(undefined4 *)(*param_1 + 0x14) = 0;
  FUN_00418954(param_1);
  return;
}


