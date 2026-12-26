
/* ==== FUN_1038_0120 @ 1038:0120 ==== 
 * signature: undefined __cdecl16far FUN_1038_0120(void)
 * body: 1038:0120-1038:0161
 */

void __cdecl16far FUN_1038_0120(void)

{
  int *piVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)DAT_1628_2592 >> 0x10);
  if (*(int *)((int)DAT_1628_2592 + 0x806) < 2) {
    piVar1 = (int *)((int)DAT_1628_2592 + 0x806);
    *piVar1 = *piVar1 + 1;
    if (*(char *)((int)DAT_1628_2592 + 0x4f) != '\0') {
      FUN_1038_0000(0xe);
    }
    FUN_1038_0092('\x01',0xf);
    *(undefined1 *)((int)DAT_1628_2592 + 0x808) = 1;
    piVar1 = (int *)((int)DAT_1628_2592 + 0x806);
    *piVar1 = *piVar1 + -1;
  }
  return;
}


