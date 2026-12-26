
/* ==== FID_conflict:CAsyncSocket @ 1000a6b0 ==== 
 * signature: CObject * __fastcall FID_conflict:CAsyncSocket(CObject * param_1)
 * body: 1000a6b0-1000a706
 * note: Library Function - Multiple Matches With Different Base Names  public: __thiscall CAsyncSocket::CAsyncSocket(void)  public: __thiscall CGdiObject::CGdiObject(void)  public: __thiscall CImageList::CImageList(void)  public: __thiscall CLongBinary::CLongBinary(void)   5 names - too many to list  Library: Visual Studio 1998 Debug
 */

/* Library Function - Multiple Matches With Different Base Names
    public: __thiscall CAsyncSocket::CAsyncSocket(void)
    public: __thiscall CGdiObject::CGdiObject(void)
    public: __thiscall CImageList::CImageList(void)
    public: __thiscall CLongBinary::CLongBinary(void)
     5 names - too many to list
   
   Library: Visual Studio 1998 Debug */

CObject * __fastcall FID_conflict_CAsyncSocket(CObject *param_1)

{
  CObject *pCVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_1000a710;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  CObject::CObject(param_1);
  *(undefined ***)param_1 = &PTR_FUN_10039314;
  *(undefined4 *)(param_1 + 4) = 0x65;
  local_8 = 0xffffffff;
  pCVar1 = (CObject *)FUN_1000a71a();
  return pCVar1;
}


