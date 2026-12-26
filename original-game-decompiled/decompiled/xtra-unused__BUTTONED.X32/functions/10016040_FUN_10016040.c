
/* ==== FUN_10016040 @ 10016040 ==== 
 * signature: undefined4 __cdecl FUN_10016040(uint param_1)
 * body: 10016040-10016089
 */

undefined4 __cdecl FUN_10016040(uint param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  ulong *puVar3;
  
  if ((param_1 < DAT_10029ba0) &&
     (puVar1 = (undefined4 *)
               (*(int *)((int)&DAT_10029aa0 + ((int)(param_1 & 0xffffffe7) >> 3)) +
               (param_1 & 0x1f) * 0x24), (*(byte *)(puVar1 + 1) & 1) != 0)) {
    return *puVar1;
  }
  piVar2 = FUN_1000f740();
  *piVar2 = 9;
  puVar3 = FUN_1000f750();
  *puVar3 = 0;
  return 0xffffffff;
}


