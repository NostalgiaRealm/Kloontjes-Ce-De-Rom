
/* ==== FUN_15f0_9916 @ 15f0:9916 ==== 
 * signature: undefined __stdcall16far FUN_15f0_9916(int param_1, undefined4 * param_2, undefined2 param_3)
 * body: 15f0:9916-15f0:99aa
 */

void __stdcall16far FUN_15f0_9916(int param_1,undefined4 *param_2,undefined2 param_3)

{
  undefined2 uVar1;
  undefined4 uVar2;
  long lVar3;
  int iVar4;
  undefined2 uVar6;
  int iVar5;
  
  uVar2 = *param_2;
  uVar1 = *(undefined2 *)((int)param_2 + 2);
  iVar5 = (int)uVar2;
  iVar4 = iVar5 + param_1 * 0xc;
  lVar3 = *(long *)(iVar4 + 100);
  *(undefined4 *)(iVar4 + 0x60) = 0;
  *(undefined4 *)(iVar4 + 100) = 0xffffffff;
  *(undefined2 *)(iVar4 + 0x68) = 0;
  uVar6 = (undefined2)((ulong)uVar2 >> 0x10);
  *(undefined2 *)(iVar4 + 0x6a) = *(undefined2 *)(iVar5 + 0x28);
  *(int *)(iVar5 + 0x28) = param_1;
  *(byte *)(iVar5 + 0x26) = *(byte *)(iVar5 + 0x26) | 1;
  if (lVar3 != -1) {
    if (*(long *)(iVar5 + 0x18) != 0) {
      FUN_15c8_f020(lVar3,*(undefined4 *)(iVar5 + 0x18));
    }
  }
  return;
}


