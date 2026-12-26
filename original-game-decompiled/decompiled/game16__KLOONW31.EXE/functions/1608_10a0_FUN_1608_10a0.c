
/* ==== FUN_1608_10a0 @ 1608:10a0 ==== 
 * signature: undefined __cdecl16far FUN_1608_10a0(void)
 * body: 1608:10a0-1608:1106
 */

void __cdecl16far FUN_1608_10a0(void)

{
  undefined2 *puVar1;
  
  if (DAT_1620_d038 != 0) {
    puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)0xd038 + 8);
    (*(code *)*puVar1)();
  }
  DAT_1620_d038 = 0;
  if (DAT_1620_d034 != 0) {
    puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)0xd034 + 8);
    (*(code *)*puVar1)();
  }
  *(undefined4 *)0xd034 = 0;
  return;
}


