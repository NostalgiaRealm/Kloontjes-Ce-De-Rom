
/* ==== FUN_10012dc1 @ 10012dc1 ==== 
 * signature: int __thiscall FUN_10012dc1(void * this, int param_1)
 * body: 10012dc1-10012e01
 */

int __thiscall FUN_10012dc1(void *this,int param_1)

{
  undefined *_Src;
  size_t _Size;
  
  if (*(int *)((int)this + 8) < param_1) {
    _Src = *(undefined **)this;
    _Size = *(size_t *)((int)this + 4);
    FUN_10012b03(this,param_1);
    FID_conflict__memcpy(*(void **)this,_Src,_Size);
    *(size_t *)((int)this + 4) = _Size;
    *(undefined1 *)(*(int *)this + _Size) = 0;
    FUN_10012ac8(_Src);
  }
  return *(int *)this;
}


