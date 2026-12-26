
/* ==== FUN_10009d30 @ 10009d30 ==== 
 * signature: undefined4 __cdecl FUN_10009d30(uint param_1)
 * body: 10009d30-10009d79
 */

undefined4 __cdecl FUN_10009d30(uint param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  ulong *puVar3;
  
  if ((param_1 < DAT_10012540) &&
     (puVar1 = (undefined4 *)
               (*(int *)((int)&DAT_10012440 + ((int)(param_1 & 0xffffffe7) >> 3)) +
               (param_1 & 0x1f) * 0x24), (*(byte *)(puVar1 + 1) & 1) != 0)) {
    return *puVar1;
  }
  piVar2 = FUN_10009c70();
  *piVar2 = 9;
  puVar3 = FUN_10009c80();
  *puVar3 = 0;
  return 0xffffffff;
}


