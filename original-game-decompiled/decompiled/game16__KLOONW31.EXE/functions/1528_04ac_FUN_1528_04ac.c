
/* ==== FUN_1528_04ac @ 1528:04ac ==== 
 * signature: bool __stdcall16far FUN_1528_04ac(undefined4 * param_1)
 * body: 1528:04ac-1528:04cc;1528:04ce-1528:04ea
 */

bool __stdcall16far FUN_1528_04ac(undefined4 *param_1)

{
  bool bVar1;
  int iVar2;
  int in_DX;
  
  iVar2 = FUN_1010_01b6(*param_1);
  if (in_DX == 0 && iVar2 == 0) {
    return false;
  }
  bVar1 = FUN_1050_1830(2,(long)(int)*(char *)(iVar2 + 0x31));
  return !bVar1;
}


