
/* ==== FUN_15c8_11c4 @ 15c8:11c4 ==== 
 * signature: undefined1 __stdcall16far FUN_15c8_11c4(undefined4 param_1)
 * body: 15c8:11c4-15c8:11e4;15c8:11e6-15c8:11eb
 */

undefined1 __stdcall16far FUN_15c8_11c4(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if (((*(char *)(iVar1 + 0xe) != '\x02') && (*(char *)(iVar1 + 0xe) != '\x04')) &&
     (*(char *)(iVar1 + 0xe) != '\x06')) {
    return 0;
  }
  return 1;
}


