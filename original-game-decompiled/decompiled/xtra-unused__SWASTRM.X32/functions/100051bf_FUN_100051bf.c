
/* ==== FUN_100051bf @ 100051bf ==== 
 * signature: undefined __stdcall FUN_100051bf(int * param_1, undefined4 param_2, undefined4 param_3, uint param_4, uint param_5, uint * param_6, uint * param_7)
 * body: 100051bf-1000523e
 */

void FUN_100051bf(int *param_1,undefined4 param_2,undefined4 param_3,uint param_4,uint param_5,
                 uint *param_6,uint *param_7)

{
  uint local_c;
  uint local_8;
  
  if (*(int *)(param_1[1] + 0x50) == 0x10) {
    local_c = param_4 >> 1;
    local_8 = param_5 >> 1;
    (**(code **)(*param_1 + 0x38))(param_1,param_2,param_3,&local_c,&local_8);
    *param_6 = local_c * 2;
    *param_7 = local_8 * 2;
  }
  else {
    local_c = param_4;
    local_8 = param_5;
    (**(code **)(*param_1 + 0x3c))(param_1,param_2,param_3,&local_c,&local_8);
    *param_6 = local_c;
    *param_7 = local_8;
  }
  return;
}


