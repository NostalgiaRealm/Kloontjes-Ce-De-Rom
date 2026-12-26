
/* ==== FUN_00444c77 @ 00444c77 ==== 
 * signature: int __stdcall FUN_00444c77(int param_1, int param_2)
 * body: 00444c77-00444cbb
 */

int FUN_00444c77(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = FUN_005041b6();
  if (iVar1 == 0) {
    iVar2 = 0x10000;
  }
  else {
    iVar3 = FUN_00444b8a(param_1);
    iVar2 = 0x10000;
    if (iVar3 != 0) {
      iVar1 = FUN_004f2c12(iVar1,param_2);
      iVar2 = FUN_004f2c12(iVar3,iVar1);
    }
  }
  return iVar2;
}


