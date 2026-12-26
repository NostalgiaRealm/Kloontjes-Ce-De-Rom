
/* ==== FUN_1018_129a @ 1018:129a ==== 
 * signature: undefined __stdcall16far FUN_1018_129a(void)
 * body: 1018:129a-1018:133f
 */

void __stdcall16far FUN_1018_129a(void)

{
  long lVar1;
  int iVar2;
  undefined2 local_8;
  
  iVar2 = *(int *)0x4660;
  local_8 = *(undefined2 *)0x4662;
  lVar1 = *(long *)0x45e8;
  if ((*(byte *)(iVar2 + 0x5f20) & 1) == 0) {
    FUN_1018_111a('\x01');
    if (*(long *)0x45e8 != lVar1) {
      iVar2 = *(int *)0x4660;
      local_8 = *(undefined2 *)0x4662;
    }
    if ((*(byte *)(iVar2 + 0x2ef8) & 2) != 0) {
      *(byte *)(iVar2 + 0x2ef8) = *(byte *)(iVar2 + 0x2ef8) & 0xfd;
      *(undefined1 *)(iVar2 + 0x36) = 0;
      *(undefined2 *)(iVar2 + 0x34) = 0;
    }
    if ((*(byte *)(iVar2 + 0x2ef8) & 4) != 0) {
      *(byte *)(iVar2 + 0x2ef8) = *(byte *)(iVar2 + 0x2ef8) & 0xfb;
    }
    if ((*(byte *)(iVar2 + 0x2ef8) & 0x20) != 0) {
      FUN_1120_0bea(0x18,(undefined2 *)CONCAT22(local_8,(undefined2 *)(iVar2 + 0x90)));
    }
  }
  return;
}


