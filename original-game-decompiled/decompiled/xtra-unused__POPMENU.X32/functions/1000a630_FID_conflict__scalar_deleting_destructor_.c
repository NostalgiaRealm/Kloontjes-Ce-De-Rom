
/* ==== FID_conflict:`scalar_deleting_destructor' @ 1000a630 ==== 
 * signature: undefined4 * __thiscall FID_conflict:`scalar_deleting_destructor'(void * this, byte param_1)
 * body: 1000a630-1000a668
 * note: Library Function - Multiple Matches With Different Base Names  public: virtual void * __thiscall CRectTracker::`scalar deleting destructor'(unsigned int)  public: virtual void * __thiscall locale::facet::`scalar deleting destructor'(unsigned int)  Library: Visual Studio 1998 Debug
 */

/* Library Function - Multiple Matches With Different Base Names
    public: virtual void * __thiscall CRectTracker::`scalar deleting destructor'(unsigned int)
    public: virtual void * __thiscall locale::facet::`scalar deleting destructor'(unsigned int)
   
   Library: Visual Studio 1998 Debug */

undefined4 * __thiscall FID_conflict__scalar_deleting_destructor_(void *this,byte param_1)

{
  FID_conflict__CRectTracker(this);
  if ((param_1 & 1) != 0) {
    FUN_1002dc20(this);
  }
  return this;
}


