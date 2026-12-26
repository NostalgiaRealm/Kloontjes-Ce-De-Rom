
/* ==== FUN_10032220 @ 10032220 ==== 
 * signature: undefined4 __cdecl FUN_10032220(int * param_1)
 * body: 10032220-1003222e
 */

undefined4 __cdecl FUN_10032220(int *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)*param_1;
  *param_1 = (int)(puVar1 + 1);
  return *puVar1;
}


