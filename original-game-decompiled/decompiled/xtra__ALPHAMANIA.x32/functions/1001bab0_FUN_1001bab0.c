
/* ==== FUN_1001bab0 @ 1001bab0 ==== 
 * signature: undefined __thiscall FUN_1001bab0(void * this, undefined4 param_1, int * param_2, undefined4 param_3, int param_4)
 * body: 1001bab0-1001bb58
 */

void __thiscall
FUN_1001bab0(void *this,undefined4 param_1,int *param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int unaff_retaddr;
  undefined1 local_10 [8];
  undefined1 auStack_8 [8];
  
  do {
    iVar1 = (**(code **)(*(int *)this + 8))(local_10,param_3,param_4);
    if (iVar1 != 0) {
      return;
    }
    if ((param_4 < 1) || (iVar1 = FUN_1001bb60(this,unaff_retaddr,param_4), iVar1 == 0)) {
      iVar1 = (**(code **)(*param_2 + 0x10))(param_2,param_1,&stack0xffffffe4);
      if (iVar1 != 0) {
        return;
      }
    }
    else {
      iVar1 = FUN_100208f0(*(void **)((int)this + 4),iVar1,&stack0xffffffec);
      if (iVar1 != 0) {
        return;
      }
      iVar1 = (**(code **)(*param_2 + 0x24))(param_2,param_1,&stack0xffffffec,&stack0xffffffe4);
      if (iVar1 != 0) {
        return;
      }
      FUN_10020a10(*(void **)((int)this + 4),auStack_8);
    }
    FUN_10020a10(*(void **)((int)this + 4),local_10);
    this = *(void **)((int)this + 0x18);
    if (this == (int *)0x0) {
      return;
    }
  } while( true );
}


