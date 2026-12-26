
/* ==== FUN_10037480 @ 10037480 ==== 
 * signature: undefined4 __cdecl FUN_10037480(uint param_1)
 * body: 10037480-100374c9
 */

undefined4 __cdecl FUN_10037480(uint param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  ulong *puVar3;
  
  if ((param_1 < DAT_100448c0) &&
     (puVar1 = (undefined4 *)
               (*(int *)((int)&DAT_100448d0 + ((int)(param_1 & 0xffffffe7) >> 3)) +
               (param_1 & 0x1f) * 0x24), (*(byte *)(puVar1 + 1) & 1) != 0)) {
    return *puVar1;
  }
  piVar2 = FUN_100373c0();
  *piVar2 = 9;
  puVar3 = FUN_100373d0();
  *puVar3 = 0;
  return 0xffffffff;
}


