
/* ==== FUN_1608_4394 @ 1608:4394 ==== 
 * signature: undefined __stdcall16far FUN_1608_4394(char param_1, byte param_2, ulong * param_3)
 * body: 1608:4394-1608:43d8
 */

void __stdcall16far FUN_1608_4394(char param_1,byte param_2,ulong *param_3)

{
  uint *puVar1;
  long lVar2;
  
  if (param_1 != '\0') {
    *param_3 = *param_3 | 1LL << (param_2 & 0x1f);
    return;
  }
  lVar2 = 1LL << (param_2 & 0x1f);
  *(uint *)param_3 = (uint)*param_3 & ~(uint)lVar2;
  puVar1 = (uint *)((int)(ulong *)param_3 + 2);
  *puVar1 = *puVar1 & ~(uint)((ulong)lVar2 >> 0x10);
  return;
}


