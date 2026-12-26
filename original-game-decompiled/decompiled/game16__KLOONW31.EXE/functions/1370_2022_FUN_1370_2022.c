
/* ==== FUN_1370_2022 @ 1370:2022 ==== 
 * signature: undefined __stdcall16far FUN_1370_2022(void)
 * body: 1370:2022-1370:203c;1370:203e-1370:2070
 */

void __stdcall16far FUN_1370_2022(void)

{
  int iVar1;
  undefined2 unaff_SS;
  
  iVar1 = OPENCLIPBOARD();
  if (iVar1 != 0) {
    (*(code *)*(undefined2 *)0xbe)(0x1778,&stack0x000c);
    CLOSECLIPBOARD(0x1778);
  }
  return;
}


