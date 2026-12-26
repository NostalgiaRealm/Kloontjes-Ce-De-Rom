
/* ==== FUN_10008050 @ 10008050 ==== 
 * signature: undefined8 __cdecl FUN_10008050(int * param_1)
 * body: 10008050-10008064
 */

undefined8 __cdecl FUN_10008050(int *param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)*param_1;
  *param_1 = (int)(puVar1 + 1);
  return *puVar1;
}


