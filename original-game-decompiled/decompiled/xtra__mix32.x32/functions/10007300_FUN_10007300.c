
/* ==== FUN_10007300 @ 10007300 ==== 
 * signature: int __cdecl FUN_10007300(char * param_1)
 * body: 10007300-10007327
 */

int __cdecl FUN_10007300(char *param_1)

{
  int iVar1;
  BOOL BVar2;
  
  iVar1 = FUN_10007150(param_1);
  if (iVar1 == 0) {
    BVar2 = RemoveDirectoryA(param_1);
    if (BVar2 == 0) {
      iVar1 = FUN_100070c0();
      return iVar1;
    }
    iVar1 = 0;
  }
  return iVar1;
}


