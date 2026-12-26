
/* ==== FUN_15a0_01cc @ 15a0:01cc ==== 
 * signature: ulong __stdcall16near FUN_15a0_01cc(int param_1, undefined2 param_2)
 * body: 15a0:01cc-15a0:022d
 */

ulong FUN_15a0_01cc(int param_1,undefined2 param_2)

{
  int iVar1;
  int iVar2;
  undefined2 local_a;
  
  iVar1 = (uint)(byte)~*(byte *)*(undefined4 *)(param_1 + 0x52) * 8;
  iVar2 = iVar1 + *(int *)(param_1 + 0x2c);
  local_a = CONCAT11(*(undefined1 *)(iVar2 + 5),
                     *(undefined1 *)((int)*(undefined4 *)(param_1 + 0x2c) + iVar1 + 7));
  return (ulong)CONCAT12(*(undefined1 *)(iVar2 + 3),local_a);
}


