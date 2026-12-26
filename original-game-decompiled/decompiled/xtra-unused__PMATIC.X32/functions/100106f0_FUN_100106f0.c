
/* ==== FUN_100106f0 @ 100106f0 ==== 
 * signature: undefined1 __stdcall FUN_100106f0(int * param_1)
 * body: 100106f0-100106ff
 */

undefined1 FUN_100106f0(int *param_1)

{
  undefined1 *puVar1;
  
  puVar1 = (undefined1 *)*param_1;
  *param_1 = (int)(puVar1 + 1);
  return *puVar1;
}


