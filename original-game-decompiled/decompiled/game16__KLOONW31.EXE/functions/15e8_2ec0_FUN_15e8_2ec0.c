
/* ==== FUN_15e8_2ec0 @ 15e8:2ec0 ==== 
 * signature: undefined2 __stdcall16far FUN_15e8_2ec0(int param_1, int param_2, int param_3)
 * body: 15e8:2ec0-15e8:2f2a;15e8:2f2c-15e8:2f8a;15e8:2f8c-15e8:2fc6;15e8:2fc8-15e8:2fd8;15e8:2fda-15e8:2feb
 */

undefined2 __stdcall16far FUN_15e8_2ec0(int param_1,int param_2,int param_3)

{
  undefined2 uVar1;
  uint *puVar2;
  int iVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  int *piVar6;
  
  if (param_3 == 0 && param_2 == 0) {
    return 0xfffe;
  }
  if (*(long *)(param_2 + 0x1c) == 0) {
    *(undefined2 *)(param_2 + 0x1c) = 0xa6a0;
    *(undefined2 *)(param_2 + 0x1e) = (uint *)&UINT_1628_1610;
  }
  if (*(long *)(param_2 + 0x20) == 0) {
    *(undefined2 *)(param_2 + 0x20) = 0xa6b4;
    *(undefined2 *)(param_2 + 0x22) = (uint *)&UINT_1628_1610;
  }
  uVar5 = (*(code *)*(undefined2 *)(param_2 + 0x1c))();
  iVar3 = (int)((ulong)uVar5 >> 0x10);
  *(undefined2 *)(param_2 + 0x18) = (int)uVar5;
  *(int *)(param_2 + 0x1a) = iVar3;
  if (iVar3 != 0 || *(int *)(param_2 + 0x18) != 0) {
    uVar1 = 0;
    *(undefined4 *)((int)*(undefined4 *)(param_2 + 0x18) + 0xe) = 0;
    *(undefined2 *)((int)*(undefined4 *)(param_2 + 0x18) + 10) = 0;
    if (param_1 < 0) {
      param_1 = -param_1;
      *(undefined2 *)((int)*(undefined4 *)(param_2 + 0x18) + 10) = 1;
    }
    if ((param_1 < 8) || (0xf < param_1)) {
      FUN_15e8_2e4e(param_2,param_3);
      return 0xfffe;
    }
    *(int *)((int)*(undefined4 *)(param_2 + 0x18) + 0xc) = param_1;
    uVar4 = (undefined2)((ulong)*(undefined4 *)(param_2 + 0x18) >> 0x10);
    iVar3 = (int)*(undefined4 *)(param_2 + 0x18);
    if (*(int *)(iVar3 + 10) == 0) {
      uVar1 = 0x7838;
      puVar2 = (uint *)&UINT_1628_15c0;
    }
    else {
      puVar2 = (uint *)0x0;
    }
    piVar6 = FUN_15e8_1014(1 << ((byte)param_1 & 0x1f),CONCAT22(puVar2,uVar1),
                           CONCAT22(param_3,param_2));
    *(undefined2 *)(iVar3 + 0xe) = (int *)piVar6;
    *(undefined2 *)(iVar3 + 0x10) = (int)((ulong)piVar6 >> 0x10);
    if (*(long *)((int)*(undefined4 *)(param_2 + 0x18) + 0xe) != 0) {
      FUN_15e8_2de6(param_2,param_3);
      return 0;
    }
    FUN_15e8_2e4e(param_2,param_3);
  }
  return 0xfffc;
}


