
/* ==== FUN_00456ab5 @ 00456ab5 ==== 
 * signature: undefined4 __stdcall FUN_00456ab5(int * param_1)
 * body: 00456ab5-00456b75
 */

undefined4 FUN_00456ab5(int *param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  if (param_1 != (int *)&DAT_00532e30) {
    piVar3 = (int *)(DAT_0053733c + 2);
    do {
      piVar2 = piVar3;
      if (piVar2 == (int *)0x0) {
        return 0;
      }
      piVar3 = (int *)*piVar2;
    } while (param_1 != (int *)*piVar2);
    DAT_00532f48 = DAT_00532f48 + -1;
    iVar1 = *param_1;
    *piVar2 = iVar1;
    if (iVar1 == 0) {
      *(int **)(DAT_0053733c + 6) = piVar2;
    }
    if (*(int *)(DAT_0053733c + 2) == 0) {
      *(undefined4 *)(DAT_0053733c + 6) = 0;
      DAT_00532f48 = 0;
    }
    *(undefined2 *)(param_1 + 1) = 0xffff;
    if (DAT_00532f48 == 0) {
      DAT_00536f8e = DAT_00536f8e & 0x140;
    }
    return 1;
  }
  if (DAT_00532e36 == 8) {
    if (*DAT_00537444 == DAT_00532e38) {
      *DAT_00537444 = 0;
      piVar3 = DAT_00537414;
    }
    else {
      if (*DAT_00537414 != DAT_00532e38) {
        return 1;
      }
      *DAT_00537414 = 0;
      piVar3 = DAT_00537444;
    }
    if (*piVar3 == 0) {
      DAT_00536f8e = DAT_00536f8e & 0xfeff;
    }
  }
  return 1;
}


