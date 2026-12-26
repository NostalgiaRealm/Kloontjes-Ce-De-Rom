
/* ==== FUN_15f0_90e4 @ 15f0:90e4 ==== 
 * signature: int __stdcall16far FUN_15f0_90e4(long * param_1, undefined4 * param_2, undefined2 param_3)
 * body: 15f0:90e4-15f0:912a;15f0:912c-15f0:9162;15f0:9164-15f0:9178
 */

int __stdcall16far FUN_15f0_90e4(long *param_1,undefined4 *param_2,undefined2 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  
  iVar2 = FUN_15e8_c1ee(0x65,param_1);
  if (iVar2 == 0) {
    uVar4 = (undefined2)((ulong)param_1 >> 0x10);
    if (*(int *)((int)*param_2 + 0x14) == *(int *)0xbcfc) {
      iVar2 = FUN_15e8_c222(*(undefined2 *)((int)*param_2 + 0x12),(long *)param_1,uVar4);
    }
    else {
      iVar2 = FUN_15f0_9062(param_1,(undefined4 *)CONCAT22(param_3,param_2));
    }
    if (iVar2 == 0) {
      uVar3 = (undefined2)((ulong)*param_2 >> 0x10);
      iVar2 = (int)*param_2;
      puVar1 = (undefined4 *)*(int *)(iVar2 + 0x22);
      iVar2 = *(int *)(iVar2 + 0x24);
      if (iVar2 == 0 && puVar1 == (undefined4 *)0x0) {
        iVar2 = FUN_15e8_c1ee(2,param_1);
      }
      else {
        iVar2 = FUN_15e8_c46a((undefined4 *)CONCAT22(iVar2,puVar1),(long *)param_1,uVar4);
      }
    }
  }
  return iVar2;
}


