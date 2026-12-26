
/* ==== FUN_1030_07c8 @ 1030:07c8 ==== 
 * signature: undefined2 __cdecl16far FUN_1030_07c8(void)
 * body: 1030:07c8-1030:0892;1030:0894-1030:089e
 */

uint __cdecl16far FUN_1030_07c8(void)

{
  uint uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 local_6;
  
  uVar3 = (undefined2)((ulong)DAT_1628_2592 >> 0x10);
  iVar2 = (int)DAT_1628_2592;
  uVar1 = *(uint *)(iVar2 + 0x8a);
  local_6 = (undefined4 *)CONCAT22(DAT_1628_1fba,(undefined4 *)0x4660);
  if (*(uint *)((int)*(undefined4 *)0x4660 + 0x5f1a) == uVar1) {
LAB_1030_07ec:
    return uVar1 & 0xff00;
  }
  if (*(int *)(iVar2 + 0x8a) == -1) {
    *(undefined2 *)(iVar2 + 0x8a) = 0xfffe;
  }
  else {
    *(undefined1 *)(iVar2 + 0x7db) = 1;
    *(undefined1 *)((int)DAT_1628_2592 + 0x7dd) = 0;
    *(undefined1 *)((int)DAT_1628_2592 + 0x80a) = 1;
    if (*(char *)0x45e6 == '\0') {
      *(undefined1 *)((int)DAT_1628_2592 + 0x808) = 2;
      FUN_1038_0092('\x01',0x10);
    }
    *(undefined1 *)((int)DAT_1628_2592 + 0x80a) = 0;
    uVar3 = (undefined2)((ulong)DAT_1628_2592 >> 0x10);
    uVar1 = *(uint *)((int)DAT_1628_2592 + 0x8a);
    if (*(uint *)((int)*local_6 + 0x5f1a) == uVar1) goto LAB_1030_07ec;
    if (*(char *)((int)DAT_1628_2592 + 0x7dd) == '\0') {
      if (*(char *)((int)*local_6 + 0x5f33) == '\0') {
        uVar1 = *(int *)((int)*local_6 + 0x5f1a) + 1;
      }
      else {
        uVar1 = 1;
      }
      uVar1 = FUN_15d0_d374(uVar1,(int)*local_6,(int)((ulong)*local_6 >> 0x10));
    }
  }
  return CONCAT11((char)(uVar1 >> 8),1);
}


