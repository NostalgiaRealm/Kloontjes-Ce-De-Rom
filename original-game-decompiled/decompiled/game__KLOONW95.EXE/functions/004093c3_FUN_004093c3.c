
/* ==== FUN_004093c3 @ 004093c3 ==== 
 * signature: undefined3 __stdcall FUN_004093c3(int param_1)
 * body: 004093c3-004093fb
 */

undefined3 FUN_004093c3(int param_1)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  undefined1 local_8 [2];
  undefined1 uStack_6;
  
  bVar2 = **(byte **)(param_1 + 0x4c);
  *(byte **)(param_1 + 0x4c) = *(byte **)(param_1 + 0x4c) + 1;
  uVar3 = (uint)bVar2;
  iVar1 = *(int *)(param_1 + 0x36) + 2 + uVar3 * 8;
  _local_8 = CONCAT12(*(undefined1 *)(iVar1 + 1),
                      CONCAT11(*(undefined1 *)(iVar1 + 3),
                               *(undefined1 *)(*(int *)(param_1 + 0x36) + 7 + uVar3 * 8)));
  return _local_8;
}


