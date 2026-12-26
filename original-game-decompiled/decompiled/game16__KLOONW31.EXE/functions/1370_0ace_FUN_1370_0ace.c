
/* ==== FUN_1370_0ace @ 1370:0ace ==== 
 * signature: undefined2 __stdcall16far FUN_1370_0ace(long * param_1)
 * body: 1370:0ace-1370:0b28;1370:0b2a-1370:0b3a
 */

undefined2 __stdcall16far FUN_1370_0ace(long *param_1)

{
  long *plVar1;
  long *plVar2;
  int iVar3;
  long *plVar4;
  long *plVar5;
  undefined2 unaff_SS;
  long local_c;
  int local_8;
  uint local_6;
  uint local_4;
  
  plVar5 = &local_c;
  plVar4 = (long *)&stack0x0008;
  for (iVar3 = 2; iVar3 != 0; iVar3 = iVar3 + -1) {
    plVar2 = plVar5;
    plVar5 = plVar5 + 1;
    plVar1 = plVar4;
    plVar4 = plVar4 + 1;
    *plVar2 = *plVar1;
  }
  *(int *)plVar5 = (int)*plVar4;
  if (((local_4 & 0x7fff) == 0x7fff) &&
     ((local_c != 0 || ((local_6 & 0x7fff) != 0 || local_8 != 0)))) {
    if (param_1 != (long *)0x0) {
      *param_1 = local_c;
    }
    if ((local_6 & 0xc000) != 0) {
      return 1;
    }
    return 0;
  }
  return 0xffff;
}


