
/* ==== streambuf::xsputn @ 10035710 ==== 
 * signature: int __thiscall xsputn(streambuf * this, char * param_1, int param_2)
 * body: 10035710-10035760
 * note: Library Function - Single Match  public: virtual int __thiscall streambuf::xsputn(char const *,int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual int __thiscall streambuf::xsputn(char const *,int)
   
   Library: Visual Studio 1998 Release */

int __thiscall streambuf::xsputn(streambuf *this,char *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  do {
    if (param_2 == 0) {
      return iVar2;
    }
    param_2 = param_2 + -1;
    if ((*(int *)(this + 8) == 0) && (*(char **)(this + 0x1c) < *(char **)(this + 0x20))) {
      **(char **)(this + 0x1c) = *param_1;
      *(int *)(this + 0x1c) = *(int *)(this + 0x1c) + 1;
    }
    else {
      iVar1 = (**(code **)(*(int *)this + 0x1c))(*param_1);
      if (iVar1 == -1) {
        return iVar2;
      }
    }
    param_1 = param_1 + 1;
    iVar2 = iVar2 + 1;
  } while( true );
}


