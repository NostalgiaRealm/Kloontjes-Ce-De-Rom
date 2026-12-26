
/* ==== FUN_1000cca0 @ 1000cca0 ==== 
 * signature: undefined8 __cdecl FUN_1000cca0(int * param_1)
 * body: 1000cca0-1000ccb4
 */

undefined8 __cdecl FUN_1000cca0(int *param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)*param_1;
  *param_1 = (int)(puVar1 + 1);
  return *puVar1;
}


