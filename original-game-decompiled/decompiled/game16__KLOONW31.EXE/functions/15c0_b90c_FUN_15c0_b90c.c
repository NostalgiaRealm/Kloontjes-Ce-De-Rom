
/* ==== FUN_15c0_b90c @ 15c0:b90c ==== 
 * signature: undefined __stdcall16far FUN_15c0_b90c(undefined4 * param_1)
 * body: 15c0:b90c-15c0:b962
 */

void __stdcall16far FUN_15c0_b90c(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined2 uVar5;
  
  uVar5 = (undefined2)((ulong)*param_1 >> 0x10);
  iVar4 = (int)*param_1;
  if ((*(int *)(iVar4 + 0x1c) < 0) && (*(long *)(iVar4 + 0x18) != 0)) {
    piVar3 = (int *)*(undefined4 *)(iVar4 + 0x18);
    iVar1 = *piVar3;
    iVar2 = ((int *)piVar3)[1];
    *(undefined4 *)(iVar4 + 0x1e) = *(undefined4 *)(iVar1 + 6);
    *(undefined4 *)(iVar4 + 0x22) = *(undefined4 *)(iVar1 + 10);
    *(undefined1 *)(iVar4 + 0x33) =
         *(undefined1 *)((int)*(undefined4 *)*(undefined4 *)(iVar4 + 0x18) + 0x20);
    *(undefined2 *)(iVar4 + 0x1c) =
         *(undefined2 *)((int)*(undefined4 *)*(undefined4 *)(iVar4 + 0x18) + 4);
  }
  return;
}


