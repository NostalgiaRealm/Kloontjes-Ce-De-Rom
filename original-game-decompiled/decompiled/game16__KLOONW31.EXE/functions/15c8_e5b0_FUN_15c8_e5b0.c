
/* ==== FUN_15c8_e5b0 @ 15c8:e5b0 ==== 
 * signature: undefined __stdcall16far FUN_15c8_e5b0(long param_1, long param_2, int param_3, undefined2 param_4)
 * body: 15c8:e5b0-15c8:e5e2;15c8:e5e4-15c8:e607
 */

void __stdcall16far FUN_15c8_e5b0(long param_1,long param_2,int param_3,undefined2 param_4)

{
  int iVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  if (param_2 == -1) {
    uVar3 = FUN_15c8_e55c(param_1,CONCAT22(param_4,param_3));
    uVar2 = (undefined2)((ulong)*(undefined4 *)(param_3 + 0x16) >> 0x10);
    iVar1 = (int)*(undefined4 *)(param_3 + 0x16);
    *(undefined2 *)(iVar1 + 0x10) = (int)uVar3;
    *(undefined2 *)(iVar1 + 0x12) = (int)((ulong)uVar3 >> 0x10);
    return;
  }
  uVar4 = CONCAT22(param_4,param_3);
  uVar3 = FUN_15c8_e55c(param_1,CONCAT22(param_4,param_3));
  FUN_15c8_e58e(uVar3,param_2,uVar4);
  return;
}


