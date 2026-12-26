
/* ==== FUN_10032230 @ 10032230 ==== 
 * signature: undefined8 __cdecl FUN_10032230(int * param_1)
 * body: 10032230-10032244
 */

undefined8 __cdecl FUN_10032230(int *param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)*param_1;
  *param_1 = (int)(puVar1 + 1);
  return *puVar1;
}


