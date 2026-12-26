
/* ==== FUN_100279ce @ 100279ce ==== 
 * signature: undefined4 __cdecl FUN_100279ce(int * param_1)
 * body: 100279ce-100279dc
 */

undefined4 __cdecl FUN_100279ce(int *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)*param_1;
  *param_1 = (int)(puVar1 + 1);
  return *puVar1;
}


