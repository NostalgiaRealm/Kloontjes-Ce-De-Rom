
/* ==== FUN_15c0_9e4c @ 15c0:9e4c ==== 
 * signature: undefined2 __cdecl16far FUN_15c0_9e4c(void)
 * body: 15c0:9e4c-15c0:9e90;15c0:9e92-15c0:9e97
 */

undefined2 __cdecl16far FUN_15c0_9e4c(void)

{
  int iVar1;
  int iVar2;
  undefined2 unaff_CS;
  long lVar3;
  
  iVar1 = GETWINDOW(unaff_CS,5);
  do {
    if (iVar1 == 0) {
      return 1;
    }
    iVar1 = GETWINDOW(0x1778,2);
    iVar2 = GETWINDOW(0x1778,4);
  } while ((iVar2 != 0) || (lVar3 = SENDMESSAGE(0x1778,0,0,0,0x11), lVar3 != 0));
  return 0;
}


