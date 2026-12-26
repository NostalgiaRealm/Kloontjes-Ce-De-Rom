
/* ==== FUN_10005640 @ 10005640 ==== 
 * signature: undefined4 __cdecl FUN_10005640(uint param_1)
 * body: 10005640-10005689
 */

undefined4 __cdecl FUN_10005640(uint param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  ulong *puVar3;
  
  if ((param_1 < DAT_10008c40) &&
     (puVar1 = (undefined4 *)
               (*(int *)((int)&DAT_10008b40 + ((int)(param_1 & 0xffffffe7) >> 3)) +
               (param_1 & 0x1f) * 0x24), (*(byte *)(puVar1 + 1) & 1) != 0)) {
    return *puVar1;
  }
  piVar2 = FUN_10005580();
  *piVar2 = 9;
  puVar3 = FUN_10005590();
  *puVar3 = 0;
  return 0xffffffff;
}


