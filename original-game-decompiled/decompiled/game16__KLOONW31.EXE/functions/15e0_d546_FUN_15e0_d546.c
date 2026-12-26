
/* ==== FUN_15e0_d546 @ 15e0:d546 ==== 
 * signature: undefined2 __stdcall16far FUN_15e0_d546(int param_1, int * param_2)
 * body: 15e0:d546-15e0:d560;15e0:d562-15e0:d5b0;15e0:d5b2-15e0:d5ba
 */

undefined2 __stdcall16far FUN_15e0_d546(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  if (param_2 == (int *)0x0) {
    return 0xffff;
  }
  iVar1 = *(int *)((int)*(undefined4 *)param_2 + 8);
  if (0 < iVar1) {
    piVar2 = (int *)(*param_2 + 0x14);
    iVar3 = 0;
    do {
      if (*piVar2 == param_1) {
        return *(undefined2 *)((int)*(undefined4 *)param_2 + iVar3 * 4 + 0x16);
      }
      piVar2 = piVar2 + 2;
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar1);
  }
  return 0xffff;
}


