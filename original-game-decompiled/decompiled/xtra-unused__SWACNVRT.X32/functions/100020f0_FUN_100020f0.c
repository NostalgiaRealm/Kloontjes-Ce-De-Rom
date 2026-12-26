
/* ==== FUN_100020f0 @ 100020f0 ==== 
 * signature: int __stdcall FUN_100020f0(void)
 * body: 100020f0-10002185
 */

int FUN_100020f0(void)

{
  int iVar1;
  CHAR local_100 [256];
  
  iVar1 = 0;
  LoadStringA(DAT_10075954,8,local_100,0xff);
  if (DAT_10075938 != (int *)0x0) {
    iVar1 = (**(code **)(*DAT_10075938 + 0x14))(DAT_10075938,local_100);
  }
  if (iVar1 == 0) {
    if (DAT_10075938 != (int *)0x0) {
      iVar1 = (**(code **)(*DAT_10075938 + 0xc))(DAT_10075938,1);
    }
    LoadStringA(DAT_10075954,6,local_100,0xff);
    if (DAT_10075938 != (int *)0x0) {
      (**(code **)(*DAT_10075938 + 0x10))(DAT_10075938,local_100);
    }
  }
  return iVar1;
}


