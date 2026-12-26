
/* ==== FUN_1528_057e @ 1528:057e ==== 
 * signature: bool __stdcall16far FUN_1528_057e(undefined4 * param_1)
 * body: 1528:057e-1528:059e;1528:05a0-1528:05b6
 */

bool __stdcall16far FUN_1528_057e(undefined4 *param_1)

{
  bool bVar1;
  int iVar2;
  int in_DX;
  
  iVar2 = FUN_1010_01b6(*param_1);
  if (in_DX == 0 && iVar2 == 0) {
    return false;
  }
  bVar1 = FUN_1050_1830(0,(long)(int)*(char *)(iVar2 + 0x31));
  return bVar1;
}


