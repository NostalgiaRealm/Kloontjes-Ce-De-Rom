
/* ==== FUN_1001c027 @ 1001c027 ==== 
 * signature: int __cdecl FUN_1001c027(int param_1)
 * body: 1001c027-1001c0eb
 */

int __cdecl FUN_1001c027(int param_1)

{
  int local_8;
  
  FUN_1001b42b(param_1,param_1 + 0x88,*(int *)(param_1 + 0xb10));
  FUN_1001b42b(param_1,param_1 + 0x97c,*(int *)(param_1 + 0xb1c));
  FUN_1001b0bd(param_1,(int *)(param_1 + 0xb24));
  local_8 = 0x12;
  while ((2 < local_8 &&
         (*(short *)(param_1 + 0xa72 + (uint)(byte)(&DAT_10030738)[local_8] * 4) == 0))) {
    local_8 = local_8 + -1;
  }
  *(int *)(param_1 + 0x169c) = *(int *)(param_1 + 0x169c) + local_8 * 3 + 0x11;
  return local_8;
}


