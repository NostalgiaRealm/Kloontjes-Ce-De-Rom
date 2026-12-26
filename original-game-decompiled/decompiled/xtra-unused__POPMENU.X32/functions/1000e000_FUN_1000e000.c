
/* ==== FUN_1000e000 @ 1000e000 ==== 
 * signature: undefined __stdcall FUN_1000e000(int param_1, int param_2, uint param_3)
 * body: 1000e000-1000e049
 */

void FUN_1000e000(int param_1,int param_2,uint param_3)

{
  undefined4 local_8;
  
  for (local_8 = 0; local_8 < param_3; local_8 = local_8 + 1) {
    *(undefined1 *)(local_8 + param_1) = *(undefined1 *)(local_8 + param_2);
  }
  return;
}


