
/* ==== FUN_1000e1f0 @ 1000e1f0 ==== 
 * signature: undefined8 __cdecl FUN_1000e1f0(int * param_1)
 * body: 1000e1f0-1000e204
 */

undefined8 __cdecl FUN_1000e1f0(int *param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)*param_1;
  *param_1 = (int)(puVar1 + 1);
  return *puVar1;
}


