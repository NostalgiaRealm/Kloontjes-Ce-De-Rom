
/* ==== FUN_100021e0 @ 100021e0 ==== 
 * signature: int __thiscall FUN_100021e0(void * this, undefined4 param_1, undefined1 * param_2, int param_3)
 * body: 100021e0-1000250f
 */

int __thiscall FUN_100021e0(void *this,undefined4 param_1,undefined1 *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined1 *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  int iStack_28;
  int iStack_24;
  int local_20;
  undefined4 *local_1c;
  int iStack_18;
  int iStack_14;
  undefined4 *local_10;
  int local_c [2];
  uint uStack_4;
  
  local_1c = (undefined4 *)param_2;
  local_20 = 0;
  local_10 = (undefined4 *)0x0;
  local_c[0] = 0;
  if (*(int *)((int)this + 0x214) != 0) {
    iStack_14 = (**(code **)(**(int **)((int)this + 0x204) + 0xc))
                          (*(int **)((int)this + 0x204),(param_3 * 4) / 3);
    if (iStack_14 == 0) {
      return -0x7ffbfffe;
    }
    local_1c = (undefined4 *)
               (**(code **)(**(int **)((int)this + 0x204) + 0x20))
                         (*(int **)((int)this + 0x204),iStack_14);
    iVar1 = param_3 / 3;
    puVar6 = (undefined1 *)local_1c;
    if (0 < iVar1) {
      do {
        iVar1 = iVar1 + -1;
        *puVar6 = *param_2;
        puVar6[1] = param_2[1];
        puVar6[2] = param_2[2];
        puVar6[3] = 1;
        puVar6 = puVar6 + 4;
        param_2 = param_2 + 3;
      } while (iVar1 != 0);
    }
  }
  local_1c = (undefined4 *)
             (**(code **)(**(int **)((int)this + 0x204) + 0x20))
                       (*(int **)((int)this + 0x204),*(undefined4 *)((int)this + 0x20c));
  if (local_1c == (undefined4 *)0x0) {
    iStack_28 = -0x7ffbfffe;
  }
  else {
    FUN_100010e0((int)this,0,&local_20,local_c);
    iVar1 = 0;
    uVar5 = (int)uStack_4 >> 0x1f;
    if (0 < local_20) {
      iVar7 = 0x80;
      iVar2 = (((uStack_4 ^ uVar5) - uVar5 & 0x7f ^ uVar5) - uVar5) * 0x80;
      do {
        iVar10 = 0;
        if (0 < *(int *)((int)this + 0x26)) {
          do {
            iVar8 = iVar7 + -0x80;
            local_10 = local_1c + (*(int *)((int)this + 0x26) * iVar1 + iVar10) * 0x1000;
            iVar3 = *(int *)((int)this + 0x16);
            if (iVar7 <= *(int *)((int)this + 0x16)) {
              iVar3 = iVar7;
            }
            if (iVar7 + -0x80 < iVar3) {
              do {
                iVar9 = iVar8 + 1;
                *(undefined1 *)((int)local_10 + iVar8 + iVar2) =
                     *(undefined1 *)(*(int *)((int)this + 0x26) * iVar8 + iStack_24 + iVar10);
                iVar3 = *(int *)((int)this + 0x16);
                if (iVar7 <= *(int *)((int)this + 0x16)) {
                  iVar3 = iVar7;
                }
                iVar8 = iVar9;
              } while (iVar9 < iVar3);
            }
            iVar10 = iVar10 + 1;
          } while (iVar10 < *(int *)((int)this + 0x26));
        }
        iVar2 = iVar2 + -0x80;
        iVar7 = iVar7 + 0x80;
        iVar1 = iVar1 + 1;
      } while (iVar1 < local_20);
    }
    if ((((uStack_4 ^ uVar5) - uVar5 & 0x7f ^ uVar5) - uVar5 == 0x7f) ||
       (*(int *)((int)this + 0x1a) - uStack_4 == 1)) {
      iStack_18 = (**(code **)(**(int **)((int)this + 0x204) + 0x20))
                            (*(int **)((int)this + 0x204),*(undefined4 *)((int)this + 0x210));
      if (iStack_18 == 0) {
        iStack_28 = -0x7ffbfffe;
      }
      else {
        iVar1 = 0;
        if (0 < local_20) {
          do {
            iVar2 = (**(code **)(**(int **)((int)this + 0x200) + 0x20))
                              (*(int **)((int)this + 0x200),&local_10);
            if (iVar2 != 0) goto LAB_100024b2;
            iVar7 = 0;
            *(undefined4 **)
             (iStack_18 + (((int)(uStack_4 + (uVar5 & 0x7f)) >> 7) * local_20 + iVar1) * 4) =
                 local_10;
            if (0 < *(int *)((int)this + 0x26)) {
              do {
                iVar2 = (**(code **)(**(int **)((int)this + 0x200) + 0x1c))
                                  (*(int **)((int)this + 0x200),&stack0xffffffd3,1,&stack0xffffffd4)
                ;
                if ((iVar2 != 0) ||
                   (iVar2 = (**(code **)(**(int **)((int)this + 0x200) + 0x1c))
                                      (*(int **)((int)this + 0x200),
                                       local_1c +
                                       (*(int *)((int)this + 0x26) * iVar1 + iVar7) * 0x1000,0x4000,
                                       &stack0xffffffd4), iVar2 != 0)) goto LAB_100024b2;
                iVar7 = iVar7 + 1;
              } while (iVar7 < *(int *)((int)this + 0x26));
            }
            iVar1 = iVar1 + 1;
          } while (iVar1 < local_20);
        }
        uVar5 = *(uint *)((int)this + 0x208);
        puVar11 = local_1c;
        for (uVar4 = uVar5 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
          *puVar11 = 0;
          puVar11 = puVar11 + 1;
        }
        for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
          *(undefined1 *)puVar11 = 0;
          puVar11 = (undefined4 *)((int)puVar11 + 1);
        }
        (**(code **)(**(int **)((int)this + 0x204) + 0x24))
                  (*(int **)((int)this + 0x204),*(undefined4 *)((int)this + 0x210));
        iStack_18 = 0;
        iVar2 = FUN_10001c40((int)this);
        if (iVar2 != 0) {
LAB_100024b2:
          iStack_28 = iVar2;
        }
      }
    }
  }
  if (local_1c != (undefined4 *)0x0) {
    (**(code **)(**(int **)((int)this + 0x204) + 0x24))
              (*(int **)((int)this + 0x204),*(undefined4 *)((int)this + 0x20c));
  }
  if (iStack_18 != 0) {
    (**(code **)(**(int **)((int)this + 0x204) + 0x24))
              (*(int **)((int)this + 0x204),*(undefined4 *)((int)this + 0x210));
  }
  if (iStack_14 != 0) {
    (**(code **)(**(int **)((int)this + 0x204) + 0x14))(*(int **)((int)this + 0x204),iStack_14);
  }
  return iStack_28;
}


