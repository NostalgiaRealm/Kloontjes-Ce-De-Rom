
/* ==== CString::operator= @ 1000f254 ==== 
 * signature: CString * __thiscall operator=(CString * this, char * param_1)
 * body: 1000f254-1000f27b
 * note: Library Function - Single Match  public: class CString const & __thiscall CString::operator=(char const *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: class CString const & __thiscall CString::operator=(char const *)
   
   Library: Visual Studio 1998 Release */

CString * __thiscall CString::operator=(CString *this,char *param_1)

{
  int iVar1;
  
  iVar1 = 0;
  if (param_1 != (char *)0x0) {
    iVar1 = lstrlenA(param_1);
  }
  AssignCopy(this,iVar1,param_1);
  return this;
}


