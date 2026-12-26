
/* ==== FUN_1610_65d6 @ 1610:65d6 ==== 
 * signature: undefined __stdcall16far FUN_1610_65d6(long * param_1, int * param_2, undefined2 param_3)
 * body: 1610:65d6-1610:663c;1610:663e-1610:6678;1610:667a-1610:6684
 */

void __stdcall16far FUN_1610_65d6(long *param_1,int *param_2,undefined2 param_3)

{
  int *piVar1;
  int *piVar2;
  long lVar3;
  undefined2 *puVar4;
  int iVar5;
  int *piVar6;
  undefined2 unaff_SS;
  bool bVar7;
  
  lVar3 = *DAT_1628_2872;
  if (((lVar3 != 0) && (*(char *)((int)lVar3 + 0x3f) != '\0')) ||
     (FUN_1610_61a8(param_1), *param_1 == 0)) {
    if ((((*(byte *)(param_2 + 4) & 0x80) == 0) || ((*(byte *)(param_2 + 4) & 0xc0) == 0x80)) ||
       ((*(byte *)(param_2 + 4) & 0xe0) == 0xc0)) {
      *param_1 = 0;
      puVar4 = (undefined2 *)*(undefined4 *)&DAT_1628_2872;
      piVar6 = (int *)*puVar4;
      iVar5 = 8;
      bVar7 = true;
      do {
        if (iVar5 == 0) break;
        iVar5 = iVar5 + -1;
        piVar2 = piVar6;
        piVar6 = piVar6 + 1;
        piVar1 = param_2;
        param_2 = param_2 + 1;
        bVar7 = *piVar1 == *piVar2;
      } while (bVar7);
      if (bVar7) {
        do {
          if (iVar5 == 0) {
            return;
          }
          iVar5 = iVar5 + -1;
          piVar2 = piVar6;
          piVar6 = (int *)((int)piVar6 + 1);
          piVar1 = param_2;
          param_2 = (int *)((int)param_2 + 1);
        } while ((char)*piVar1 == (char)*piVar2);
      }
    }
    else {
      *param_1 = 4;
    }
  }
  return;
}


