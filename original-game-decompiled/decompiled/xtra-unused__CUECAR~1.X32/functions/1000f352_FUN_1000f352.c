
/* ==== FUN_1000f352 @ 1000f352 ==== 
 * signature: undefined4 __thiscall FUN_1000f352(void * this, int param_1)
 * body: 1000f352-1000f3a6
 */

undefined4 __thiscall FUN_1000f352(void *this,int param_1)

{
  void *_Src;
  int iVar1;
  
  _Src = *(void **)this;
  if ((1 < *(LONG *)((int)_Src + -0xc)) || (*(int *)((int)_Src + -4) < param_1)) {
    iVar1 = *(int *)((int)_Src + -8);
    if (param_1 < iVar1) {
      param_1 = iVar1;
    }
    CString::AllocBuffer(this,param_1);
    FID_conflict__memcpy(*(void **)this,_Src,iVar1 + 1);
    *(int *)(*(int *)this + -8) = iVar1;
    FUN_1000f173((LONG *)((int)_Src + -0xc));
  }
  return *(undefined4 *)this;
}


