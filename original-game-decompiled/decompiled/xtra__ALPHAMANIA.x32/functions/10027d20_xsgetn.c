
/* ==== streambuf::xsgetn @ 10027d20 ==== 
 * signature: int __thiscall xsgetn(streambuf * this, char * param_1, int param_2)
 * body: 10027d20-10027ddc
 * note: Library Function - Single Match  public: virtual int __thiscall streambuf::xsgetn(char *,int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual int __thiscall streambuf::xsgetn(char *,int)
   
   Library: Visual Studio 1998 Release */

int __thiscall streambuf::xsgetn(streambuf *this,char *param_1,int param_2)

{
  code *pcVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  int local_8;
  
  local_8 = 0;
  if (*(int *)(this + 8) == 0) {
    if (param_2 != 0) {
      pcVar1 = *(code **)(*(int *)this + 0x20);
      do {
        iVar3 = (*pcVar1)();
        if (iVar3 == -1) {
          return local_8;
        }
        uVar4 = *(int *)(this + 0x2c) - (int)*(char **)(this + 0x28);
        uVar5 = param_2;
        if ((int)uVar4 < param_2) {
          uVar5 = uVar4;
        }
        if (0 < (int)uVar5) {
          param_2 = param_2 - uVar5;
          pcVar6 = *(char **)(this + 0x28);
          pcVar7 = param_1;
          for (uVar4 = uVar5 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
            *(undefined4 *)pcVar7 = *(undefined4 *)pcVar6;
            pcVar6 = pcVar6 + 4;
            pcVar7 = pcVar7 + 4;
          }
          for (uVar4 = uVar5 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
            *pcVar7 = *pcVar6;
            pcVar6 = pcVar6 + 1;
            pcVar7 = pcVar7 + 1;
          }
          param_1 = param_1 + uVar5;
          *(uint *)(this + 0x28) = *(int *)(this + 0x28) + uVar5;
          local_8 = local_8 + uVar5;
        }
      } while (param_2 != 0);
    }
  }
  else {
    if (*(int *)(this + 0xc) == -1) {
      uVar2 = (**(code **)(*(int *)this + 0x20))();
      *(undefined4 *)(this + 0xc) = uVar2;
    }
    while (param_2 != 0) {
      param_2 = param_2 + -1;
      if (*(int *)(this + 0xc) == -1) {
        return local_8;
      }
      local_8 = local_8 + 1;
      *param_1 = (char)*(int *)(this + 0xc);
      uVar2 = (**(code **)(*(int *)this + 0x20))();
      *(undefined4 *)(this + 0xc) = uVar2;
      param_1 = param_1 + 1;
    }
  }
  return local_8;
}


