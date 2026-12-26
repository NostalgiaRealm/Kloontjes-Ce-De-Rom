
/* ==== FUN_1001f9c0 @ 1001f9c0 ==== 
 * signature: undefined __stdcall FUN_1001f9c0(int * param_1, uint * param_2, int * param_3, int param_4)
 * body: 1001f9c0-1001fa30
 */

void FUN_1001f9c0(int *param_1,uint *param_2,int *param_3,int param_4)

{
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  int iVar1;
  
  FUN_1001f780(param_1,*param_2,param_3,param_4);
  if (*param_3 == 0) {
    FUN_1001f730(param_1,CONCAT22(extraout_var,(short)param_2[1]),param_3,param_4);
    if (*param_3 == 0) {
      FUN_1001f730(param_1,CONCAT22(extraout_var_00,*(undefined2 *)((int)param_2 + 6)),param_3,
                   param_4);
      if (*param_3 == 0) {
        iVar1 = (**(code **)(*param_1 + 0x1c))(param_1,param_2 + 2,8,0);
        *param_3 = iVar1;
      }
    }
  }
  return;
}


