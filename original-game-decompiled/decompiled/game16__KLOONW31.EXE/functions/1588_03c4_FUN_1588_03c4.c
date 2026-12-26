
/* ==== FUN_1588_03c4 @ 1588:03c4 ==== 
 * signature: undefined2 __cdecl16far FUN_1588_03c4(undefined2 * param_1, undefined4 * param_2, undefined2 param_3)
 * body: 1588:03c4-1588:03fe
 */

undefined2 __cdecl16far FUN_1588_03c4(undefined2 *param_1,undefined4 *param_2,undefined2 param_3)

{
  undefined2 *puVar1;
  long lVar2;
  
  puVar1 = (undefined2 *)((int)*param_2 + 0xc);
  lVar2 = (*(code *)*puVar1)();
  *param_1 = (int)lVar2;
  ((undefined2 *)param_1)[1] = (int)((ulong)lVar2 >> 0x10);
  if (lVar2 != 0) {
    return 0;
  }
  return 2;
}


