
/* ==== FUN_1002d8a0 @ 1002d8a0 ==== 
 * signature: undefined4 __cdecl FUN_1002d8a0(uint param_1)
 * body: 1002d8a0-1002d8e9
 */

undefined4 __cdecl FUN_1002d8a0(uint param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  ulong *puVar3;
  
  if ((param_1 < DAT_10038bd0) &&
     (puVar1 = (undefined4 *)
               (*(int *)((int)&DAT_10038ad0 + ((int)(param_1 & 0xffffffe7) >> 3)) +
               (param_1 & 0x1f) * 0x24), (*(byte *)(puVar1 + 1) & 1) != 0)) {
    return *puVar1;
  }
  piVar2 = FUN_1002d5f0();
  *piVar2 = 9;
  puVar3 = FUN_1002d600();
  *puVar3 = 0;
  return 0xffffffff;
}


