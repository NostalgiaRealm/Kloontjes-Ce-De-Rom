
/* ==== FUN_1198_0928 @ 1198:0928 ==== 
 * signature: undefined __stdcall16far FUN_1198_0928(int param_1)
 * body: 1198:0928-1198:0959
 */

void __stdcall16far FUN_1198_0928(int param_1)

{
  long *plVar1;
  int *piVar2;
  int iVar3;
  undefined2 unaff_SS;
  
  piVar2 = (int *)*(undefined4 *)&DAT_1628_0bea;
  iVar3 = *piVar2 + param_1 * 0x168;
  if (((int *)piVar2)[1] != 0 || iVar3 != 0x154) {
    plVar1 = (long *)(iVar3 + -0x12);
    *plVar1 = *plVar1 + 1;
  }
  return;
}


