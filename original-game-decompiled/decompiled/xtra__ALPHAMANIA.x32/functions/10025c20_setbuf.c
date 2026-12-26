
/* ==== filebuf::setbuf @ 10025c20 ==== 
 * signature: streambuf * __thiscall setbuf(filebuf * this, char * param_1, int param_2)
 * body: 10025c20-10025c90
 * note: Library Function - Single Match  public: virtual class streambuf * __thiscall filebuf::setbuf(char *,int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual class streambuf * __thiscall filebuf::setbuf(char *,int)
   
   Library: Visual Studio 1998 Release */

streambuf * __thiscall filebuf::setbuf(filebuf *this,char *param_1,int param_2)

{
  if ((*(int *)(this + 0x4c) != -1) && (*(int *)(this + 0x14) != 0)) {
    return (streambuf *)0x0;
  }
  if ((param_1 == (char *)0x0) || (param_2 < 1)) {
    *(undefined4 *)(this + 8) = 1;
  }
  else {
    if (*(int *)(this + 0x30) < 0) {
      __mtlock((LPCRITICAL_SECTION)(this + 0x34));
    }
    streambuf::setb((streambuf *)this,param_1,param_1 + param_2,0);
    if (*(int *)(this + 0x30) < 0) {
      __mtlock((LPCRITICAL_SECTION)(this + 0x34));
      return (streambuf *)this;
    }
  }
  return (streambuf *)this;
}


