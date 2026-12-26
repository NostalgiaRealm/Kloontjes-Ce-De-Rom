
/* ==== FUN_1528_0416 @ 1528:0416 ==== 
 * signature: bool __stdcall16far FUN_1528_0416(undefined4 * param_1)
 * body: 1528:0416-1528:0436;1528:0438-1528:044e
 */

bool __stdcall16far FUN_1528_0416(undefined4 *param_1)

{
  bool bVar1;
  int iVar2;
  int in_DX;
  
  iVar2 = FUN_1010_01b6(*param_1);
  if (in_DX == 0 && iVar2 == 0) {
    return false;
  }
  bVar1 = FUN_1050_1830(1,(long)(int)*(char *)(iVar2 + 0x31));
  return bVar1;
}


