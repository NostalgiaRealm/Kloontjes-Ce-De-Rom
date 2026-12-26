
/* ==== FUN_15e0_ef5a @ 15e0:ef5a ==== 
 * signature: undefined __stdcall16far FUN_15e0_ef5a(undefined4 * param_1, int param_2)
 * body: 15e0:ef5a-15e0:f01d
 */

void __stdcall16far FUN_15e0_ef5a(undefined4 *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  long local_6;
  
  if (param_2 != 0 || param_1 != (undefined4 *)0x0) {
    *(undefined4 *)((int)*param_1 + 0x30) = 0;
    uVar3 = (undefined2)((ulong)*param_1 >> 0x10);
    iVar1 = (int)*param_1;
    *(undefined2 *)(iVar1 + 0x36) = 0;
    *(undefined2 *)(iVar1 + 0x34) = 0;
    uVar3 = (undefined2)((ulong)*param_1 >> 0x10);
    iVar1 = (int)*param_1;
    *(undefined2 *)(iVar1 + 0x3a) = 0;
    *(undefined2 *)(iVar1 + 0x38) = 0;
    *(undefined4 *)((int)*param_1 + 0x3c) = 0xffffffff;
    *(undefined4 *)((int)*param_1 + 0x40) = 0xffffffff;
    *(undefined4 *)((int)*param_1 + 0x44) = 0xffffffff;
    local_6 = 0;
    uVar3 = (undefined2)((ulong)*param_1 >> 0x10);
    iVar2 = (int)*param_1;
    iVar1 = *(int *)(iVar2 + 0x26);
    if ((-1 < iVar1) && ((0 < iVar1 || (*(int *)(iVar2 + 0x24) != 0)))) {
      iVar1 = 0;
      do {
        uVar3 = (undefined2)((ulong)*param_1 >> 0x10);
        iVar2 = (int)*param_1;
        *(undefined4 *)(iVar1 + *(int *)(iVar2 + 0x50) + iVar2) = 0xffffffff;
        iVar1 = iVar1 + 4;
        local_6 = local_6 + 1;
      } while (local_6 < *(long *)((int)*param_1 + 0x24));
    }
    FUN_15e0_f01e(param_1,param_2);
  }
  return;
}


