
/* ==== FUN_1001f940 @ 1001f940 ==== 
 * signature: undefined __stdcall FUN_1001f940(int * param_1, uint * param_2, int * param_3)
 * body: 1001f940-1001f9b5
 */

void FUN_1001f940(int *param_1,uint *param_2,int *param_3)

{
  undefined2 uVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = FUN_1001f870(param_1,param_3);
  *param_2 = uVar2;
  if (*param_3 == 0) {
    uVar1 = FUN_1001f810(param_1,param_3);
    *(undefined2 *)(param_2 + 1) = uVar1;
    if (*param_3 == 0) {
      uVar1 = FUN_1001f810(param_1,param_3);
      *(undefined2 *)((int)param_2 + 6) = uVar1;
      if (*param_3 == 0) {
        iVar3 = (**(code **)(*param_1 + 0x14))(param_1,param_2 + 2,8,0);
        if (iVar3 != 0) {
          *param_3 = -200;
        }
      }
    }
  }
  return;
}


