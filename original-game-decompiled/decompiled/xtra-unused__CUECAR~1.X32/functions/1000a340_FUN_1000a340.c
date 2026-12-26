
/* ==== FUN_1000a340 @ 1000a340 ==== 
 * signature: undefined4 __cdecl FUN_1000a340(uint param_1)
 * body: 1000a340-1000a389
 */

undefined4 __cdecl FUN_1000a340(uint param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  ulong *puVar3;
  
  if ((param_1 < DAT_1001e4b0) &&
     (puVar1 = (undefined4 *)
               (*(int *)((int)&DAT_1001e3b0 + ((int)(param_1 & 0xffffffe7) >> 3)) +
               (param_1 & 0x1f) * 0x24), (*(byte *)(puVar1 + 1) & 1) != 0)) {
    return *puVar1;
  }
  piVar2 = FUN_10005d30();
  *piVar2 = 9;
  puVar3 = FUN_10005d40();
  *puVar3 = 0;
  return 0xffffffff;
}


