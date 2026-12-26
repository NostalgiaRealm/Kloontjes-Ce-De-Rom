
/* ==== FUN_100038d0 @ 100038d0 ==== 
 * signature: int __stdcall FUN_100038d0(int param_1, int param_2, int param_3)
 * body: 100038d0-100038e9
 */

int FUN_100038d0(int param_1,int param_2,int param_3)

{
  return ((int)(param_3 * param_1 + 0x1fU & 0xffffffe7) >> 3) * param_2;
}


