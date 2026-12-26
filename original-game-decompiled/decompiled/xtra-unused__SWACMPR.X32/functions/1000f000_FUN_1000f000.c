
/* ==== FUN_1000f000 @ 1000f000 ==== 
 * signature: undefined4 __stdcall FUN_1000f000(int * param_1, undefined2 * param_2, int param_3)
 * body: 1000f000-1000f04c
 */

undefined4 FUN_1000f000(int *param_1,undefined2 *param_2,int param_3)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  int iVar3;
  
  puVar2 = (undefined2 *)((int)(short)param_1[1] * *(int *)((int)param_1 + 0x32) * 2 + *param_1);
  if (0 < param_3) {
    do {
      iVar3 = 0;
      *(int *)((int)param_1 + 0x32) = *(int *)((int)param_1 + 0x32) + 1;
      if (0 < (short)param_1[1]) {
        do {
          uVar1 = *param_2;
          param_2 = param_2 + 1;
          *puVar2 = uVar1;
          puVar2 = puVar2 + 1;
          iVar3 = iVar3 + 1;
        } while (iVar3 < (short)param_1[1]);
      }
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  return 1;
}


