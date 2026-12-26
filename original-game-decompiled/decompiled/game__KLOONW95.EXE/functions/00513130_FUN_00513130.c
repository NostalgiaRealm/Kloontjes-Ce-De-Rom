
/* ==== FUN_00513130 @ 00513130 ==== 
 * signature: undefined8 __cdecl FUN_00513130(int * param_1)
 * body: 00513130-00513144
 */

undefined8 __cdecl FUN_00513130(int *param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)*param_1;
  *param_1 = (int)(puVar1 + 1);
  return *puVar1;
}


