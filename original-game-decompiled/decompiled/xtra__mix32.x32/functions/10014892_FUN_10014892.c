
/* ==== FUN_10014892 @ 10014892 ==== 
 * signature: undefined4 __cdecl FUN_10014892(int * param_1)
 * body: 10014892-100148a0
 */

undefined4 __cdecl FUN_10014892(int *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)*param_1;
  *param_1 = (int)(puVar1 + 1);
  return *puVar1;
}


