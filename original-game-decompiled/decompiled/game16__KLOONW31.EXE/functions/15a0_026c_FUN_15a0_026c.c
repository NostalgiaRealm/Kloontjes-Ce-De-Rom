
/* ==== FUN_15a0_026c @ 15a0:026c ==== 
 * signature: ulong __stdcall16near FUN_15a0_026c(int param_1, undefined2 param_2)
 * body: 15a0:026c-15a0:02e2
 */

ulong FUN_15a0_026c(int param_1,undefined2 param_2)

{
  uint uVar1;
  int iVar2;
  undefined2 local_a;
  
  uVar1 = ~((uint)(byte)((*(byte *)(*(int *)(param_1 + 0x56) + 0x38) &
                         *(byte *)*(undefined4 *)(param_1 + 0x52)) >>
                        (*(byte *)(*(int *)(param_1 + 0x56) + 0x3a) & 0x1f)) << 3) & 0x78;
  iVar2 = uVar1 + *(int *)(param_1 + 0x2c);
  local_a = CONCAT11(*(undefined1 *)(iVar2 + 5),
                     *(undefined1 *)((int)*(undefined4 *)(param_1 + 0x2c) + uVar1 + 7));
  return (ulong)CONCAT12(*(undefined1 *)(iVar2 + 3),local_a);
}


