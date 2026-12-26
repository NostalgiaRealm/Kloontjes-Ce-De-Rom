
/* ==== FUN_1008_0be4 @ 1008:0be4 ==== 
 * signature: undefined2 __cdecl16far FUN_1008_0be4(int * param_1, int param_2, int * param_3, uint * param_4)
 * body: 1008:0be4-1008:0c36
 */

undefined2 __cdecl16far FUN_1008_0be4(int *param_1,int param_2,int *param_3,uint *param_4)

{
  if (0x15b < param_2) {
    param_2 = 0x15b;
  }
  FUN_1008_3658((char *)0x1628288a,param_2,param_1);
  *param_4 = (uint)(*param_1 == 0x2d);
  *param_3 = ((int *)param_1)[1];
  return 0x288a;
}


