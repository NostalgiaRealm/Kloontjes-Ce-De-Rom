
/* ==== FUN_10015150 @ 10015150 ==== 
 * signature: undefined4 * __thiscall FUN_10015150(void * this, undefined4 param_1, undefined1 param_2)
 * body: 10015150-100151aa
 */

undefined4 * __thiscall FUN_10015150(void *this,undefined4 param_1,undefined1 param_2)

{
  int iVar1;
  undefined1 local_18c [396];
  
  *(undefined4 *)this = param_1;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined1 *)((int)this + 8) = param_2;
  iVar1 = FUN_100185d0();
  *(int *)((int)this + 4) = iVar1;
  if (iVar1 == 0) {
    FUN_10017860(local_18c,(char *)0x0,(char *)0x0,0,0x80040001);
    __CxxThrowException_8(local_18c,&DAT_10021e98);
  }
  return this;
}


