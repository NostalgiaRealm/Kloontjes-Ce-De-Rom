
/* ==== FUN_004f7fee @ 004f7fee ==== 
 * signature: undefined __stdcall FUN_004f7fee(undefined4 param_1)
 * body: 004f7fee-004f8060
 */

void FUN_004f7fee(undefined4 param_1)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = DAT_0052e60a;
  iVar2 = DAT_0052e592;
  if ((*(byte *)(DAT_0052e60a + 0x5f20) & 1) == 0) {
    FUN_0043477a(param_1,'\x01');
    if (DAT_0052e592 != iVar2) {
      iVar3 = DAT_0052e60a;
    }
    puVar1 = (uint *)(iVar3 + 0x2ef8);
    if ((*puVar1 & 2) != 0) {
      *puVar1 = *puVar1 & 0xfffffffd;
      *(undefined1 *)(iVar3 + 0x36) = 0;
      *(undefined2 *)(iVar3 + 0x34) = 0;
    }
    if ((*puVar1 & 4) != 0) {
      *puVar1 = *puVar1 & 0xfffffffb;
    }
    if ((*(byte *)puVar1 & 0x20) != 0) {
      _memset((void *)(iVar3 + 0x90),0,0x18);
    }
  }
  return;
}


