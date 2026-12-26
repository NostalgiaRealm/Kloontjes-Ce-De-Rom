
/* ==== FUN_15e0_8cd8 @ 15e0:8cd8 ==== 
 * signature: undefined __stdcall16far FUN_15e0_8cd8(undefined2 * param_1)
 * body: 15e0:8cd8-15e0:8d17
 */

void __stdcall16far FUN_15e0_8cd8(undefined2 *param_1)

{
  long *plVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 uVar4;
  
  uVar4 = (undefined2)((ulong)DAT_1628_2592 >> 0x10);
  iVar3 = (int)DAT_1628_2592;
  plVar1 = (long *)*(undefined2 *)(iVar3 + 0x40);
  uVar2 = *(undefined2 *)(iVar3 + 0x42);
  if (*(int *)(iVar3 + 0x7f0) != 3) {
    plVar1 = (long *)0x0;
    uVar2 = 0;
  }
  iVar3 = FUN_1488_0ee0('\0',(long *)CONCAT22(uVar2,plVar1),0x400,0x56577463,param_1);
  *(int *)0x4656 = iVar3;
  return;
}


