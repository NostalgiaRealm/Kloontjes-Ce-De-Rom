
/* ==== FUN_10014ee0 @ 10014ee0 ==== 
 * signature: int __thiscall FUN_10014ee0(void * this, int param_1, char param_2)
 * body: 10014ee0-10014f7e
 */

int __thiscall FUN_10014ee0(void *this,int param_1,char param_2)

{
  char cVar1;
  void *this_00;
  int iVar2;
  undefined4 local_194;
  undefined4 local_190;
  undefined1 local_18c [396];
  
  local_194 = 0;
  local_190 = 0;
  this_00 = (void *)FUN_100185d0();
  if (this_00 == (void *)0x0) {
    FUN_10017860(local_18c,(char *)0x0,(char *)0x0,0,0x80040001);
    __CxxThrowException_8(local_18c,&DAT_10021e98);
  }
  iVar2 = FUN_100039c0(this_00,param_1,&local_194);
  if (iVar2 == 0) {
    if (param_2 == '\0') {
      cVar1 = FUN_10014c40(param_1);
      if (cVar1 != '\0') {
        iVar2 = FUN_10014c60(param_1);
      }
    }
    else {
      cVar1 = FUN_10014c40(param_1);
      if (cVar1 == '\0') {
        iVar2 = FUN_10014720(this,&local_194);
      }
    }
  }
  return iVar2;
}


