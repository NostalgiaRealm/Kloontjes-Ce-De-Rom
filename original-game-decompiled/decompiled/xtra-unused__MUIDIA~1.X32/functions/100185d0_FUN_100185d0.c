
/* ==== FUN_100185d0 @ 100185d0 ==== 
 * signature: int __stdcall FUN_100185d0(void)
 * body: 100185d0-1001860e
 */

int FUN_100185d0(void)

{
  int iVar1;
  undefined1 local_18c [396];
  
  iVar1 = DAT_1002b1bc;
  if (DAT_1002b1bc == 0) {
    FUN_100175c0(local_18c,s_Not_Initialized_1002b1a8,(char *)0x0,0,0x80040014);
    __CxxThrowException_8(local_18c,&DAT_100220b8);
    iVar1 = 0;
  }
  return iVar1;
}


