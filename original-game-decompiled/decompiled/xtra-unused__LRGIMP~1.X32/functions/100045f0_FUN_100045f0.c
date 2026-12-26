
/* ==== FUN_100045f0 @ 100045f0 ==== 
 * signature: int __thiscall FUN_100045f0(void * this, uint param_1, int param_2, int param_3, char * param_4)
 * body: 100045f0-100047c8
 */

int __thiscall FUN_100045f0(void *this,uint param_1,int param_2,int param_3,char *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint local_14;
  int local_10;
  int local_c [2];
  int local_4;
  
  iVar2 = 0;
  local_10 = (int)(param_1 + ((int)param_1 >> 0x1f & 0x7fU)) >> 7;
  iVar1 = FUN_100047d0((int)this + 0x14,param_3,&local_14);
  if (iVar1 == 0) {
    if (param_2 == *(int *)((int)this + 8)) {
      if ((*(int *)((int)this + 0xc) != local_10) || (*(int *)((int)this + 0x10) == 0)) {
        if (param_2 != *(int *)((int)this + 8)) goto LAB_1000464e;
        goto LAB_100046a4;
      }
    }
    else {
LAB_1000464e:
      if (*(int *)((int)this + 0x10) != 0) {
        (**(code **)(**(int **)((int)this + 4) + 0x14))
                  (*(int **)((int)this + 4),*(int *)((int)this + 0x10));
        *(undefined4 *)((int)this + 0x10) = 0;
      }
      FUN_100010e0((int)this + 0x14,param_2,local_c,&local_4);
      iVar1 = (**(code **)(**(int **)((int)this + 4) + 0x10))
                        (*(int **)((int)this + 4),local_14 * local_c[0] * 0x4000);
      *(int *)((int)this + 0x10) = iVar1;
      if (iVar1 == 0) {
        iVar3 = -0x7ffbfffe;
        goto LAB_100047ac;
      }
LAB_100046a4:
      iVar2 = (**(code **)(**(int **)((int)this + 4) + 0x20))
                        (*(int **)((int)this + 4),*(undefined4 *)((int)this + 0x10));
      if (iVar2 == 0) {
        iVar3 = -0x7ffbfffe;
        goto LAB_100047ac;
      }
      iVar1 = FUN_10004890((int)this + 0x14,*(int **)this,iVar2,local_14,param_2,local_10,
                           *(int **)((int)this + 4));
      if (iVar1 != 0) goto LAB_100047aa;
      (**(code **)(**(int **)((int)this + 4) + 0x24))
                (*(int **)((int)this + 4),*(undefined4 *)((int)this + 0x10));
      *(int *)((int)this + 8) = param_2;
      *(int *)((int)this + 0xc) = local_10;
    }
    iVar2 = (**(code **)(**(int **)((int)this + 4) + 0x20))
                      (*(int **)((int)this + 4),*(undefined4 *)((int)this + 0x10));
    if (iVar2 == 0) {
      iVar3 = -0x7ffbfffe;
      goto LAB_100047ac;
    }
    iVar1 = *(int *)((int)this + 0x3e);
    if (iVar1 == 0) {
      iVar1 = FUN_10004fa0(param_1,param_2,param_3,iVar2,(undefined4 *)param_4,(int)this + 0x14,
                           local_14);
    }
    else if (iVar1 == 1) {
      iVar1 = FUN_10004d60(param_1,param_2,param_3,iVar2,param_4,(int)this + 0x14,local_14);
    }
    else {
      if (iVar1 != 2) {
        iVar3 = -0x7ffbed3d;
        goto LAB_100047ac;
      }
      iVar1 = FUN_10004ea0(param_1,param_2,param_3,iVar2,(undefined4 *)param_4,(int)this + 0x14,
                           local_14);
    }
    iVar3 = 0;
    if (iVar1 == 0) goto LAB_100047ac;
  }
LAB_100047aa:
  iVar3 = iVar1;
LAB_100047ac:
  if (iVar2 != 0) {
    (**(code **)(**(int **)((int)this + 4) + 0x24))
              (*(int **)((int)this + 4),*(undefined4 *)((int)this + 0x10));
  }
  return iVar3;
}


