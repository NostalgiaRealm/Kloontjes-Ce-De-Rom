
/* ==== FUN_004b1d98 @ 004b1d98 ==== 
 * signature: undefined4 __stdcall FUN_004b1d98(int param_1, uint param_2, short * param_3)
 * body: 004b1d98-004b1e16
 */

undefined4 FUN_004b1d98(int param_1,uint param_2,short *param_3)

{
  short sVar1;
  int iVar2;
  undefined2 unaff_BP;
  bool bVar3;
  
  bVar3 = (param_2 & 2) == 0;
  iVar2 = FUN_004a46af();
  if (iVar2 == 0) {
    FUN_004a4703(1,param_1,CONCAT22(unaff_BP,CONCAT11(bVar3,(char)((param_2 & 0x10) >> 4))),
                 (param_2 & 1) != 0,'\x01',bVar3,'\0');
    sVar1 = FUN_004b1f9e();
    *param_3 = sVar1;
    if (sVar1 == 0) {
      return 1;
    }
    FUN_004b1e17(1,0);
  }
  else {
    *param_3 = -1;
  }
  return 0;
}


