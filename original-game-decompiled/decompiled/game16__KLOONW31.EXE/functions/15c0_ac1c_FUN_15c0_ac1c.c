
/* ==== FUN_15c0_ac1c @ 15c0:ac1c ==== 
 * signature: int __stdcall16far FUN_15c0_ac1c(void)
 * body: 15c0:ac1c-15c0:ac73
 */

int __stdcall16far FUN_15c0_ac1c(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = 0;
  iVar1 = GETPARENT();
  uVar2 = GETWINDOWWORD(0x1778,0);
  if (iVar1 != 0) {
    iVar1 = GETWINDOW(0x1778,5);
    while ((iVar1 != 0 && (uVar3 = GETWINDOWWORD(0x1778,0), uVar2 < uVar3))) {
      iVar4 = GETWINDOW(0x1778,2);
      iVar5 = iVar1;
      iVar1 = iVar4;
    }
  }
  return iVar5;
}


