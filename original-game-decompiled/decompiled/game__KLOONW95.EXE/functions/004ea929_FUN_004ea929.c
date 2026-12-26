
/* ==== FUN_004ea929 @ 004ea929 ==== 
 * signature: undefined __stdcall FUN_004ea929(void)
 * body: 004ea929-004ea959
 */

void FUN_004ea929(void)

{
  bool bVar1;
  undefined4 uVar2;
  undefined3 extraout_var;
  uint uVar3;
  int iVar4;
  
  uVar2 = FUN_0043dbab();
  iVar4 = 0;
  if ((short)uVar2 != 0) {
    do {
      bVar1 = FUN_0043e0eb((ushort)iVar4);
      if (CONCAT31(extraout_var,bVar1) == 0) {
        FUN_004ea75b((ushort)iVar4 + 1);
      }
      iVar4 = iVar4 + 1;
      uVar3 = FUN_0043dbab();
    } while (iVar4 < (int)(uVar3 & 0xffff));
  }
  return;
}


