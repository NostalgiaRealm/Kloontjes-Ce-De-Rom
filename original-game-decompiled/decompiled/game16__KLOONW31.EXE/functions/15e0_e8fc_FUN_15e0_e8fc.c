
/* ==== FUN_15e0_e8fc @ 15e0:e8fc ==== 
 * signature: undefined __stdcall16far FUN_15e0_e8fc(int param_1, int param_2, int param_3, uint * param_4)
 * body: 15e0:e8fc-15e0:e940
 */

void __stdcall16far FUN_15e0_e8fc(int param_1,int param_2,int param_3,uint *param_4)

{
  FUN_1608_6fbe(param_3,param_4);
  if (*(int *)(param_3 + 6) == -0x2000) {
    param_1 = *(int *)(param_3 + 0x6c);
    param_2 = *(int *)(param_3 + 0x6e);
  }
  if (param_2 != 0 || param_1 != 0) {
    FUN_1018_0392(CONCAT22(param_2,param_1));
  }
  return;
}


