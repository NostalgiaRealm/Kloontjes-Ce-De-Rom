
/* ==== FUN_1340_33c6 @ 1340:33c6 ==== 
 * signature: undefined __stdcall16far FUN_1340_33c6(ulong * param_1, undefined4 * param_2)
 * body: 1340:33c6-1340:3430
 */

void __stdcall16far FUN_1340_33c6(ulong *param_1,undefined4 *param_2)

{
  ulong *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  ulong *puVar5;
  
  if (param_2 != (undefined4 *)0x0) {
    iVar2 = *(int *)((int)(undefined4 *)param_2 + 2);
    iVar3 = (int)*param_2;
    if (iVar2 != 0 || iVar3 != 0) {
      iVar4 = *(int *)(iVar3 + 6) + 1;
      puVar5 = (ulong *)param_1;
      do {
        puVar1 = puVar5;
        puVar5 = puVar5 + 1;
        *puVar1 = (ulong)CONCAT21(CONCAT11(*(undefined1 *)(iVar3 + 0xb),*(undefined1 *)(iVar3 + 0xd)
                                          ),*(undefined1 *)(iVar3 + 0xf));
        iVar4 = iVar4 + -1;
        iVar3 = iVar3 + 8;
      } while (iVar4 != 0);
    }
  }
  return;
}


