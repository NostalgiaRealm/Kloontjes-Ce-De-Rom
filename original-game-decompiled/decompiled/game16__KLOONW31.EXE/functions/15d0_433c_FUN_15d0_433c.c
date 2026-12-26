
/* ==== FUN_15d0_433c @ 15d0:433c ==== 
 * signature: undefined __stdcall16far FUN_15d0_433c(uint param_1, int * param_2, undefined2 param_3, int param_4, undefined2 param_5)
 * body: 15d0:433c-15d0:4402;15d0:4404-15d0:4419
 */

void __stdcall16far
FUN_15d0_433c(uint param_1,int *param_2,undefined2 param_3,int param_4,undefined2 param_5)

{
  uint uVar1;
  undefined2 uVar2;
  int iVar3;
  long lVar4;
  undefined4 uVar5;
  
  uVar1 = FUN_1218_08c4(param_1,(int *)CONCAT22(param_3,param_2));
  lVar4 = (long)(param_2[2] - *param_2) * (long)(int)uVar1;
  if (*(long *)(param_4 + 6) == 0) {
    uVar2 = FUN_1070_038e(0);
    iVar3 = FUN_15e0_e67c(2,0,0,0,0,param_2,param_3,0,(int *)CONCAT22(param_5,(int *)(param_4 + 6)))
    ;
    *(int *)0x4656 = iVar3;
    FUN_1070_038e((char)uVar2);
  }
  if (*(int *)0x4656 == 0) {
    uVar5 = FUN_15d0_a4c6((int)*(undefined4 *)(param_4 + 6),
                          (int)((ulong)*(undefined4 *)(param_4 + 6) >> 0x10));
    *(undefined2 *)(param_4 + 0xe) = (int)uVar5;
    *(undefined2 *)(param_4 + 0x10) = (int)((ulong)uVar5 >> 0x10);
    FUN_1060_076e(1,lVar4);
  }
  if (*(int *)0x4656 == 0) {
    *(long *)(param_4 + 10) = lVar4;
    return;
  }
  *(undefined4 *)(param_4 + 10) = 0;
  *(undefined4 *)(param_4 + 6) = 0;
  return;
}


