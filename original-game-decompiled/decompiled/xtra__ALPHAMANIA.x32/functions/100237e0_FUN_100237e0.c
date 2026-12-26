
/* ==== FUN_100237e0 @ 100237e0 ==== 
 * signature: int __thiscall FUN_100237e0(void * this, void * param_1, undefined4 param_2, undefined4 * param_3, undefined4 * param_4)
 * body: 100237e0-10023b76
 */

/* WARNING: Removing unreachable block (ram,0x1002396f) */

int __thiscall
FUN_100237e0(void *this,void *param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int unaff_EBX;
  int *unaff_retaddr;
  undefined4 local_4;
  
  local_4 = 0;
  if (*(int **)((int)this + 0x98) == (int *)0x0) {
    *param_4 = 0;
    return 0;
  }
  if (*(int *)((int)this + 0x6c) != 0) {
    (**(code **)(**(int **)((int)this + 0x98) + 8))();
  }
  uVar1 = (**(code **)(**(int **)((int)this + 0x98) + 4))(&local_4);
  *(undefined4 *)((int)this + 0x6c) = uVar1;
  if (unaff_EBX == 0) {
    FUN_10006340((int *)(*(int *)((int)this + 0x98) + 4));
    iVar6 = *(int *)((int)this + 0xac);
    iVar2 = *(int *)((int)this + 0xb0);
    if (*(int *)((int)this + 0x9c) == 0) {
      piVar4 = FUN_1001f4b0(*(void **)((int)this + 0x28),(int *)&stack0xfffffff8);
      if ((iVar6 == 0xfffe) || (iVar2 == 0xfffe)) {
        iVar6 = FUN_10006430((int)piVar4);
        iVar2 = FUN_10006430(*(int *)((int)this + 0x98) + 4);
        iVar5 = FUN_100063f0(piVar4);
        iVar5 = ((iVar6 >> 1) - (iVar2 >> 1)) + iVar5;
        iVar6 = FUN_10006440((int)piVar4);
        iVar2 = FUN_10006440(*(int *)((int)this + 0x98) + 4);
        iVar3 = FUN_10006400((int)piVar4);
        iVar3 = ((iVar6 >> 1) - (iVar2 >> 1)) + iVar3;
      }
      else {
        iVar6 = FUN_100063f0(piVar4);
        iVar2 = FUN_10006430(*(int *)((int)this + 0x98) + 4);
        iVar5 = (iVar6 - (iVar2 >> 1)) + *(int *)((int)this + 0xac);
        iVar6 = FUN_10006400((int)piVar4);
        iVar2 = FUN_10006440(*(int *)((int)this + 0x98) + 4);
        iVar3 = (iVar6 - (iVar2 >> 1)) + *(int *)((int)this + 0xb0);
      }
      if (piVar4 != (int *)0x0) {
        FUN_10006210();
        FUN_10006260((int)piVar4);
      }
      FUN_10001630(*(void **)((int)this + 0x98),iVar5,iVar3);
      if (*(int *)((int)this + 0x98) == 0) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = (int *)(*(int *)((int)this + 0x98) + 4);
      }
      FUN_100062b0((void *)((int)this + 0x40),piVar4);
      if (*(int *)((int)this + 0x98) == 0) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = (int *)(*(int *)((int)this + 0x98) + 4);
      }
      FUN_100062b0(*(void **)(*(int *)(*(int *)((int)this + 0x28) + 100) + 0x30),piVar4);
      if (*(int *)((int)this + 0x98) == 0) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = (int *)(*(int *)((int)this + 0x98) + 4);
      }
      FUN_100062b0(*(void **)(*(int *)(*(int *)((int)this + 0x28) + 100) + 0x34),piVar4);
    }
    else {
      if ((iVar6 == 0xfffe) || (iVar2 == 0xfffe)) {
        iVar6 = FUN_10006430((int)unaff_retaddr);
        iVar5 = FUN_10006430(*(int *)((int)this + 0x98) + 4);
        iVar2 = FUN_100063f0(unaff_retaddr);
        iVar2 = ((iVar6 >> 1) - (iVar5 >> 1)) + iVar2;
        iVar6 = FUN_10006440((int)unaff_retaddr);
        iVar5 = FUN_10006440(*(int *)((int)this + 0x98) + 4);
        iVar3 = FUN_10006400((int)unaff_retaddr);
        iVar3 = iVar3 + ((iVar6 >> 1) - (iVar5 >> 1));
      }
      else {
        iVar2 = FUN_100063f0(unaff_retaddr);
        iVar2 = iVar2 - iVar6;
        iVar3 = FUN_10006400((int)unaff_retaddr);
        iVar3 = iVar3 - *(int *)((int)this + 0xb0);
      }
      FUN_10001630(*(void **)((int)this + 0x98),iVar2,iVar3);
      if (*(int *)((int)this + 0x98) == 0) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = (int *)(*(int *)((int)this + 0x98) + 4);
      }
      FUN_100062b0((void *)((int)this + 0x40),piVar4);
      if (*(int *)((int)this + 0x98) == 0) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = (int *)(*(int *)((int)this + 0x98) + 4);
      }
      FUN_100062b0(*(void **)(*(int *)(*(int *)((int)this + 0x28) + 100) + 0x30),piVar4);
      if (*(int *)((int)this + 0x98) == 0) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = (int *)(*(int *)((int)this + 0x98) + 4);
      }
      FUN_100062b0(*(void **)(*(int *)(*(int *)((int)this + 0x28) + 100) + 0x34),piVar4);
    }
    iVar6 = *(int *)((int)this + 0x98);
    iVar5 = FUN_10006420(iVar6 + 4);
    iVar3 = FUN_10006420((int)unaff_retaddr);
    iVar2 = *(int *)((int)this + 0x98);
    *(int *)((int)this + 0x6c) =
         *(int *)((int)this + 0x6c) + (iVar5 - iVar3) * *(int *)(iVar6 + 0x38);
    iVar5 = FUN_100063f0(unaff_retaddr);
    iVar3 = FUN_100063f0((undefined4 *)(iVar2 + 4));
    iVar6 = *(int *)((int)this + 0x98);
    *(int *)((int)this + 0x6c) =
         *(int *)((int)this + 0x6c) + (iVar5 - iVar3) * *(int *)(iVar2 + 0x2c);
    *(undefined4 *)((int)this + 0x2c) = *(undefined4 *)(iVar6 + 0x2c);
    *(undefined4 *)((int)this + 0x38) = *(undefined4 *)(iVar6 + 0x38);
    *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)(iVar6 + 0x3c);
    iVar2 = FUN_10006430((int)unaff_retaddr);
    iVar6 = *(int *)((int)this + 0x98);
    *(int *)((int)this + 0x34) = *(int *)((int)this + 0x3c) - *(int *)(iVar6 + 0x2c) * iVar2;
    *(int *)((int)this + 0x30) = *(int *)((int)this + 0x38) - *(int *)(iVar6 + 0x2c) * iVar2;
    if (iVar6 == 0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)(iVar6 + 4);
    }
    FUN_10006810(param_1,param_1,piVar4);
    iVar6 = FUN_10006890(param_1,unaff_retaddr);
    if (iVar6 == 0) {
      *param_3 = 2;
      iVar6 = FUN_10006450((int)param_1);
      if (iVar6 == 0) {
        *param_3 = 0;
      }
    }
    return 0;
  }
  return unaff_EBX;
}


