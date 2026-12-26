
/* ==== FUN_1608_729c @ 1608:729c ==== 
 * signature: undefined2 __stdcall16far FUN_1608_729c(undefined2 param_1, undefined2 param_2, undefined4 param_3)
 * body: 1608:729c-1608:72bf
 */

undefined2 __stdcall16far FUN_1608_729c(undefined2 param_1,undefined2 param_2,long param_3)

{
  uint uVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_3 >> 0x10);
  if ((param_3 != 0) &&
     (uVar1 = *(uint *)((int)param_3 + 0x11e) | *(uint *)((int)param_3 + 0x11c), uVar1 != 0)) {
    return CONCAT11((char)(uVar1 >> 8),1);
  }
  return 0;
}


