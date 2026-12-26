
/* ==== FUN_1002a860 @ 1002a860 ==== 
 * signature: undefined4 __cdecl FUN_1002a860(int * param_1)
 * body: 1002a860-1002a86e
 */

undefined4 __cdecl FUN_1002a860(int *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)*param_1;
  *param_1 = (int)(puVar1 + 1);
  return *puVar1;
}


