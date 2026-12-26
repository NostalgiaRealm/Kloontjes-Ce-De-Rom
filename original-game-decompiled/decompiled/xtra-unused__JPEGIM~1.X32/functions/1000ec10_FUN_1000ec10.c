
/* ==== FUN_1000ec10 @ 1000ec10 ==== 
 * signature: undefined __cdecl FUN_1000ec10(int param_1, int param_2, short * param_3, int * param_4, int param_5)
 * body: 1000ec10-1000ec4d
 */

void __cdecl FUN_1000ec10(int param_1,int param_2,short *param_3,int *param_4,int param_5)

{
  *(undefined1 *)(*param_4 + param_5) =
       *(undefined1 *)
        (((**(int **)(param_2 + 0x50) * (int)*param_3 + 4U & 0x1ff8) >> 3) + 0x80 +
        *(int *)(param_1 + 0x124));
  return;
}


