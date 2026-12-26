
/* ==== thunk_FUN_100020f0 @ 10001163 ==== 
 * signature: int __stdcall thunk_FUN_100020f0(void)
 * body: 10001163-10001167
 * thunk to: FUN_100020f0
 */

int thunk_FUN_100020f0(void)

{
  int iVar1;
  CHAR aCStack_100 [256];
  
  iVar1 = 0;
  LoadStringA(DAT_10075954,8,aCStack_100,0xff);
  if (DAT_10075938 != (int *)0x0) {
    iVar1 = (**(code **)(*DAT_10075938 + 0x14))(DAT_10075938,aCStack_100);
  }
  if (iVar1 == 0) {
    if (DAT_10075938 != (int *)0x0) {
      iVar1 = (**(code **)(*DAT_10075938 + 0xc))(DAT_10075938,1);
    }
    LoadStringA(DAT_10075954,6,aCStack_100,0xff);
    if (DAT_10075938 != (int *)0x0) {
      (**(code **)(*DAT_10075938 + 0x10))(DAT_10075938,aCStack_100);
    }
  }
  return iVar1;
}


