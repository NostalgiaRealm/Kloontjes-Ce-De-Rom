
/* ==== FUN_1000296b @ 1000296b ==== 
 * signature: int __stdcall FUN_1000296b(int * param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 1000296b-100029dd
 */

int FUN_1000296b(int *param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  
  *param_2 = 0;
  *param_3 = 0;
  iVar1 = param_1[0x2a];
  if (2 < iVar1) {
    if (iVar1 < 5) {
      iVar1 = (**(code **)(*(int *)param_1[7] + 0x10))((int *)param_1[7],param_1[0x4dc]);
      if (iVar1 == 0) {
        iVar1 = (**(code **)(*(int *)param_1[7] + 0x28))((int *)param_1[7],param_1[0x4dc],param_2);
        if (iVar1 == 0) {
          return 0;
        }
        (**(code **)(*param_1 + 0x98))(param_1,iVar1);
        return iVar1;
      }
    }
    else if (iVar1 != 5) {
      return 0;
    }
    *param_3 = 1;
  }
  return 0;
}


