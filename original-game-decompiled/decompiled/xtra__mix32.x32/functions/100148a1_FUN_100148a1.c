
/* ==== FUN_100148a1 @ 100148a1 ==== 
 * signature: undefined8 __cdecl FUN_100148a1(int * param_1)
 * body: 100148a1-100148b4
 */

undefined8 __cdecl FUN_100148a1(int *param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)*param_1;
  *param_1 = (int)(puVar1 + 1);
  return *puVar1;
}


