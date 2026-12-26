
/* ==== FUN_100098d0 @ 100098d0 ==== 
 * signature: int * __thiscall FUN_100098d0(void * this, int param_1, int param_2)
 * body: 100098d0-100099a4
 */

int * __thiscall FUN_100098d0(void *this,int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined1 local_18c [396];
  
  *(int *)this = param_2;
  *(int *)((int)this + 8) = param_1;
  if (param_2 < 1) {
    FUN_100049c0(local_18c,(char *)0x0,s____source_MSymCnvt_cpp_10018378,0x24,0x80040001);
    __CxxThrowException_8(local_18c,&DAT_10016dc0);
  }
  iVar5 = 0;
  iVar3 = FUN_10005790(*(int *)this << 2);
  *(int *)((int)this + 4) = iVar3;
  if (0 < *(int *)this) {
    iVar3 = 0;
    do {
      piVar4 = (int *)(*(int *)((int)this + 8) + iVar3);
      iVar1 = *piVar4;
      iVar2 = piVar4[1];
      if ((iVar1 < 0) || (*(int *)this < iVar1)) {
        FUN_10004bc0(local_18c,(char *)0x0,s____source_MSymCnvt_cpp_10018378,0x30,0x800407d8);
        __CxxThrowException_8(local_18c,&DAT_100174c8);
      }
      iVar3 = iVar3 + 8;
      iVar5 = iVar5 + 1;
      FUN_10009bf0(iVar2,iVar1 * 4 + *(int *)((int)this + 4));
    } while (iVar5 < *(int *)this);
  }
  return this;
}


