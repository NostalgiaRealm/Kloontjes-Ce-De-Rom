
/* ==== FUN_1358_0ac4 @ 1358:0ac4 ==== 
 * signature: undefined __stdcall16far FUN_1358_0ac4(int param_1)
 * body: 1358:0ac4-1358:0b1d
 */

void __stdcall16far FUN_1358_0ac4(int param_1)

{
  undefined4 uVar1;
  long *plVar2;
  int iVar3;
  undefined2 unaff_SS;
  
  iVar3 = 0;
  plVar2 = (long *)0xf798;
  while ((*plVar2 == 0 || (*(int *)((int)*plVar2 + 8) != param_1))) {
    iVar3 = iVar3 + 1;
    plVar2 = plVar2 + 1;
    if ((long *)0xf897 < plVar2) {
      return;
    }
  }
  uVar1 = *(undefined4 *)(iVar3 * 4 + -0x868);
  FUN_1138_005a((int)uVar1,(int)((ulong)uVar1 >> 0x10));
  *(undefined4 *)(iVar3 * 4 + -0x868) = 0;
  return;
}


