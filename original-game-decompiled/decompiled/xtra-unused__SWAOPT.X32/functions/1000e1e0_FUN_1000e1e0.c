
/* ==== FUN_1000e1e0 @ 1000e1e0 ==== 
 * signature: undefined4 __cdecl FUN_1000e1e0(int * param_1)
 * body: 1000e1e0-1000e1ee
 */

undefined4 __cdecl FUN_1000e1e0(int *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)*param_1;
  *param_1 = (int)(puVar1 + 1);
  return *puVar1;
}


