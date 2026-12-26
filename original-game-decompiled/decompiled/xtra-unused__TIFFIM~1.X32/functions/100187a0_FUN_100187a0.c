
/* ==== FUN_100187a0 @ 100187a0 ==== 
 * signature: undefined8 __cdecl FUN_100187a0(int * param_1)
 * body: 100187a0-100187b4
 */

undefined8 __cdecl FUN_100187a0(int *param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)*param_1;
  *param_1 = (int)(puVar1 + 1);
  return *puVar1;
}


