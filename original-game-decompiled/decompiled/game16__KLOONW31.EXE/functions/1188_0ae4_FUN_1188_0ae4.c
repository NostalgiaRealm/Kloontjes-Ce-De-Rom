
/* ==== FUN_1188_0ae4 @ 1188:0ae4 ==== 
 * signature: undefined __stdcall16far FUN_1188_0ae4(undefined4 * param_1)
 * body: 1188:0ae4-1188:0b3b
 */

void __stdcall16far FUN_1188_0ae4(undefined4 *param_1)

{
  long *plVar1;
  int iVar2;
  long *plVar3;
  int iVar4;
  undefined2 uVar5;
  
  plVar1 = *(long **)param_1;
  iVar2 = *(int *)((int)(undefined4 *)param_1 + 2);
  *param_1 = 0;
  if (iVar2 != 0 || plVar1 != (long *)0x0) {
    FUN_15e0_bdaa(plVar1,iVar2);
    uVar5 = (undefined2)((ulong)*plVar1 >> 0x10);
    iVar4 = (int)*plVar1;
    plVar3 = (long *)*(undefined2 *)(iVar4 + 4);
    iVar4 = *(int *)(iVar4 + 6);
    if (iVar4 != 0 || plVar3 != (long *)0x0) {
      FUN_11c8_00c2(plVar3,iVar4);
    }
    FUN_1058_0774((long *)CONCAT22(iVar2,plVar1));
  }
  return;
}


