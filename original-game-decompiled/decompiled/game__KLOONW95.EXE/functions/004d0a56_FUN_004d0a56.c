
/* ==== FUN_004d0a56 @ 004d0a56 ==== 
 * signature: undefined __stdcall FUN_004d0a56(undefined4 * param_1)
 * body: 004d0a56-004d0a7a
 */

void FUN_004d0a56(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)*param_1;
  while (puVar2 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)*puVar2;
    FUN_004a7e1b((uint)puVar2);
    puVar2 = puVar1;
  }
  *param_1 = 0;
  return;
}


