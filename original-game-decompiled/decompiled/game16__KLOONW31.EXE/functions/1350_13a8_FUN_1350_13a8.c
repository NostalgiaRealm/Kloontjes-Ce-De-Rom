
/* ==== FUN_1350_13a8 @ 1350:13a8 ==== 
 * signature: undefined __stdcall16far FUN_1350_13a8(uint param_1, undefined * param_2, int * param_3, undefined2 param_4)
 * body: 1350:13a8-1350:143a
 */

void __stdcall16far FUN_1350_13a8(uint param_1,undefined *param_2,int *param_3,undefined2 param_4)

{
  int iVar1;
  char *pcVar2;
  uint *puVar3;
  int *piVar4;
  int iVar5;
  
  iVar1 = FUN_1008_0e4c(param_1);
  iVar1 = FUN_1078_031e((ulong)(uint)((iVar1 / 4 + 2) * 8),2);
  if (iVar1 != 0) {
    iVar5 = iVar1;
    piVar4 = (int *)GLOBALLOCK();
    puVar3 = (uint *)&UINT_1628_1610;
    pcVar2 = FUN_1610_a6c4(piVar4,param_1,param_2,(int *)CONCAT22(param_4,param_3));
    if (pcVar2 != (char *)0x0) {
      puVar3 = (uint *)((char *)s__C_FILE_INFO__1628_11fe + 2);
      FUN_1200_0e7a((int *)piVar4,(int)((ulong)piVar4 >> 0x10),pcVar2);
    }
    GLOBALUNLOCK(puVar3,iVar1,iVar5);
    FUN_10c0_056a(iVar1);
  }
  return;
}


