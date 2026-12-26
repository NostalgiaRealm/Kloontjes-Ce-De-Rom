
/* ==== FUN_15e0_682c @ 15e0:682c ==== 
 * signature: char __stdcall16far FUN_15e0_682c(long * param_1)
 * body: 15e0:682c-15e0:685b
 */

char __stdcall16far FUN_15e0_682c(long *param_1)

{
  long *plVar1;
  long *plVar2;
  undefined2 uVar3;
  int iVar4;
  long *plVar5;
  long *plVar6;
  
  plVar5 = (long *)0x7978;
  plVar6 = (long *)param_1;
  for (iVar4 = 0x46; iVar4 != 0; iVar4 = iVar4 + -1) {
    plVar2 = plVar6;
    plVar6 = plVar6 + 1;
    plVar1 = plVar5;
    plVar5 = plVar5 + 1;
    *plVar2 = *plVar1;
  }
  uVar3 = FUN_1180_0242(param_1);
  return '\x01' - ((char)uVar3 == '\0');
}


