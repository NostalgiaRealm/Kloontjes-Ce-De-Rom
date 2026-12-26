
/* ==== FUN_100373d0 @ 100373d0 ==== 
 * signature: undefined8 __cdecl FUN_100373d0(int * param_1)
 * body: 100373d0-100373e4
 */

undefined8 __cdecl FUN_100373d0(int *param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)*param_1;
  *param_1 = (int)(puVar1 + 1);
  return *puVar1;
}


