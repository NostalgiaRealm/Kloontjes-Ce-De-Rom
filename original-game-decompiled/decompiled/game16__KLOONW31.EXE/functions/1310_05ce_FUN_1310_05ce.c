
/* ==== FUN_1310_05ce @ 1310:05ce ==== 
 * signature: int __stdcall16far FUN_1310_05ce(int param_1)
 * body: 1310:05ce-1310:0622;1310:0624-1310:063d
 */

int __stdcall16far FUN_1310_05ce(int param_1)

{
  int iVar1;
  int iVar2;
  undefined2 unaff_SS;
  code *pcVar3;
  int iVar4;
  
  iVar4 = 0x5de;
  iVar2 = GETCAPTURE();
  iVar1 = *(int *)&DAT_1628_040a;
  *(int *)&DAT_1628_040a = param_1;
  if (param_1 == 0) {
    if (iVar2 == 0) {
      pcVar3 = (code *)0x0;
    }
    else {
      iVar4 = iVar2;
      pcVar3 = (code *)GETWINDOWLONG(0x1778,0xfffc);
    }
    if (((iVar1 != 0) && (pcVar3 == FUN_1300_1836)) ||
       ((iVar1 != 0 && (*(int *)&DAT_1628_2bf6 == iVar2)))) {
      RELEASECAPTURE(0x1778,iVar4);
    }
  }
  else if ((iVar1 == 0) && (iVar2 == 0)) {
    SETCAPTURE(0x1778,*(undefined2 *)&DAT_1628_2bf6);
  }
  return iVar1;
}


