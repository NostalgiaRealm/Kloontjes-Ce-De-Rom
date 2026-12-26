
/* ==== FUN_10001e60 @ 10001e60 ==== 
 * signature: undefined4 __thiscall FUN_10001e60(void * this, undefined4 param_1, int * param_2)
 * body: 10001e60-100020dd
 */

undefined4 __thiscall FUN_10001e60(void *this,undefined4 param_1,int *param_2)

{
  short sVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  byte *pbVar5;
  short sVar6;
  uint uVar7;
  int iVar8;
  undefined4 *unaff_EBP;
  byte *pbVar9;
  int iVar10;
  undefined4 *puStack_c;
  int *piStack_4;
  
  piVar3 = *(int **)((int)this + 4);
  if ((char)piVar3[6] == '\x10') {
    iVar4 = *piVar3 * 2;
  }
  else {
    iVar4 = piVar3[3];
  }
  *param_2 = iVar4;
  cVar2 = *(char *)(*(int *)((int)this + 4) + 0x19);
  if (((cVar2 == '\x03') && ((*(byte *)(*(int *)((int)this + 4) + 8) & 0x10) != 0)) &&
     ((*(byte *)((int)this + 0x14) & 8) == 0)) {
    *param_2 = *param_2 << 1;
  }
  else if (cVar2 == '\x04') {
    *param_2 = *param_2 << 1;
  }
  else if (cVar2 == '\x02') {
    *param_2 = *param_2 * 3;
  }
  else if (cVar2 == '\x06') {
    *param_2 = *param_2 << 2;
  }
  iVar4 = (**(code **)(**(int **)((int)this + 0xc) + 0xc))
                    (*(int **)((int)this + 0xc),*(int *)(*(int *)((int)this + 4) + 4) * *param_2);
  *piStack_4 = iVar4;
  if (iVar4 != 0) {
    pbVar5 = (byte *)(**(code **)(**(int **)((int)this + 0xc) + 0x20))
                               (*(int **)((int)this + 0xc),iVar4);
    iVar4 = FUN_10007796(*(int *)this);
    *(undefined4 *)(*(int *)this + 0x90) = *(undefined4 *)(*(int *)this + 0x8c);
    if (0 < iVar4) {
      do {
        uVar7 = 0;
        pbVar9 = pbVar5;
        if (*(int *)(*(int *)this + 0x8c) != 0) {
          do {
            uVar7 = uVar7 + 1;
            FUN_10006399(*(int **)this,pbVar9,(byte *)0x0);
            pbVar9 = pbVar9 + *(int *)((int)this + 0x10);
          } while (uVar7 < *(uint *)(*(int *)this + 0x8c));
        }
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
    FUN_10006c63(*(int **)this,*(int *)((int)this + 4));
    (**(code **)(**(int **)((int)this + 0xc) + 0x24))(*(int **)((int)this + 0xc),*puStack_c);
    if ((*(char *)(*(int *)((int)this + 4) + 0x19) == '\x04') &&
       ((*(byte *)((int)this + 0x14) & 8) != 0)) {
      iVar4 = (**(code **)(**(int **)((int)this + 0xc) + 0x20))
                        (*(int **)((int)this + 0xc),*(undefined4 *)pbVar5);
      sVar1 = 0;
      if (**(int **)((int)this + 4) != 0) {
        do {
          sVar6 = 0;
          if (*(int *)(*(int *)((int)this + 4) + 4) != 0) {
            do {
              iVar10 = (int)sVar6;
              sVar6 = sVar6 + 1;
              *(undefined1 *)(iVar10 * *param_2 + iVar4 + (int)sVar1) =
                   *(undefined1 *)(iVar10 * *param_2 + iVar4 + sVar1 * 2);
            } while ((uint)(int)sVar6 < *(uint *)(*(int *)((int)this + 4) + 4));
          }
          sVar1 = sVar1 + 1;
        } while ((uint)(int)sVar1 < **(uint **)((int)this + 4));
      }
      *param_2 = *param_2 / 2;
      (**(code **)(**(int **)((int)this + 0xc) + 0x24))(*(int **)((int)this + 0xc),*unaff_EBP);
    }
    if (((*(char *)(*(int *)((int)this + 4) + 0x19) == '\x03') &&
        ((*(byte *)(*(int *)((int)this + 4) + 8) & 0x10) != 0)) &&
       ((*(byte *)((int)this + 0x14) & 8) == 0)) {
      iVar4 = (**(code **)(**(int **)((int)this + 0xc) + 0x20))
                        (*(int **)((int)this + 0xc),*(undefined4 *)pbVar5);
      sVar1 = 0;
      if (*(int *)(*(int *)((int)this + 4) + 4) != 0) {
        do {
          sVar6 = (short)**(undefined4 **)((int)this + 4) + -1;
          if (-1 < sVar6) {
            do {
              iVar10 = (int)sVar6;
              iVar8 = *param_2 * (int)sVar1;
              *(undefined1 *)(iVar8 + iVar4 + iVar10 * 2) = *(undefined1 *)(iVar8 + iVar4 + iVar10);
              iVar8 = *param_2 * (int)sVar1;
              sVar6 = sVar6 + -1;
              *(undefined1 *)(iVar8 + iVar4 + 1 + iVar10 * 2) =
                   *(undefined1 *)
                    ((uint)*(byte *)(iVar8 + iVar4 + iVar10) +
                    *(int *)(*(int *)((int)this + 4) + 0x40));
            } while (-1 < sVar6);
          }
          sVar1 = sVar1 + 1;
        } while ((uint)(int)sVar1 < *(uint *)(*(int *)((int)this + 4) + 4));
      }
      (**(code **)(**(int **)((int)this + 0xc) + 0x24))(*(int **)((int)this + 0xc),*unaff_EBP);
    }
    FUN_100072fb(*(void **)this,*(void **)((int)this + 4),(void *)0x0);
    return 0;
  }
  FUN_100072fb(*(void **)this,*(void **)((int)this + 4),(void *)0x0);
  return 0x80040002;
}


