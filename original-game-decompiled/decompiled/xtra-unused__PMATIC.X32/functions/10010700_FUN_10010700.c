
/* ==== FUN_10010700 @ 10010700 ==== 
 * signature: undefined1 __stdcall FUN_10010700(int * param_1)
 * body: 10010700-1001070f
 */

undefined1 FUN_10010700(int *param_1)

{
  undefined1 *puVar1;
  
  puVar1 = (undefined1 *)*param_1;
  *param_1 = (int)(puVar1 + 1);
  return *puVar1;
}


