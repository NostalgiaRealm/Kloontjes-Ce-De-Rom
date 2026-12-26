
/* ==== FUN_10017277 @ 10017277 ==== 
 * signature: undefined __cdecl FUN_10017277(int param_1, uint param_2)
 * body: 10017277-100172c3
 */

void __cdecl FUN_10017277(int param_1,uint param_2)

{
  undefined4 local_8;
  
  for (local_8 = 0; local_8 < param_2; local_8 = local_8 + 1) {
    *(char *)(local_8 + param_1) = -0x80 - *(char *)(local_8 + param_1);
  }
  return;
}


