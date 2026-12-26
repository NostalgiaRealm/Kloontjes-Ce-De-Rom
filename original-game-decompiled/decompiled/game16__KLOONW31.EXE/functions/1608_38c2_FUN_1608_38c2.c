
/* ==== FUN_1608_38c2 @ 1608:38c2 ==== 
 * signature: byte * __stdcall16far FUN_1608_38c2(int param_1, byte * param_2, int param_3)
 * body: 1608:38c2-1608:391d
 */

byte * __stdcall16far FUN_1608_38c2(int param_1,byte *param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  bVar1 = *param_2;
  while ((bVar1 != 0 &&
         ((iVar2 = FUN_1178_0abc(iVar3,param_2,param_3), iVar2 != 0 ||
          ((char)param_2[iVar3] != param_1))))) {
    iVar3 = iVar3 + 1;
    bVar1 = param_2[iVar3];
  }
  if ((param_1 != 0) && (param_2[iVar3] == 0)) {
    return (byte *)0x0;
  }
  return (byte *)CONCAT22(param_3,param_2 + iVar3);
}


