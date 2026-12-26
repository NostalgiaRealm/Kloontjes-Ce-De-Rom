
/* ==== FUN_10003c70 @ 10003c70 ==== 
 * signature: uint __stdcall FUN_10003c70(int * param_1)
 * body: 10003c70-10003c8a
 */

uint FUN_10003c70(int *param_1)

{
  if ((uint *)*param_1 != (uint *)0x0) {
    return *(uint *)*param_1;
  }
  return (uint)*(ushort *)(param_1[4] + 2);
}


