
/* ==== FUN_100170db @ 100170db ==== 
 * signature: undefined4 __cdecl FUN_100170db(int * param_1)
 * body: 100170db-100170e9
 */

undefined4 __cdecl FUN_100170db(int *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)*param_1;
  *param_1 = (int)(puVar1 + 1);
  return *puVar1;
}


