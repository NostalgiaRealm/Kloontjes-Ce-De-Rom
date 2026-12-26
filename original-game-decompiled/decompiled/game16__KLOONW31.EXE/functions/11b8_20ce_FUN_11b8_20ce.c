
/* ==== FUN_11b8_20ce @ 11b8:20ce ==== 
 * signature: int __cdecl16far FUN_11b8_20ce(void)
 * body: 11b8:20ce-11b8:2116;11b8:2118-11b8:2123
 */

int __cdecl16far FUN_11b8_20ce(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined2 uVar4;
  
  if (*(char *)0x784e != '\0') {
    uVar4 = (undefined2)((ulong)*(undefined4 *)*(undefined4 *)0x779a >> 0x10);
    iVar3 = (int)*(undefined4 *)*(undefined4 *)0x779a;
    iVar1 = *(int *)(iVar3 + 4);
    if (-1 < iVar1) {
      if (iVar1 < 2) {
        uVar2 = *(undefined4 *)*(undefined4 *)(iVar3 + 0x16);
        DAT_1628_26de = (1 << (*(byte *)((int)uVar2 + 0x20) & 0x1f)) + -1;
        return DAT_1628_26de;
      }
      if (iVar1 == 2) {
        DAT_1628_26de = 0xff;
        return 0xff;
      }
    }
  }
  DAT_1628_26de = 1;
  return 1;
}


