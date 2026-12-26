
/* ==== FUN_004b56a1 @ 004b56a1 ==== 
 * signature: int __stdcall FUN_004b56a1(int * param_1, int * param_2, int * param_3, undefined4 * param_4)
 * body: 004b56a1-004b5782
 */

int FUN_004b56a1(int *param_1,int *param_2,int *param_3,undefined4 *param_4)

{
  int iVar1;
  int *piVar2;
  int local_14;
  int local_10;
  uint local_c;
  uint *local_8;
  
  local_8 = (uint *)0x0;
  iVar1 = FUN_00504780(param_3,(int *)&DAT_00524198);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = (**(code **)(*param_1 + 0x14))(param_1,3,&local_10,4,s_Speed_0052870c);
    if (iVar1 == 0) {
      if ((param_4[1] == 0) || ((int)param_4[2] < local_10)) {
        iVar1 = FUN_004b545e(param_1,&local_8,&local_c);
        if (iVar1 != 0) {
          return iVar1;
        }
        FUN_005038de(local_8);
        piVar2 = (int *)*local_8;
        for (; iVar1 = 0, 0xf < local_c; local_c = local_c - 0x10) {
          iVar1 = FUN_00504780(piVar2,(int *)&DAT_00524158);
          if (iVar1 != 0) {
            iVar1 = FUN_00505750((int *)*param_4,param_2,param_3,&local_14);
            if (iVar1 != 0) {
              return iVar1;
            }
            param_4[1] = local_14;
            param_4[2] = local_10;
            FUN_00502f5f(local_8);
            return 0;
          }
          piVar2 = piVar2 + 4;
        }
      }
      if (local_8 != (uint *)0x0) {
        FUN_00502f5f(local_8);
      }
    }
  }
  return iVar1;
}


