
/* ==== FUN_10011f80 @ 10011f80 ==== 
 * signature: undefined4 __cdecl FUN_10011f80(uint param_1)
 * body: 10011f80-10011fc9
 */

undefined4 __cdecl FUN_10011f80(uint param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  ulong *puVar3;
  
  if ((param_1 < DAT_1001bbc0) &&
     (puVar1 = (undefined4 *)
               (*(int *)((int)&DAT_1001bac0 + ((int)(param_1 & 0xffffffe7) >> 3)) +
               (param_1 & 0x1f) * 0x24), (*(byte *)(puVar1 + 1) & 1) != 0)) {
    return *puVar1;
  }
  piVar2 = FUN_10011ec0();
  *piVar2 = 9;
  puVar3 = FUN_10011ed0();
  *puVar3 = 0;
  return 0xffffffff;
}


