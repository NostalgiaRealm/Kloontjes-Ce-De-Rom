
/* ==== FUN_1001e4d5 @ 1001e4d5 ==== 
 * signature: int __cdecl FUN_1001e4d5(uint param_1, uint param_2, int * param_3, uint * param_4, uint * param_5, int * param_6, int * param_7, int param_8)
 * body: 1001e4d5-1001e60a
 */

int __cdecl
FUN_1001e4d5(uint param_1,uint param_2,int *param_3,uint *param_4,uint *param_5,int *param_6,
            int *param_7,int param_8)

{
  int local_8;
  
  local_8 = FUN_1001dc70(param_3,param_1,0x101,0x100307c8,0x10030848,param_6,param_4,param_8);
  if (local_8 == 0) {
    local_8 = FUN_1001dc70(param_3 + param_1,param_2,0,0x100308c8,0x10030940,param_7,param_5,param_8
                          );
    if (local_8 == 0) {
      local_8 = 0;
    }
    else {
      if (local_8 == -3) {
        *(char **)(param_8 + 0x18) = s_oversubscribed_literal_length_tr_10030a4c;
      }
      else if (local_8 == -5) {
        FUN_1001e839(*param_7,param_8);
        *(char **)(param_8 + 0x18) = s_incomplete_literal_length_tree_10030a70;
        local_8 = -3;
      }
      FUN_1001e839(*param_6,param_8);
    }
  }
  else if (local_8 == -3) {
    *(char **)(param_8 + 0x18) = s_oversubscribed_literal_length_tr_10030a08;
  }
  else if (local_8 == -5) {
    FUN_1001e839(*param_6,param_8);
    *(char **)(param_8 + 0x18) = s_incomplete_literal_length_tree_10030a2c;
    local_8 = -3;
  }
  return local_8;
}


