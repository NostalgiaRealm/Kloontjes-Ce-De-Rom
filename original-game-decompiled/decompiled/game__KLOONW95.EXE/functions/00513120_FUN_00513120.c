
/* ==== FUN_00513120 @ 00513120 ==== 
 * signature: undefined4 __cdecl FUN_00513120(int * param_1)
 * body: 00513120-0051312e
 */

undefined4 __cdecl FUN_00513120(int *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)*param_1;
  *param_1 = (int)(puVar1 + 1);
  return *puVar1;
}


