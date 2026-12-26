
/* ==== FUN_1001af30 @ 1001af30 ==== 
 * signature: undefined4 __cdecl FUN_1001af30(int * param_1)
 * body: 1001af30-1001af3e
 */

undefined4 __cdecl FUN_1001af30(int *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)*param_1;
  *param_1 = (int)(puVar1 + 1);
  return *puVar1;
}


