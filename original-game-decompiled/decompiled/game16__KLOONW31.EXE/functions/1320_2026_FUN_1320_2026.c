
/* ==== FUN_1320_2026 @ 1320:2026 ==== 
 * signature: undefined __stdcall16far FUN_1320_2026(void)
 * body: 1320:2026-1320:2062;1320:2064-1320:2087
 */

void __stdcall16far FUN_1320_2026(void)

{
  int iVar1;
  undefined2 unaff_SS;
  undefined2 local_6;
  undefined2 local_4;
  
  if (*(int *)((int)*(undefined4 *)&DAT_1628_0b8a + 0x2ba) != -1) {
    GETCURSORPOS();
    *(undefined2 *)((int)(undefined4 *)&DAT_1628_2a6c + 2) = local_6;
    *(undefined2 *)(undefined4 *)&DAT_1628_2a6c = local_4;
    iVar1 = GETKEYSTATE(0x1778,1);
    if (iVar1 < 0) {
      *(byte *)&DAT_1628_2bf8 = *(byte *)&DAT_1628_2bf8 & 0x7f;
    }
    else {
      *(byte *)&DAT_1628_2bf8 = *(byte *)&DAT_1628_2bf8 | 0x80;
    }
    FUN_1320_1dda(0x100,0,*(undefined2 *)((int)*(undefined4 *)&DAT_1628_0b8a + 0x2be),0x121);
  }
  return;
}


