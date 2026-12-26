
/* ==== FUN_10001d40 @ 10001d40 ==== 
 * signature: undefined4 __thiscall FUN_10001d40(void * this, void * param_1)
 * body: 10001d40-10001dfa
 */

undefined4 __thiscall FUN_10001d40(void *this,void *param_1)

{
  int iVar1;
  uint uVar2;
  char local_64 [3];
  char local_61;
  
  FUN_10001580();
  iVar1 = FUN_10001330(param_1,local_64,100);
  if (iVar1 < 1) {
    *(undefined4 *)((int)this + 0x41c) = 0;
    return 0;
  }
  if (DAT_1001074c < 2) {
    uVar2 = *(ushort *)(PTR_DAT_10010540 + local_64[0] * 2) & 4;
  }
  else {
    uVar2 = __isctype((int)local_64[0],4);
  }
  if (uVar2 == 0) {
    *(undefined4 *)((int)this + 0x41c) = 0;
  }
  else {
    iVar1 = _atoi(local_64);
    *(int *)((int)this + 0x41c) = iVar1;
    while (local_61 == '-') {
      FUN_10001330(param_1,local_64,100);
    }
  }
  return *(undefined4 *)((int)this + 0x41c);
}


