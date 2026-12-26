
/* ==== FUN_10016c5d @ 10016c5d ==== 
 * signature: undefined8 __cdecl FUN_10016c5d(int * param_1)
 * body: 10016c5d-10016c70
 */

undefined8 __cdecl FUN_10016c5d(int *param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)*param_1;
  *param_1 = (int)(puVar1 + 1);
  return *puVar1;
}


