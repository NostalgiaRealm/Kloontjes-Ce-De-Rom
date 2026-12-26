
/* ==== FUN_1608_7736 @ 1608:7736 ==== 
 * signature: undefined2 __stdcall16far FUN_1608_7736(undefined4 * param_1, long * param_2, undefined2 param_3)
 * body: 1608:7736-1608:7772
 */

undefined2 __stdcall16far FUN_1608_7736(undefined4 *param_1,long *param_2,undefined2 param_3)

{
  return (int)(((param_2[1] + 0x7e) * *param_2) % *(long *)((int)*param_1 + 0x5f6c));
}


