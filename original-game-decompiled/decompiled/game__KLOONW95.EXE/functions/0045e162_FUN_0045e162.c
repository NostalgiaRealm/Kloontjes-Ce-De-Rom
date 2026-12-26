
/* ==== FUN_0045e162 @ 0045e162 ==== 
 * signature: bool __stdcall FUN_0045e162(int * param_1, int param_2)
 * body: 0045e162-0045e20b
 */

bool FUN_0045e162(int *param_1,int param_2)

{
  bool bVar1;
  short sVar2;
  uint uVar3;
  int iVar4;
  byte local_110 [264];
  int *local_8;
  
  sVar2 = FUN_004df492(param_1,&local_8);
  if (((sVar2 == 0) && (uVar3 = FUN_004df8d9((int)local_8), (char)uVar3 != '\0')) &&
     (iVar4 = FUN_004df764((int)local_8), param_2 < iVar4)) {
    FUN_00503ab3(local_110,0x2a32,3);
    FUN_004ba024(param_1,(int)local_110);
    bVar1 = FUN_004babff(param_1);
    if (bVar1) {
      FUN_004df28a((uint)local_8);
      return true;
    }
    FUN_004df888(local_8,param_1);
    sVar2 = FUN_004df709((int)local_8);
    if (sVar2 == 0) {
      FUN_0044cd24();
    }
    FUN_004df28a((uint)local_8);
    return sVar2 == 0;
  }
  return false;
}


