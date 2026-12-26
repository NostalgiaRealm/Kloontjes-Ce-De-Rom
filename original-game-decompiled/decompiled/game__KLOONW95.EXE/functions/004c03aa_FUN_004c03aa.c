
/* ==== FUN_004c03aa @ 004c03aa ==== 
 * signature: undefined __stdcall FUN_004c03aa(int param_1, int param_2, undefined4 param_3)
 * body: 004c03aa-004c0407
 */

void FUN_004c03aa(int param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x18);
  if (piVar1 != (int *)0x0) {
    if (param_2 == 0) {
      *(undefined4 *)*piVar1 = param_3;
    }
    else if (param_2 == 1) {
      *(undefined4 *)(*piVar1 + 0xc) = param_3;
    }
    else if (param_2 == 2) {
      *(undefined4 *)(*piVar1 + 0x10) = param_3;
    }
    else if (param_2 == 3) {
      *(undefined4 *)(*piVar1 + 0x14) = param_3;
    }
    else if (param_2 == 4) {
      *(undefined4 *)(*piVar1 + 0x18) = param_3;
    }
  }
  return;
}


