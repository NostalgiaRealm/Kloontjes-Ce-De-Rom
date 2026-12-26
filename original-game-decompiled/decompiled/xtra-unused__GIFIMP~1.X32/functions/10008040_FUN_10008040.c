
/* ==== FUN_10008040 @ 10008040 ==== 
 * signature: undefined4 __cdecl FUN_10008040(int * param_1)
 * body: 10008040-1000804e
 */

undefined4 __cdecl FUN_10008040(int *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)*param_1;
  *param_1 = (int)(puVar1 + 1);
  return *puVar1;
}


