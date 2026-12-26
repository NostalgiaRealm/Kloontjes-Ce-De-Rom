
/* ==== FUN_004b3b8a @ 004b3b8a ==== 
 * signature: uint __stdcall FUN_004b3b8a(undefined4 * param_1, short param_2)
 * body: 004b3b8a-004b3ba9
 */

uint FUN_004b3b8a(undefined4 *param_1,short param_2)

{
  uint in_EAX;
  
  if ((param_2 < 1) ||
     (in_EAX = CONCAT31((int3)((uint)*(int *)*param_1 >> 8),1),
     *(short *)(*(int *)*param_1 + 8) < param_2)) {
    in_EAX = in_EAX & 0xffffff00;
  }
  return in_EAX;
}


