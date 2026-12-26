
/* ==== FUN_00435004 @ 00435004 ==== 
 * signature: undefined __stdcall FUN_00435004(undefined4 param_1)
 * body: 00435004-00435036
 */

void FUN_00435004(undefined4 param_1)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = FUN_0041701e(param_1);
  uVar1 = FUN_004dc388((ushort *)(iVar2 + 0x1e));
  if ((char)uVar1 != '\0') {
    *(byte *)(iVar2 + 0xf) = *(byte *)(iVar2 + 0xf) | 1;
  }
  if ((*(byte *)(iVar2 + 0xf) & 1) != 0) {
    FUN_004ac878((short *)(iVar2 + 0x1e),(undefined2 *)(iVar2 + 0x2e));
  }
  return;
}


