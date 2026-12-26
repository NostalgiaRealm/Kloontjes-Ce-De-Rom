
/* ==== FUN_14a8_0b48 @ 14a8:0b48 ==== 
 * signature: undefined __stdcall16far FUN_14a8_0b48(int param_1)
 * body: 14a8:0b48-14a8:0bb4
 */

void __stdcall16far FUN_14a8_0b48(int param_1)

{
  long *plVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined2 uVar6;
  
  puVar2 = (undefined4 *)*(long *)((int)DAT_1628_2592 + 0x38);
  if (((puVar2 != (undefined4 *)0x0) && (0 < param_1)) && (param_1 < 9)) {
    iVar4 = param_1 * 0x10;
    uVar3 = *puVar2;
    if (*(long *)(iVar4 + (int)uVar3 + -0x10) == 0) {
      FUN_14a8_0656(param_1);
    }
    uVar3 = *(undefined4 *)*(undefined4 *)((int)DAT_1628_2592 + 0x38);
    uVar6 = (undefined2)((ulong)uVar3 >> 0x10);
    iVar5 = (int)uVar3;
    plVar1 = (long *)*(undefined2 *)(iVar5 + iVar4 + -0x10);
    iVar4 = *(int *)(iVar5 + iVar4 + -0xe);
    if (iVar4 != 0 || plVar1 != (long *)0x0) {
      FUN_10f0_0e4a(plVar1,iVar4);
    }
  }
  return;
}


