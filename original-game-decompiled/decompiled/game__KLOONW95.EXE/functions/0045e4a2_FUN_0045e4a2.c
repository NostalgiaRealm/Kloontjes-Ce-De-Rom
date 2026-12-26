
/* ==== FUN_0045e4a2 @ 0045e4a2 ==== 
 * signature: uint __stdcall FUN_0045e4a2(int * param_1, int param_2)
 * body: 0045e4a2-0045e4bc
 */

uint FUN_0045e4a2(int *param_1,int param_2)

{
  return *(uint *)(**(int **)(*param_1 + 4) + 0x18 + param_2 * 8) & 0xff;
}


