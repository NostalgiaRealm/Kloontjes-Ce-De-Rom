
/* ==== FUN_100047f0 @ 100047f0 ==== 
 * signature: int __thiscall FUN_100047f0(void * this)
 * body: 100047f0-100049cf
 */

int __thiscall FUN_100047f0(void *this)

{
  char *pcVar1;
  short sVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  int unaff_EBX;
  undefined4 *puVar7;
  undefined1 *puVar8;
  undefined4 unaff_EDI;
  undefined4 *puVar9;
  int unaff_retaddr;
  int in_stack_00000010;
  undefined4 auStackY_858 [520];
  undefined4 uStackY_38;
  int *piStackY_34;
  undefined4 uStackY_30;
  void *pvStack_c;
  undefined4 uStack_4;
  
  if ((*(int *)((int)this + 0xc) == 0) || (*(int *)((int)this + 0x10) == 0)) {
    return -0x7ffbfffe;
  }
  pvStack_c = (void *)(**(code **)(**(int **)((int)this + 8) + 0x20))();
  if (*(int *)((int)this + 0x18) != 0) {
    puVar7 = &uStack_4;
    puVar9 = auStackY_858;
    for (iVar5 = 0x20a; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar9 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar9 = puVar9 + 1;
    }
    iVar5 = FUN_10004e00((int)this);
    if (iVar5 != 0) {
      return iVar5;
    }
    uStackY_30 = 0x10004880;
    (**(code **)(**(int **)((int)this + 8) + 0x24))();
    piStackY_34 = *(int **)((int)this + 8);
    uStackY_38 = 0x1000488e;
    uStackY_30 = unaff_EDI;
    pvStack_c = (void *)(**(code **)(*piStackY_34 + 0x20))();
  }
  if ((in_stack_00000010 == 4) && (sVar2 = 0, 0 < unaff_retaddr)) {
    do {
      iVar5 = (int)sVar2;
      cVar3 = *(char *)((int)pvStack_c + iVar5 * 4 + 1);
      pcVar1 = (char *)((int)pvStack_c + iVar5 * 4);
      cVar4 = pcVar1[2];
      puVar8 = (undefined1 *)((int)pvStack_c + iVar5 * 3);
      uVar6 = (uint)(byte)pcVar1[3];
      iVar5 = (byte)(-*pcVar1 - 1) - uVar6;
      if (iVar5 < 1) {
        iVar5 = 0;
      }
      *puVar8 = (char)iVar5;
      iVar5 = (byte)(-cVar3 - 1) - uVar6;
      if (iVar5 < 1) {
        iVar5 = 0;
      }
      puVar8[1] = (char)iVar5;
      iVar5 = (byte)(-cVar4 - 1) - uVar6;
      if (iVar5 < 1) {
        iVar5 = 0;
      }
      sVar2 = sVar2 + 1;
      puVar8[2] = (char)iVar5;
    } while (sVar2 < unaff_retaddr);
  }
  iVar5 = 0;
  if (0 < *(int *)((int)this + 0x1c)) {
    do {
      iVar5 = iVar5 + 1;
      uStackY_30 = 0x10004928;
      FUN_1000efe7(*(int **)this,pvStack_c);
    } while (iVar5 < *(int *)((int)this + 0x1c));
  }
  if (DAT_1002f030 == 0) {
    if (unaff_EBX == 0) {
      uStackY_30 = 0x100049b5;
      (**(code **)(**(int **)((int)this + 8) + 0x24))();
      return 0;
    }
    uStackY_30 = 0x1000499b;
    (**(code **)(**(int **)((int)this + 8) + 0x14))();
    return 0;
  }
  FUN_1000f52a(*(void **)this);
  if (unaff_EBX == 0) {
    uStackY_30 = 0x10004977;
    (**(code **)(**(int **)((int)this + 8) + 0x24))();
    return -0x7ffbfffe;
  }
  uStackY_30 = 0x1000495a;
  (**(code **)(**(int **)((int)this + 8) + 0x14))();
  return -0x7ffbfffe;
}


