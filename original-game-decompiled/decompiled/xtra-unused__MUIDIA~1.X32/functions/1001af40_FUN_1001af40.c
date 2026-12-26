
/* ==== FUN_1001af40 @ 1001af40 ==== 
 * signature: undefined8 __cdecl FUN_1001af40(int * param_1)
 * body: 1001af40-1001af54
 */

undefined8 __cdecl FUN_1001af40(int *param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)*param_1;
  *param_1 = (int)(puVar1 + 1);
  return *puVar1;
}


