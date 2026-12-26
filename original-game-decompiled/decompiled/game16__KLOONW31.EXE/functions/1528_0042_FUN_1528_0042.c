
/* ==== FUN_1528_0042 @ 1528:0042 ==== 
 * signature: bool __stdcall16far FUN_1528_0042(undefined4 * param_1)
 * body: 1528:0042-1528:0062;1528:0064-1528:0077
 */

bool __stdcall16far FUN_1528_0042(undefined4 *param_1)

{
  bool bVar1;
  int iVar2;
  int in_DX;
  
  iVar2 = FUN_1010_01b6(*param_1);
  if (in_DX == 0 && iVar2 == 0) {
    return false;
  }
  bVar1 = FUN_1050_1830(4,*(ulong *)(iVar2 + 0x20));
  return bVar1;
}


