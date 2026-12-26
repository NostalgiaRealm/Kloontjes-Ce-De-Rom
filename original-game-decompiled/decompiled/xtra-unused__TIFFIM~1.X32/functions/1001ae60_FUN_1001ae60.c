
/* ==== FUN_1001ae60 @ 1001ae60 ==== 
 * signature: undefined4 __cdecl FUN_1001ae60(uint param_1)
 * body: 1001ae60-1001aea9
 */

undefined4 __cdecl FUN_1001ae60(uint param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  ulong *puVar3;
  
  if ((param_1 < DAT_10033d70) &&
     (puVar1 = (undefined4 *)
               (*(int *)((int)&DAT_10033c70 + ((int)(param_1 & 0xffffffe7) >> 3)) +
               (param_1 & 0x1f) * 0x24), (*(byte *)(puVar1 + 1) & 1) != 0)) {
    return *puVar1;
  }
  piVar2 = FUN_10016dc0();
  *piVar2 = 9;
  puVar3 = FUN_10016dd0();
  *puVar3 = 0;
  return 0xffffffff;
}


