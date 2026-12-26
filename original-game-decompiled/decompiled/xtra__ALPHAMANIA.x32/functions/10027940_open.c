
/* ==== filebuf::open @ 10027940 ==== 
 * signature: filebuf * __thiscall open(filebuf * this, char * param_1, int param_2, int param_3)
 * body: 10027940-10027b05
 * note: Library Function - Single Match  public: class filebuf * __thiscall filebuf::open(char const *,int,int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: class filebuf * __thiscall filebuf::open(char const *,int,int)
   
   Library: Visual Studio 1998 Release */

filebuf * __thiscall filebuf::open(filebuf *this,char *param_1,int param_2,int param_3)

{
  uint uVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  
  if (*(int *)(this + 0x4c) != -1) {
    return (filebuf *)0x0;
  }
  uVar4 = (-(uint)((param_2 & 0x80U) == 0) & 0xffffc000) + 0x8000;
  if ((param_2 & 0x20U) == 0) {
    uVar4 = uVar4 | 0x100;
  }
  if ((param_2 & 0x40U) != 0) {
    uVar4 = uVar4 | 0x400;
  }
  if ((param_2 & 8U) != 0) {
    param_2 = param_2 | 2;
    uVar4 = uVar4 | 8;
  }
  if ((param_2 & 0x10U) != 0) {
    param_2 = param_2 | 2;
    uVar4 = uVar4 | 0x200;
  }
  if ((param_2 & 2U) == 0) {
    if ((param_2 & 1U) == 0) {
      return (filebuf *)0x0;
    }
  }
  else {
    if ((param_2 & 1U) == 0) {
      uVar4 = uVar4 | 1;
    }
    else {
      uVar4 = uVar4 | 2;
    }
    if ((param_2 & 0x4dU) == 0) {
      param_2 = param_2 | 0x10;
      uVar4 = uVar4 | 0x200;
    }
  }
  uVar5 = 0x40;
  uVar1 = param_3 & 0xe00;
  if (uVar1 != 0) {
    if (uVar1 < 0xa01) {
      if (uVar1 == 0xa00) {
        uVar5 = 0x20;
      }
      else if (uVar1 == 0x800) {
        uVar5 = 0x10;
      }
    }
    else if (uVar1 == 0xc00) {
      uVar5 = 0x30;
    }
    else if (uVar1 == 0xe00) {
      uVar5 = 0x40;
    }
  }
  uVar4 = FUN_1002d0a0(param_1,uVar4,uVar5,0x180);
  *(uint *)(this + 0x4c) = uVar4;
  if (uVar4 != 0xffffffff) {
    if (*(int *)(this + 0x30) < 0) {
      __mtlock((LPCRITICAL_SECTION)(this + 0x34));
    }
    *(undefined4 *)(this + 0x50) = 1;
    if ((*(int *)(this + 8) == 0) && (*(int *)(this + 0x14) == 0)) {
      pcVar2 = (char *)FUN_100253c0(0x200);
      if (pcVar2 == (char *)0x0) {
        *(undefined4 *)(this + 8) = 1;
      }
      else {
        streambuf::setb((streambuf *)this,pcVar2,pcVar2 + 0x200,1);
      }
    }
    if (((param_2 & 4U) != 0) &&
       (iVar3 = (**(code **)(*(int *)this + 0xc))(0,2,param_2), iVar3 == -1)) {
      close(this);
      if (*(int *)(this + 0x30) < 0) {
        __mtlock((LPCRITICAL_SECTION)(this + 0x34));
      }
      return (filebuf *)0x0;
    }
    if (*(int *)(this + 0x30) < 0) {
      __mtlock((LPCRITICAL_SECTION)(this + 0x34));
    }
    return this;
  }
  return (filebuf *)0x0;
}


