
/* ==== FUN_10002a00 @ 10002a00 ==== 
 * signature: undefined1 __cdecl FUN_10002a00(int * param_1)
 * body: 10002a00-10002a0d
 */

undefined1 __cdecl FUN_10002a00(int *param_1)

{
  undefined1 *puVar1;
  
  puVar1 = (undefined1 *)*param_1;
  *param_1 = (int)(puVar1 + 1);
  return *puVar1;
}


