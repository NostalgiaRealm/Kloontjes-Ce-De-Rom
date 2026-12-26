
/* ==== FUN_10003520 @ 10003520 ==== 
 * signature: int __stdcall FUN_10003520(int param_1, int param_2, int param_3)
 * body: 10003520-10003539
 */

int FUN_10003520(int param_1,int param_2,int param_3)

{
  return ((int)(param_1 * param_3 + 0x1fU & 0xffffffe7) >> 3) * param_2;
}


