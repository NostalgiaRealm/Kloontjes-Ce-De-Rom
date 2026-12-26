
/* ==== FUN_1000ac80 @ 1000ac80 ==== 
 * signature: undefined4 __cdecl FUN_1000ac80(uint param_1)
 * body: 1000ac80-1000acc9
 */

undefined4 __cdecl FUN_1000ac80(uint param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  ulong *puVar3;
  
  if ((param_1 < DAT_100130a0) &&
     (puVar1 = (undefined4 *)
               (*(int *)((int)&DAT_10012fa0 + ((int)(param_1 & 0xffffffe7) >> 3)) +
               (param_1 & 0x1f) * 0x24), (*(byte *)(puVar1 + 1) & 1) != 0)) {
    return *puVar1;
  }
  piVar2 = FUN_1000abc0();
  *piVar2 = 9;
  puVar3 = FUN_1000abd0();
  *puVar3 = 0;
  return 0xffffffff;
}


