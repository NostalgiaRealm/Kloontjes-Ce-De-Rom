
/* ==== FUN_10003f90 @ 10003f90 ==== 
 * signature: undefined __thiscall FUN_10003f90(void * this, undefined4 * param_1, int * param_2)
 * body: 10003f90-10004144
 */

void __thiscall FUN_10003f90(void *this,undefined4 *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined4 *unaff_retaddr;
  undefined1 *puVar7;
  int iStack_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_14 = 0;
  local_10 = *param_2;
  local_c = param_2[1];
  local_8 = param_2[2];
  iVar1 = param_2[3];
  iVar2 = FUN_10006400((int)param_1);
  if (iVar2 < *(int *)((int)this + 0x10)) {
    iVar2 = FUN_100063f0(param_1);
    if (iVar2 < *(int *)((int)this + 0xc)) {
      iVar2 = FUN_10006420((int)param_1);
      if (*(int *)((int)this + 8) < iVar2) {
        iVar2 = FUN_10006410((int)param_1);
        if (*(int *)((int)this + 4) < iVar2) {
          iVar2 = FUN_10006400((int)param_1);
          if (iVar2 < *(int *)((int)this + 8)) {
            FUN_10006280(param_1,*(int *)((int)this + 8));
          }
          iVar2 = FUN_10006420((int)param_1);
          if (*(int *)((int)this + 0x10) < iVar2) {
            FUN_100062a0(param_1,*(int *)((int)this + 0x10));
          }
          iVar2 = FUN_100063f0(param_1);
          if (iVar2 < *(int *)((int)this + 4)) {
            FUN_10006270(param_1,*(int *)((int)this + 4));
          }
          iVar2 = FUN_10006410((int)param_1);
          if (*(int *)((int)this + 0xc) < iVar2) {
            FUN_10006290(param_1,*(int *)((int)this + 0xc));
          }
          iVar2 = (*(code *)**(undefined4 **)this)(&local_14);
          if (iStack_18 == 0) {
            iVar3 = FUN_10006400((int)unaff_retaddr);
            iVar5 = *(int *)((int)this + 0x3c);
            iVar4 = FUN_100063f0(unaff_retaddr);
            local_8 = 0;
            puVar7 = (undefined1 *)(iVar2 + iVar3 * iVar5 + iVar4 * *(int *)((int)this + 0x2c));
            iVar2 = FUN_10006440((int)unaff_retaddr);
            if (0 < iVar2) {
              do {
                iVar5 = 0;
                iVar2 = FUN_10006430((int)unaff_retaddr);
                puVar6 = puVar7;
                if (0 < iVar2) {
                  do {
                    if (-1 < local_14) {
                      puVar6[2] = (undefined1)local_14;
                    }
                    if (-1 < local_10) {
                      puVar6[1] = (undefined1)local_10;
                    }
                    if (-1 < local_c) {
                      *puVar6 = (undefined1)local_c;
                    }
                    if (-1 < iVar1) {
                      puVar6[3] = (char)iVar1;
                    }
                    puVar6 = puVar6 + *(int *)((int)this + 0x2c);
                    iVar5 = iVar5 + 1;
                    iVar2 = FUN_10006430((int)unaff_retaddr);
                  } while (iVar5 < iVar2);
                }
                puVar7 = puVar7 + *(int *)((int)this + 0x3c);
                local_8 = local_8 + 1;
                iVar2 = FUN_10006440((int)unaff_retaddr);
              } while (local_8 < iVar2);
            }
            (**(code **)(*(int *)this + 8))();
          }
        }
      }
    }
  }
  return;
}


