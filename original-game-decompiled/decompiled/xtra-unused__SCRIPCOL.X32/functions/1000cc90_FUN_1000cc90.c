
/* ==== FUN_1000cc90 @ 1000cc90 ==== 
 * signature: undefined4 __cdecl FUN_1000cc90(int * param_1)
 * body: 1000cc90-1000cc9e
 */

undefined4 __cdecl FUN_1000cc90(int *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)*param_1;
  *param_1 = (int)(puVar1 + 1);
  return *puVar1;
}


