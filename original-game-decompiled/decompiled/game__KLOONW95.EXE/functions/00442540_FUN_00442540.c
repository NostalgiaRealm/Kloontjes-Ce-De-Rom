
/* ==== FUN_00442540 @ 00442540 ==== 
 * signature: undefined __stdcall FUN_00442540(int * param_1, uint param_2, char param_3)
 * body: 00442540-004425c5
 */

void FUN_00442540(int *param_1,uint param_2,char param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  
  if (param_3 == '\0') {
    iVar2 = FUN_00504308();
    iVar3 = FUN_005041b6();
    param_2 = (iVar2 * 1000) / iVar3;
  }
  iVar2 = FUN_0041701e(*(undefined4 *)(*param_1 + 2));
  iVar3 = 0;
  if (*(int **)(iVar2 + 0x34) != (int *)0x0) {
    if (param_2 != 0) {
      iVar3 = 0;
      piVar1 = (int *)**(int **)(iVar2 + 0x34);
      iVar2 = *piVar1;
      if (0 < iVar2) {
        puVar4 = (uint *)(piVar1 + 1);
        do {
          if (param_2 <= *puVar4) break;
          puVar4 = puVar4 + 9;
          iVar3 = iVar3 + 1;
        } while (iVar3 < iVar2);
      }
    }
    *(int *)(*param_1 + 0x70) = iVar3;
    *(undefined4 *)(*param_1 + 0x6c) = 0;
  }
  return;
}


