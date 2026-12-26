
/* ==== FUN_10003430 @ 10003430 ==== 
 * signature: undefined __thiscall FUN_10003430(void * this, int param_1, int param_2)
 * body: 10003430-10003543
 */

void __thiscall FUN_10003430(void *this,int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined2 *puVar5;
  byte *pbVar6;
  longlong lVar7;
  int unaff_retaddr;
  
  if (param_1 == 0) {
    *(undefined2 *)(param_2 + 0x18) = 3;
    *(undefined4 *)(param_2 + 0x14) = 0;
    *(undefined2 *)(param_2 + 0x1c) = 0xffff;
    *(int *)(param_2 + 0x10) = *(int *)(param_2 + 4) * 3;
    *(uint *)((int)this + 0xc) = *(uint *)((int)this + 0xc) | 1;
    return;
  }
  iVar1 = (**(code **)(**(int **)this + 0x20))(*(int **)this,*(undefined4 *)((int)this + 0x14));
  if (*(ushort *)(iVar1 + 0x1c) < 9) {
    if (*(int *)(iVar1 + 0x16) < 0) {
      *(uint *)((int)this + 0xc) = *(uint *)((int)this + 0xc) | 8;
    }
    uVar4 = (uint)*(ushort *)(iVar1 + 0x1c);
    do {
      uVar4 = (int)uVar4 >> 1;
    } while (uVar4 != 0);
    lVar7 = __ftol();
    iVar2 = (int)lVar7;
    iVar3 = 0;
    *(int *)(unaff_retaddr + 0x20) = iVar2;
    *(int *)(unaff_retaddr + 0x24) = iVar2;
    if (0 < iVar2) {
      puVar5 = (undefined2 *)(unaff_retaddr + 0x28);
      pbVar6 = (byte *)(iVar1 + 0x38);
      do {
        *puVar5 = 0;
        iVar3 = iVar3 + 1;
        puVar5[1] = (ushort)*pbVar6 << 8;
        puVar5[2] = (ushort)pbVar6[-1] << 8;
        puVar5[3] = (ushort)pbVar6[-2] << 8;
        puVar5 = puVar5 + 4;
        pbVar6 = pbVar6 + 4;
      } while (iVar3 < *(int *)(unaff_retaddr + 0x20));
    }
    *(undefined2 *)(unaff_retaddr + 0x822) = 0xffff;
    *(undefined2 *)(unaff_retaddr + 0x824) = 0xffff;
    *(undefined2 *)(unaff_retaddr + 0x826) = 0xffff;
  }
  (**(code **)(**(int **)this + 0x24))(*(int **)this,*(undefined4 *)((int)this + 0x14));
  return;
}


