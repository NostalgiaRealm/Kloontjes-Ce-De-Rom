
/* ==== FUN_100170ea @ 100170ea ==== 
 * signature: undefined8 __cdecl FUN_100170ea(int * param_1)
 * body: 100170ea-100170fd
 */

undefined8 __cdecl FUN_100170ea(int *param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)*param_1;
  *param_1 = (int)(puVar1 + 1);
  return *puVar1;
}


