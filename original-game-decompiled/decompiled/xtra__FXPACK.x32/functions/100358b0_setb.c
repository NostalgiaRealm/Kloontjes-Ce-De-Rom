
/* ==== streambuf::setb @ 100358b0 ==== 
 * signature: void __thiscall setb(streambuf * this, char * param_1, char * param_2, int param_3)
 * body: 100358b0-100358e1
 * note: Library Function - Single Match  protected: void __thiscall streambuf::setb(char *,char *,int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    protected: void __thiscall streambuf::setb(char *,char *,int)
   
   Library: Visual Studio 1998 Release */

void __thiscall streambuf::setb(streambuf *this,char *param_1,char *param_2,int param_3)

{
  if ((*(int *)(this + 4) != 0) && (*(LPVOID *)(this + 0x10) != (LPVOID)0x0)) {
    FUN_100320a0(*(LPVOID *)(this + 0x10));
  }
  *(char **)(this + 0x10) = param_1;
  *(int *)(this + 4) = param_3;
  *(char **)(this + 0x14) = param_2;
  return;
}


