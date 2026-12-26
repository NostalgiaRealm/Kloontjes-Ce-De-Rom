
/* ==== FUN_15d0_48d4 @ 15d0:48d4 ==== 
 * signature: undefined __stdcall16far FUN_15d0_48d4(int param_1, undefined2 param_2)
 * body: 15d0:48d4-15d0:4942
 */

void __stdcall16far FUN_15d0_48d4(int param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  undefined2 uVar3;
  
  if (*(int *)((int)*(undefined4 *)(param_1 + 0x6e) + 8) != 0) {
    uVar2 = (undefined2)((ulong)*(undefined4 *)(param_1 + 0x6e) >> 0x10);
    iVar1 = (int)*(undefined4 *)(param_1 + 0x6e);
    uVar3 = *(undefined2 *)(iVar1 + 8);
    iVar1 = SELECTOBJECT(unaff_CS,*(undefined2 *)(iVar1 + 10));
    if (iVar1 != 0) {
      DELETEOBJECT(0x1778,iVar1,uVar3);
    }
    uVar2 = (undefined2)((ulong)*(undefined4 *)(param_1 + 0x6e) >> 0x10);
    iVar1 = (int)*(undefined4 *)(param_1 + 0x6e);
    uVar3 = *(undefined2 *)(iVar1 + 8);
    SELECTPALETTE(0x1778,1,*(undefined2 *)(iVar1 + 0xc));
    DELETEDC(0x1778,*(undefined2 *)((int)*(undefined4 *)(param_1 + 0x6e) + 8),uVar3);
    *(undefined2 *)((int)*(undefined4 *)(param_1 + 0x6e) + 8) = 0;
  }
  return;
}


