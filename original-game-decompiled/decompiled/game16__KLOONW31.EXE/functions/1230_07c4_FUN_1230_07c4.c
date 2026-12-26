
/* ==== FUN_1230_07c4 @ 1230:07c4 ==== 
 * signature: undefined2 __stdcall16far FUN_1230_07c4(void)
 * body: 1230:07c4-1230:080d
 */

undefined2 __stdcall16far FUN_1230_07c4(void)

{
  long *plVar1;
  int iVar2;
  long *plVar3;
  undefined2 unaff_SS;
  long local_c;
  int local_8;
  uint local_6;
  uint local_4;
  
  plVar3 = &local_c;
  for (iVar2 = 2; register0x00000010 = (BADSPACEBASE *)((int)register0x00000010 + 4), iVar2 != 0;
      iVar2 = iVar2 + -1) {
    plVar1 = plVar3;
    plVar3 = plVar3 + 1;
    *plVar1 = *(long *)register0x00000010;
  }
  *(int *)plVar3 = (int)*(long *)register0x00000010;
  if (((local_c == 0) && ((local_6 & 0x7fff) == 0 && local_8 == 0)) &&
     ((local_4 & 0x7fff) == 0x7fff)) {
    return 1;
  }
  return 0;
}


