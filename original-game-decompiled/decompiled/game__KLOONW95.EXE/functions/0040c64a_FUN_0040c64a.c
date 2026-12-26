
/* ==== FUN_0040c64a @ 0040c64a ==== 
 * signature: uint __stdcall FUN_0040c64a(short param_1, ushort param_2, undefined4 param_3, int * param_4, int param_5, undefined4 * param_6, size_t * param_7)
 * body: 0040c64a-0040c6bd
 */

uint FUN_0040c64a(short param_1,ushort param_2,undefined4 param_3,int *param_4,int param_5,
                 undefined4 *param_6,size_t *param_7)

{
  bool bVar1;
  undefined3 extraout_var;
  undefined4 local_8;
  
  if (param_1 == 0) {
    local_8 = FUN_0040c332(param_2,param_3,param_4,param_5,param_6,param_7);
  }
  else if (param_1 == 1) {
    bVar1 = FUN_0040c0ee(*param_7,param_5,param_6);
    local_8 = CONCAT31(extraout_var,bVar1);
  }
  else if (param_1 == 2) {
    local_8 = FUN_0040bf41(param_2);
  }
  else if (param_1 == 3) {
    local_8 = FUN_0040bf33();
  }
  else if (param_1 == 4) {
    local_8 = FUN_0040bf39();
  }
  return local_8;
}


