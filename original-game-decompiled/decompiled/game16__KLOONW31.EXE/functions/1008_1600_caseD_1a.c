
/* ==== switchD_1008:34ff::caseD_1a @ 1008:1600 ==== 
 * signature: undefined __stdcall16near caseD_1a(void)
 * body: 1008:1600-1008:1647
 */

/* WARNING: Removing unreachable block (ram,0x10081623) */
/* WARNING: Removing unreachable block (ram,0x1008160d) */
/* WARNING: Removing unreachable block (ram,0x1008163c) */

void switchD_1008:34ff::caseD_1a(void)

{
  int *piVar1;
  code *pcVar2;
  int in_BX;
  int unaff_SI;
  
  piVar1 = (int *)(in_BX + unaff_SI + 0x4202);
  *piVar1 = *piVar1 >> 1;
  pcVar2 = (code *)swi(0x21);
  (*pcVar2)();
  pcVar2 = (code *)swi(0x21);
  (*pcVar2)();
  pcVar2 = (code *)swi(0x21);
  (*pcVar2)();
  FUN_1008_16f5();
  return;
}


