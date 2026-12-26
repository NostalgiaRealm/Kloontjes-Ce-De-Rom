
/* ==== FUN_10016527 @ 10016527 ==== 
 * signature: undefined __cdecl FUN_10016527(int param_1, int param_2, uint param_3, int param_4)
 * body: 10016527-1001657f
 */

void __cdecl FUN_10016527(int param_1,int param_2,uint param_3,int param_4)

{
  undefined4 local_8;
  
  for (local_8 = 0; local_8 < param_3; local_8 = local_8 + 1) {
    *(undefined1 *)(local_8 + param_1) = *(undefined1 *)(local_8 + param_2);
  }
  if (param_4 != 0) {
    *(undefined1 *)(param_3 + param_1) = 0;
  }
  return;
}


