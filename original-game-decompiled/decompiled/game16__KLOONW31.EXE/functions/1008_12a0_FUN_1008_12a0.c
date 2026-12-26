
/* ==== FUN_1008_12a0 @ 1008:12a0 ==== 
 * signature: int __cdecl16far FUN_1008_12a0(int param_1)
 * body: 1008:12a0-1008:12bc
 */

int __cdecl16far FUN_1008_12a0(int param_1)

{
  if ((*(byte *)(param_1 + 0x12d5) & 2) != 0) {
    param_1 = param_1 + -0x20;
  }
  return param_1;
}


