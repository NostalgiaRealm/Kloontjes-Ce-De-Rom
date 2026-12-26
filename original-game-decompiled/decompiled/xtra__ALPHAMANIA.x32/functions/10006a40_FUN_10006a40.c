
/* ==== FUN_10006a40 @ 10006a40 ==== 
 * signature: undefined __fastcall FUN_10006a40(int param_1)
 * body: 10006a40-10006a98
 */

void __fastcall FUN_10006a40(int param_1)

{
  int *piVar1;
  int iVar2;
  
  *(undefined4 *)(param_1 + 0x34) = 0;
  if ((*(int *)(param_1 + 0x30) != 0) &&
     (iVar2 = *(int *)(*(int *)(param_1 + 0x30) + 4), *(int *)(iVar2 + 0x20) != 0)) {
    iVar2 = FUN_100226f0((int *)(param_1 + 0xc),*(int **)(iVar2 + 0x54),*(int *)(iVar2 + 0x58));
    if (iVar2 == 0) {
      *(undefined4 *)(param_1 + 0x2c) = 0;
      piVar1 = (int *)(*(int *)(*(int *)(param_1 + 0x30) + 4) + 0x30);
      *piVar1 = *piVar1 + 1;
      *(undefined4 *)(param_1 + 0x34) = 1;
      return;
    }
    *(undefined4 *)(param_1 + 0x2c) = 1;
    *(undefined4 *)(param_1 + 0x34) = 1;
  }
  return;
}


