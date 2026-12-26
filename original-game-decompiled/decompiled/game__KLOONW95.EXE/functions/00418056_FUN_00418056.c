
/* ==== FUN_00418056 @ 00418056 ==== 
 * signature: undefined __stdcall FUN_00418056(int * param_1)
 * body: 00418056-0041806f
 */

void FUN_00418056(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  *(undefined4 *)(iVar1 + 4) = 0;
  *(undefined4 *)(iVar1 + 0x14) = *(undefined4 *)((int)param_1 + 10);
  *(byte *)(iVar1 + 0xd) = *(byte *)(iVar1 + 0xd) | 8;
  return;
}


