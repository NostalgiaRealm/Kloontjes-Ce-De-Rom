
/* ==== FUN_10006d40 @ 10006d40 ==== 
 * signature: undefined8 __cdecl FUN_10006d40(int * param_1)
 * body: 10006d40-10006d54
 */

undefined8 __cdecl FUN_10006d40(int *param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)*param_1;
  *param_1 = (int)(puVar1 + 1);
  return *puVar1;
}


