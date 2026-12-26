
/* ==== FUN_10018790 @ 10018790 ==== 
 * signature: undefined4 __cdecl FUN_10018790(int * param_1)
 * body: 10018790-1001879e
 */

undefined4 __cdecl FUN_10018790(int *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)*param_1;
  *param_1 = (int)(puVar1 + 1);
  return *puVar1;
}


