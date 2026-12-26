
/* ==== FUN_100069d0 @ 100069d0 ==== 
 * signature: undefined __fastcall FUN_100069d0(int * param_1)
 * body: 100069d0-10006a3b
 */

void __fastcall FUN_100069d0(int *param_1)

{
  int *piVar1;
  
  if (param_1[0xd] == 0) {
    FUN_10006a40((int)param_1);
  }
  if (param_1[0xc] != 0) {
    piVar1 = (int *)(*(int *)(param_1[0xc] + 4) + 0x3c);
    *piVar1 = *piVar1 + -1;
    if (param_1[0xb] == 0) {
      piVar1 = (int *)(*(int *)(param_1[0xc] + 4) + 0x30);
      *piVar1 = *piVar1 + -1;
    }
    if (param_1[9] != 0) {
      piVar1 = (int *)(*(int *)(param_1[0xc] + 4) + 0x38);
      *piVar1 = *piVar1 + -1;
    }
  }
  (**(code **)(*(int *)param_1[2] + 8))((int *)param_1[2]);
  if (*param_1 != 0) {
    *(int *)(*param_1 + 4) = param_1[1];
  }
  if ((int *)param_1[1] != (int *)0x0) {
    *(int *)param_1[1] = *param_1;
  }
  param_1[1] = 0;
  *param_1 = 0;
  return;
}


