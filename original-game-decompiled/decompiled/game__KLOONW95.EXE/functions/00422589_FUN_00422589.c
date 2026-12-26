
/* ==== FUN_00422589 @ 00422589 ==== 
 * signature: undefined2 __stdcall FUN_00422589(uint * param_1, int param_2, int param_3)
 * body: 00422589-00422618
 */

undefined2 FUN_00422589(uint *param_1,int param_2,int param_3)

{
  char cVar1;
  short sVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  uint uVar5;
  
  cVar1 = FUN_00426c61(param_2);
  uVar4 = FUN_004223ca(param_1,cVar1,'\0');
  if ((char)uVar4 == '\0') {
    uVar3 = 0xffff;
  }
  else {
    FUN_005038de(param_1);
    uVar5 = FUN_005038a0(param_1);
    sVar2 = FUN_004257e3(param_2,param_3,uVar5);
    if (sVar2 == 0) {
      sVar2 = FUN_00425835(param_2,*param_1,uVar5);
      if (sVar2 == 0) {
        FUN_0042595a(param_2);
      }
    }
    FUN_00503904(param_1);
    uVar4 = FUN_004223ca(param_1,cVar1,'\x01');
    uVar3 = 0xffff;
    if ((char)uVar4 != '\0') {
      uVar3 = FUN_00426492(param_2);
    }
  }
  return uVar3;
}


