
/* ==== FUN_10016c4e @ 10016c4e ==== 
 * signature: undefined4 __cdecl FUN_10016c4e(int * param_1)
 * body: 10016c4e-10016c5c
 */

undefined4 __cdecl FUN_10016c4e(int *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)*param_1;
  *param_1 = (int)(puVar1 + 1);
  return *puVar1;
}


