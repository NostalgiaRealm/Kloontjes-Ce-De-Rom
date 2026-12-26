
/* ==== FUN_1000be40 @ 1000be40 ==== 
 * signature: undefined4 __cdecl FUN_1000be40(uint param_1)
 * body: 1000be40-1000be89
 */

undefined4 __cdecl FUN_1000be40(uint param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  ulong *puVar3;
  
  if ((param_1 < DAT_10016be0) &&
     (puVar1 = (undefined4 *)
               (*(int *)((int)&DAT_10016c20 + ((int)(param_1 & 0xffffffe7) >> 3)) +
               (param_1 & 0x1f) * 0x24), (*(byte *)(puVar1 + 1) & 1) != 0)) {
    return *puVar1;
  }
  piVar2 = FUN_1000bb80();
  *piVar2 = 9;
  puVar3 = FUN_1000bb90();
  *puVar3 = 0;
  return 0xffffffff;
}


