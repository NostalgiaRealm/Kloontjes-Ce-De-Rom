
/* ==== FUN_10016aad @ 10016aad ==== 
 * signature: undefined __cdecl FUN_10016aad(int param_1, int param_2, uint param_3)
 * body: 10016aad-10016aff
 */

void __cdecl FUN_10016aad(int param_1,int param_2,uint param_3)

{
  undefined4 local_8;
  
  for (local_8 = 0; local_8 < param_3; local_8 = local_8 + 1) {
    *(undefined1 *)(local_8 + param_1) = *(undefined1 *)((param_3 - local_8) + -1 + param_2);
  }
  *(undefined1 *)(param_3 + param_1) = 0;
  return;
}


