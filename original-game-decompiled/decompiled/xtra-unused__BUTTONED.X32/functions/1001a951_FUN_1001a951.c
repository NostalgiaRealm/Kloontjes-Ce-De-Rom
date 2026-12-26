
/* ==== FUN_1001a951 @ 1001a951 ==== 
 * signature: void * __stdcall FUN_1001a951(void * param_1)
 * body: 1001a951-1001a981
 */

void * FUN_1001a951(void *param_1)

{
  CHandleMap *this;
  void *local_8;
  
  this = afxMapHIMAGELIST(0);
  local_8 = (void *)0x0;
  if (this != (CHandleMap *)0x0) {
    CMapPtrToPtr::Lookup((CMapPtrToPtr *)this,param_1,&local_8);
  }
  return local_8;
}


