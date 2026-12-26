
/* ==== FUN_1000f0b0 @ 1000f0b0 ==== 
 * signature: undefined4 __cdecl FUN_1000f0b0(uint param_1)
 * body: 1000f0b0-1000f0f9
 */

undefined4 __cdecl FUN_1000f0b0(uint param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  ulong *puVar3;
  
  if ((param_1 < DAT_10021c70) &&
     (puVar1 = (undefined4 *)
               (*(int *)((int)&DAT_10021b70 + ((int)(param_1 & 0xffffffe7) >> 3)) +
               (param_1 & 0x1f) * 0x24), (*(byte *)(puVar1 + 1) & 1) != 0)) {
    return *puVar1;
  }
  piVar2 = FUN_1000d250();
  *piVar2 = 9;
  puVar3 = FUN_1000d260();
  *puVar3 = 0;
  return 0xffffffff;
}


