
/* ==== FUN_1610_816a @ 1610:816a ==== 
 * signature: undefined __stdcall16far FUN_1610_816a(long * param_1, int param_2)
 * body: 1610:816a-1610:81c1
 */

void __stdcall16far FUN_1610_816a(long *param_1,int param_2)

{
  long *plVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 local_8;
  
  if (param_2 != 0 || param_1 != (long *)0x0) {
    local_8 = *(int *)((int)*param_1 + 8);
    if (0 < local_8) {
      iVar3 = 0;
      do {
        uVar4 = (undefined2)((ulong)*param_1 >> 0x10);
        iVar2 = (int)*param_1;
        plVar1 = (long *)*(int *)(iVar2 + iVar3 + 0x14);
        iVar2 = *(int *)(iVar2 + iVar3 + 0x16);
        if (iVar2 != 0 || plVar1 != (long *)0x0) {
          FUN_1120_0780((long *)CONCAT22(iVar2,plVar1));
        }
        iVar3 = iVar3 + 4;
        local_8 = local_8 + -1;
      } while (local_8 != 0);
    }
    FUN_1058_0774((long *)CONCAT22(param_2,param_1));
  }
  return;
}


