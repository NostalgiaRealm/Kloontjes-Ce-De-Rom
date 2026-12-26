
/* ==== FUN_00469f5f @ 00469f5f ==== 
 * signature: int __stdcall FUN_00469f5f(uint param_1, uint param_2, int * param_3, uint * param_4, uint * param_5, uint * param_6, uint * param_7, int param_8)
 * body: 00469f5f-0046a01e
 */

int FUN_00469f5f(uint param_1,uint param_2,int *param_3,uint *param_4,uint *param_5,uint *param_6,
                uint *param_7,int param_8)

{
  int iVar1;
  
  iVar1 = FUN_00469b4e(param_3,param_1,0x101,0x524738,0x5247b8,param_6,param_4,param_8);
  if (iVar1 == 0) {
    iVar1 = FUN_00469b4e(param_3 + param_1,param_2,0,0x524838,0x5248b0,param_7,param_5,param_8);
    if (iVar1 == 0) {
      iVar1 = 0;
    }
    else {
      if (iVar1 == -3) {
        *(char **)(param_8 + 0x18) = s_oversubscribed_literal_length_tr_005288f4;
      }
      else if (iVar1 == -5) {
        iVar1 = -3;
        FUN_0046a1c5(*param_7,param_8);
        *(char **)(param_8 + 0x18) = s_incomplete_literal_length_tree_005288d4;
      }
      FUN_0046a1c5(*param_6,param_8);
    }
  }
  else if (iVar1 == -3) {
    *(char **)(param_8 + 0x18) = s_oversubscribed_literal_length_tr_005288f4;
  }
  else if (iVar1 == -5) {
    FUN_0046a1c5(*param_6,param_8);
    *(char **)(param_8 + 0x18) = s_incomplete_literal_length_tree_005288d4;
    iVar1 = -3;
  }
  return iVar1;
}


