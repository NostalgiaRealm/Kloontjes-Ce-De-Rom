
/* ==== FUN_100279e0 @ 100279e0 ==== 
 * signature: undefined8 __cdecl FUN_100279e0(int * param_1)
 * body: 100279e0-100279f3
 */

undefined8 __cdecl FUN_100279e0(int *param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)*param_1;
  *param_1 = (int)(puVar1 + 1);
  return *puVar1;
}


