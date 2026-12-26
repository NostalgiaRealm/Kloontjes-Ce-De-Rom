
/* ==== FUN_1001e0d0 @ 1001e0d0 ==== 
 * signature: undefined __thiscall FUN_1001e0d0(void * this, int * param_1, int * param_2, void * param_3)
 * body: 1001e0d0-1001e1e0
 */

void __thiscall FUN_1001e0d0(void *this,int *param_1,int *param_2,void *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 local_28 [9];
  int local_4;
  
  FUN_1001e010(local_28,param_1,0,0,0,*(undefined4 *)((int)this + 4),param_2,param_3);
  iVar3 = local_4;
  local_4 = 0;
  do {
    while( true ) {
      if (iVar3 == 0) {
        *(undefined4 *)((int)this + 0x1c) = 0;
        iVar3 = *(int *)((int)this + 0x24);
        if (iVar3 != 0) {
          *(undefined4 *)((int)this + 0x1c) = 1;
          iVar1 = *(int *)(iVar3 + 0x18);
          while (iVar1 != 0) {
            iVar3 = *(int *)(iVar3 + 0x18);
            *(int *)((int)this + 0x1c) = *(int *)((int)this + 0x1c) + 1;
            iVar1 = *(int *)(iVar3 + 0x18);
          }
        }
        FUN_1001de20(local_28);
        return;
      }
      iVar1 = *(int *)(iVar3 + 0x18);
      iVar2 = *(int *)((int)this + 0x24);
      if (iVar2 != 0) break;
      *(int *)((int)this + 0x24) = iVar3;
      iVar3 = iVar1;
    }
    iVar4 = iVar2;
    do {
      if (*(int *)(iVar4 + 0xc) == *(int *)(iVar3 + 0xc)) goto LAB_1001e132;
      iVar4 = *(int *)(iVar4 + 0x18);
    } while (iVar4 != 0);
    iVar4 = 0;
LAB_1001e132:
    if (iVar4 == 0) {
      if (*(int *)(iVar2 + 0x18) != 0) {
        *(int *)(*(int *)(iVar2 + 0x18) + 0x14) = iVar3;
      }
      *(undefined4 *)(iVar3 + 0x18) = *(undefined4 *)(iVar2 + 0x18);
      *(int *)(iVar3 + 0x14) = iVar2;
      *(int *)(iVar2 + 0x18) = iVar3;
      iVar3 = iVar1;
    }
    else {
      if (*(int *)(iVar4 + 0x18) != 0) {
        *(int *)(*(int *)(iVar4 + 0x18) + 0x14) = iVar3;
      }
      *(undefined4 *)(iVar3 + 0x18) = *(undefined4 *)(iVar4 + 0x18);
      *(int *)(iVar3 + 0x14) = iVar4;
      *(int *)(iVar4 + 0x18) = iVar3;
      if (*(int *)(iVar4 + 0x14) != 0) {
        *(int *)(*(int *)(iVar4 + 0x14) + 0x18) = iVar3;
      }
      if (*(int *)(iVar4 + 0x18) != 0) {
        *(undefined4 *)(*(int *)(iVar4 + 0x18) + 0x14) = *(undefined4 *)(iVar4 + 0x14);
      }
      *(undefined4 *)(iVar4 + 0x14) = 0;
      *(undefined4 *)(iVar4 + 0x18) = 0;
      if (*(int *)((int)this + 0x24) == iVar4) {
        *(int *)((int)this + 0x24) = iVar3;
      }
      FUN_1001ba00(iVar4);
      iVar3 = iVar1;
    }
  } while( true );
}


