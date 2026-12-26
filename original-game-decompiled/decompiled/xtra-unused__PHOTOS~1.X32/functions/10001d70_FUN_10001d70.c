
/* ==== FUN_10001d70 @ 10001d70 ==== 
 * signature: int __thiscall FUN_10001d70(void * this, byte * param_1, undefined4 param_2, int * param_3)
 * body: 10001d70-1000206f
 */

int __thiscall FUN_10001d70(void *this,byte *param_1,undefined4 param_2,int *param_3)

{
  byte *pbVar1;
  byte bVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  short sVar9;
  byte *pbVar10;
  byte *unaff_EDI;
  int iVar11;
  int *piVar12;
  int iStack_44;
  int iVar13;
  int iStack_3c;
  int *piStack_38;
  char *pcStack_34;
  int *piStack_20;
  
  *param_3 = ((*(int *)((int)this + 8) - (int)*(short *)((int)this + 0xc)) + 8) /
             (int)(8 / (longlong)(int)*(short *)((int)this + 0xc));
  if ((*(byte *)((int)this + 0x28) & 0x80) != 0) {
    *param_3 = *(int *)((int)this + 8);
  }
  if (param_1 != (byte *)0x0) {
    sVar9 = 0;
    iVar11 = (int)*(short *)this * *(int *)((int)this + 4);
    if (0 < iVar11) {
      do {
        pbVar10 = param_1 + 1;
        bVar2 = *param_1;
        param_1 = param_1 + 2;
        iVar5 = (uint)*pbVar10 + (uint)bVar2 * 0x100;
        iVar13 = *param_3;
        if (*param_3 <= iVar5) {
          iVar13 = iVar5;
        }
        sVar9 = sVar9 + 1;
        *param_3 = iVar13;
      } while (sVar9 < iVar11);
    }
  }
  piStack_38 = *(int **)((int)this + 0x30);
  pcStack_34 = (char *)*param_3;
  iStack_3c = 0x10001df7;
  iStack_3c = (**(code **)(*piStack_38 + 0xc))();
  if (iStack_3c == 0) {
    iStack_3c = *(int *)((int)this + 0x2c);
    if (iStack_3c != 0) {
      (**(code **)(**(int **)((int)this + 0x30) + 0x14))(*(int **)((int)this + 0x30));
    }
    *(undefined4 *)((int)this + 0x2c) = 0;
    return -0x7ffbfffe;
  }
  (**(code **)(**(int **)((int)this + 0x30) + 0x20))(*(int **)((int)this + 0x30));
  iStack_44 = *param_3;
  piVar3 = *(int **)((int)this + 0x30);
  iVar11 = (**(code **)(*piVar3 + 0xc))();
  if (iVar11 == 0) {
    if (*(int *)((int)this + 0x2c) != 0) {
      (**(code **)(**(int **)((int)this + 0x30) + 0x14))
                (*(int **)((int)this + 0x30),*(int *)((int)this + 0x2c));
    }
    *(undefined4 *)((int)this + 0x2c) = 0;
    (**(code **)(**(int **)((int)this + 0x30) + 0x14))(*(int **)((int)this + 0x30),pcStack_34);
    return -0x7ffbfffe;
  }
  piVar12 = *(int **)((int)this + 0x30);
  puVar6 = (undefined4 *)(**(code **)(*piVar12 + 0x20))();
  uVar4 = *(uint *)((int)this + 0x28);
  uVar7 = uVar4 & 8;
  if ((uVar7 == 0) || ((uVar4 & 4) == 0)) {
    if (uVar7 != 0) {
      if ((*(int *)((int)this + 0x10) == 2) && (1 < *(short *)this)) {
        iVar13 = 1;
        goto LAB_10001eec;
      }
      if ((uVar7 != 0) && ((uVar4 & 4) == 0)) goto LAB_10001ee4;
    }
    if ((uVar4 & 2) != 0) {
      iVar13 = 4;
      goto LAB_10001eec;
    }
    if ((uVar4 & 100) == 0) {
      iVar13 = (int)*(short *)this;
      goto LAB_10001eec;
    }
  }
LAB_10001ee4:
  iVar13 = 3;
LAB_10001eec:
  iVar5 = (**(code **)(**(int **)((int)this + 0x30) + 0xc))
                    (*(int **)((int)this + 0x30),*param_3 * *(int *)((int)this + 4) * iVar13);
  *piStack_20 = iVar5;
  if (iVar5 == 0) {
    if (iStack_44 != 0) {
      (**(code **)(**(int **)((int)this + 0x30) + 0x14))(*(int **)((int)this + 0x30),iStack_44);
    }
    if (iVar13 != 0) {
      (**(code **)(**(int **)((int)this + 0x30) + 0x14))(*(int **)((int)this + 0x30),iVar13);
    }
    if (*(int *)((int)this + 0x2c) != 0) {
      (**(code **)(**(int **)((int)this + 0x30) + 0x14))
                (*(int **)((int)this + 0x30),*(int *)((int)this + 0x2c));
    }
    *(undefined4 *)((int)this + 0x2c) = 0;
    return -0x7ffbfffe;
  }
  iStack_3c = (**(code **)(**(int **)((int)this + 0x30) + 0x20))(*(int **)((int)this + 0x30),iVar5);
  iVar13 = 0;
  pbVar10 = unaff_EDI;
  if (0 < *(short *)this) {
    do {
      if (iStack_44 != 0) break;
      iVar5 = 0;
      if (0 < *(int *)((int)this + 4)) {
        do {
          if (iStack_44 != 0) break;
          if (unaff_EDI == (byte *)0x0) {
            iVar8 = *param_3;
          }
          else {
            bVar2 = *pbVar10;
            pbVar1 = pbVar10 + 1;
            pbVar10 = pbVar10 + 2;
            iVar8 = (uint)bVar2 * 0x100 + (uint)*pbVar1;
          }
          if (*(short *)((int)this + 0x20) == 0) {
            iVar8 = *param_3;
          }
          iVar8 = FUN_10002270(this,pcStack_34,(char *)piStack_38,iVar8);
          if (iVar8 == 0) {
            iVar8 = *param_3;
            if (*(int *)((int)this + 8) <= *param_3) {
              iVar8 = *(int *)((int)this + 8);
            }
            *param_3 = iVar8;
          }
          iVar8 = iVar5 + 1;
          iStack_44 = FUN_10002070(this,iVar5,iVar13,(undefined1 *)piStack_38,*param_3,(int)piVar12,
                                   &iStack_3c);
          iVar5 = iVar8;
        } while (iVar8 < *(int *)((int)this + 4));
      }
      iVar13 = iVar13 + 1;
    } while (iVar13 < *(short *)this);
  }
  *param_3 = *param_3 * (int)piVar12;
  if (iVar11 != 0) {
    (**(code **)(**(int **)((int)this + 0x30) + 0x14))(*(int **)((int)this + 0x30),iVar11);
  }
  if (piVar3 != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x30) + 0x14))(*(int **)((int)this + 0x30),piVar3);
  }
  (**(code **)(**(int **)((int)this + 0x30) + 0x24))(*(int **)((int)this + 0x30),*puVar6);
  return iVar11;
}


