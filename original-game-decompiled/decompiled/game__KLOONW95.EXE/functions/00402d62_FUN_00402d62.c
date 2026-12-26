
/* ==== FUN_00402d62 @ 00402d62 ==== 
 * signature: uint * __stdcall FUN_00402d62(undefined4 param_1, int param_2)
 * body: 00402d62-00402de9
 */

uint * FUN_00402d62(undefined4 param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 unaff_EBP;
  uint *puVar5;
  short local_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  iVar2 = FUN_0041701e(param_1);
  puVar5 = (uint *)0x0;
  if (iVar2 != 0) {
    cVar1 = FUN_00413014(iVar2);
    if (cVar1 == '\0') {
      uVar3 = FUN_0041f7c6(param_1,&local_6);
      if ((char)uVar3 == '\0') {
        return (uint *)0x0;
      }
      FUN_0041f71c(param_1,local_6);
    }
    uVar4 = FUN_0040fc23(*(uint *)(iVar2 + 0x20),'\x0f',2);
    if (uVar4 == 0) {
      puVar5 = FUN_00443dad(iVar2,param_1,*(WORD *)(param_2 + 0x1a));
    }
    else if (uVar4 == 1) {
      puVar5 = FUN_00441d86(iVar2,param_1,*(WORD *)(param_2 + 0x1a));
    }
  }
  return puVar5;
}


