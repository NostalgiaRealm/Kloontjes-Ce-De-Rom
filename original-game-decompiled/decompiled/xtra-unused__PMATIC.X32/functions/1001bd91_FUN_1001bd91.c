
/* ==== FUN_1001bd91 @ 1001bd91 ==== 
 * signature: int __thiscall FUN_1001bd91(void * this, int param_1)
 * body: 1001bd91-1001bdd1
 */

int __thiscall FUN_1001bd91(void *this,int param_1)

{
  undefined *_Src;
  size_t _Size;
  
  if (*(int *)((int)this + 8) < param_1) {
    _Src = *(undefined **)this;
    _Size = *(size_t *)((int)this + 4);
    FUN_1001bad3(this,param_1);
    FID_conflict__memcpy(*(void **)this,_Src,_Size);
    *(size_t *)((int)this + 4) = _Size;
    *(undefined1 *)(*(int *)this + _Size) = 0;
    FUN_1001ba98(_Src);
  }
  return *(int *)this;
}


