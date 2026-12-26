
/* ==== FUN_100080c0 @ 100080c0 ==== 
 * signature: int __thiscall FUN_100080c0(void * this, int param_1, char param_2)
 * body: 100080c0-10008166
 */

int __thiscall FUN_100080c0(void *this,int param_1,char param_2)

{
  char cVar1;
  void *this_00;
  int iVar2;
  undefined4 local_194;
  undefined4 local_190;
  undefined1 local_18c [396];
  
  local_194 = 0;
  local_190 = 0;
  this_00 = (void *)FUN_100056e0();
  if (this_00 == (void *)0x0) {
    FUN_100049c0(local_18c,(char *)0x0,s____source_MMList_cpp_100182ac,0x2d7,0x80040001);
    __CxxThrowException_8(local_18c,&DAT_10016dc0);
  }
  iVar2 = FUN_10009af0(this_00,param_1,&local_194);
  if (iVar2 == 0) {
    if (param_2 == '\0') {
      cVar1 = FUN_10007e00(param_1);
      if (cVar1 != '\0') {
        iVar2 = FUN_10007e20(param_1);
      }
    }
    else {
      cVar1 = FUN_10007e00(param_1);
      if (cVar1 == '\0') {
        iVar2 = FUN_10007850(this,&local_194);
      }
    }
  }
  return iVar2;
}


