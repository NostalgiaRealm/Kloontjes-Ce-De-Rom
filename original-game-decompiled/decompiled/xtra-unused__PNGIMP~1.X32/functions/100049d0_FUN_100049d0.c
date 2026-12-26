
/* ==== FUN_100049d0 @ 100049d0 ==== 
 * signature: int __thiscall FUN_100049d0(void * this, undefined4 param_1, undefined4 param_2, int param_3, int param_4)
 * body: 100049d0-10004be7
 */

int __thiscall
FUN_100049d0(void *this,undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined1 *puVar1;
  char *pcVar2;
  short sVar3;
  char cVar4;
  char cVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int unaff_EBX;
  uint uVar9;
  void *pvVar10;
  undefined4 unaff_EDI;
  int unaff_retaddr;
  undefined4 in_stack_00000824;
  short sVar11;
  void *pvStack_10;
  int iStack_4;
  
  if ((*(int *)((int)this + 0xc) == 0) || (*(int *)((int)this + 0x10) == 0)) {
    return -0x7ffbfffe;
  }
  pvStack_10 = (void *)(**(code **)(**(int **)((int)this + 8) + 0x20))(*(int **)((int)this + 8));
  if (*(int *)((int)this + 0x18) != 0) {
    iVar7 = FUN_10004f80(this,pvStack_10,&iStack_4);
    if (iVar7 != 0) {
      return iVar7;
    }
    (**(code **)(**(int **)((int)this + 8) + 0x24))(*(int **)((int)this + 8),in_stack_00000824);
    pvStack_10 = (void *)(**(code **)(**(int **)((int)this + 8) + 0x20))
                                   (*(int **)((int)this + 8),unaff_EDI);
  }
  if ((param_4 == 4) && (sVar3 = 0, 0 < iStack_4)) {
    do {
      iVar7 = sVar3 * param_3;
      sVar11 = 0;
      if (0 < unaff_retaddr) {
        do {
          iVar8 = (int)sVar11;
          cVar4 = *(char *)((int)pvStack_10 + iVar8 * 4 + iVar7 + 1);
          cVar5 = *(char *)((int)pvStack_10 + iVar8 * 4 + iVar7 + 2);
          pcVar2 = (char *)((int)pvStack_10 + iVar8 * 4 + iVar7);
          puVar1 = (undefined1 *)((int)pvStack_10 + iVar8 * 3 + iVar7);
          uVar9 = (uint)(byte)pcVar2[3];
          iVar8 = (byte)(-*pcVar2 - 1) - uVar9;
          if (iVar8 < 1) {
            iVar8 = 0;
          }
          *puVar1 = (char)iVar8;
          iVar8 = (byte)(-cVar4 - 1) - uVar9;
          if (iVar8 < 1) {
            iVar8 = 0;
          }
          puVar1[1] = (char)iVar8;
          iVar8 = (byte)(-cVar5 - 1) - uVar9;
          if (iVar8 < 1) {
            iVar8 = 0;
          }
          sVar11 = sVar11 + 1;
          puVar1[2] = (char)iVar8;
        } while (sVar11 < unaff_retaddr);
      }
      sVar3 = sVar3 + 1;
    } while (sVar3 < iStack_4);
  }
  iVar7 = 0;
  if (0 < *(int *)((int)this + 0x1c)) {
    do {
      uVar9 = 0;
      pvVar10 = pvStack_10;
      if (*(int *)(*(int *)this + 0x8c) != 0) {
        do {
          uVar9 = uVar9 + 1;
          FUN_1000efe7(*(int **)this,pvVar10);
          pvVar10 = (void *)((int)pvVar10 + param_3);
        } while (uVar9 < *(uint *)(*(int *)this + 0x8c));
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < *(int *)((int)this + 0x1c));
  }
  if (DAT_1002f030 == 0) {
    piVar6 = *(int **)((int)this + 8);
    if (unaff_EBX == 0) {
      (**(code **)(*piVar6 + 0x24))(piVar6,in_stack_00000824);
      return 0;
    }
    (**(code **)(*piVar6 + 0x14))(piVar6,unaff_EBX);
    return 0;
  }
  FUN_1000f52a(*(void **)this);
  piVar6 = *(int **)((int)this + 8);
  if (unaff_EBX == 0) {
    (**(code **)(*piVar6 + 0x24))(piVar6,in_stack_00000824);
    return -0x7ffbfffe;
  }
  (**(code **)(*piVar6 + 0x14))(piVar6,unaff_EBX);
  return -0x7ffbfffe;
}


