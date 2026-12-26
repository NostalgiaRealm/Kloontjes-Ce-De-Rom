
/* ==== FUN_10019359 @ 10019359 ==== 
 * signature: undefined4 __thiscall FUN_10019359(void * this, int param_1, long * param_2)
 * body: 10019359-100193a9
 */

undefined4 __thiscall FUN_10019359(void *this,int param_1,long *param_2)

{
  int iVar1;
  undefined4 uVar2;
  byte local_38 [8];
  byte local_30;
  undefined1 local_2f;
  undefined1 local_2e;
  undefined1 local_2d;
  undefined1 local_2c;
  byte local_28 [4];
  undefined4 local_24;
  byte local_20 [4];
  char local_1c [5];
  undefined1 local_17 [15];
  uint local_8;
  
  local_24 = 0;
  local_8 = 6;
  FUN_10016915(*(undefined4 *)((int)this + 0x8a0),(char *)local_28);
  iVar1 = FUN_10002ca0(param_1);
  if (iVar1 != 0x13) {
    uVar2 = thunk_FUN_100194e2();
    return uVar2;
  }
  local_30 = (byte)((uint)*(undefined4 *)((int)this + 0x89c) >> 0x18);
  local_2f = (undefined1)((uint)*(undefined4 *)((int)this + 0x89c) >> 0x10);
  local_2e = (undefined1)((uint)*(undefined4 *)((int)this + 0x89c) >> 8);
  local_2d = *(undefined1 *)((int)this + 0x89c);
  local_2c = 0;
  FUN_10016527((int)local_38,param_1,4,1);
  iVar1 = FUN_10016b00(local_38,&local_30,0);
  if (iVar1 == 0) {
    uVar2 = thunk_FUN_100194e2();
    return uVar2;
  }
  FUN_10016527((int)local_20,param_1 + 4,3,1);
  iVar1 = FUN_10016b00(local_20,local_28,0);
  if (iVar1 == 0) {
    uVar2 = thunk_FUN_100194e2();
    return uVar2;
  }
  if (*(char *)(param_1 + 7) != '-') {
    uVar2 = thunk_FUN_100194e2();
    return uVar2;
  }
  if (*(char *)(param_1 + 0xd) != '-') {
    uVar2 = thunk_FUN_100194e2();
    return uVar2;
  }
  FUN_10016527((int)local_1c,param_1 + 8,5,0);
  FUN_10016527((int)local_17,param_1 + 0xe,local_8,1);
  FUN_100169e3(local_1c,param_2);
  local_24 = 1;
  uVar2 = FUN_10019503();
  return uVar2;
}


