
/* ==== FUN_004517eb @ 004517eb ==== 
 * signature: undefined __stdcall FUN_004517eb(int param_1, undefined4 param_2, undefined4 param_3, uint param_4, undefined4 * param_5, undefined4 * param_6, undefined1 * param_7)
 * body: 004517eb-00451821
 */

void FUN_004517eb(int param_1,undefined4 param_2,undefined4 param_3,uint param_4,undefined4 *param_5
                 ,undefined4 *param_6,undefined1 *param_7)

{
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = *(undefined4 *)(*(int *)(param_1 + 4) + 0x18);
  local_8 = param_2;
  FUN_0044aa1a((short *)&local_c,param_3,param_4,param_5,param_6,param_7);
  return;
}


