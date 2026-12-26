
/* ==== FUN_100042c0 @ 100042c0 ==== 
 * signature: undefined4 __stdcall FUN_100042c0(int param_1, uint param_2, undefined4 * param_3, int * param_4)
 * body: 100042c0-1000433d
 */

undefined4 FUN_100042c0(int param_1,uint param_2,undefined4 *param_3,int *param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  
  if (param_2 < 2) {
    if (param_4 == (int *)0x0) goto joined_r0x100042f6;
  }
  else if (param_4 == (int *)0x0) {
    return 0x80070057;
  }
  *param_4 = 0;
joined_r0x100042f6:
  while( true ) {
    if (param_2 == 0) {
      return 0;
    }
    if (*(int *)(param_1 + 0x10) == *(int *)(param_1 + 0xc)) break;
    piVar1 = *(int **)(param_1 + 0x14 + *(int *)(param_1 + 0xc) * 4);
    puVar2 = param_3 + 1;
    param_2 = param_2 - 1;
    *param_3 = piVar1;
    (**(code **)(*piVar1 + 4))(piVar1);
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
    param_3 = puVar2;
    if (param_4 != (int *)0x0) {
      *param_4 = *param_4 + 1;
    }
  }
  return 1;
}


