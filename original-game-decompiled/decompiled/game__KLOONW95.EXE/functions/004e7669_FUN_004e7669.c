
/* ==== FUN_004e7669 @ 004e7669 ==== 
 * signature: undefined4 __stdcall FUN_004e7669(uint * param_1, int param_2, int param_3)
 * body: 004e7669-004e76f4
 */

uint FUN_004e7669(uint *param_1,int param_2,int param_3)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  ushort extraout_var;
  int iVar5;
  int iVar6;
  
  iVar2 = FUN_004e7594((int *)param_1,param_2);
  iVar5 = param_3 + iVar2;
  uVar3 = FUN_004e7770((int *)param_1,param_2);
  if ((param_1 == (uint *)0x0) || (param_2 < 3)) {
    uVar3 = CONCAT22((short)(uVar3 >> 0x10),0xffce);
  }
  else {
    iVar6 = uVar3 - 1;
    sVar1 = FUN_004e7558((int *)param_1,param_2);
    uVar3 = FUN_004e7621((int *)param_1,param_2,iVar5,sVar1);
    if (0 < iVar6) {
      do {
        iVar4 = FUN_004e779b((int *)param_1,param_2,iVar6);
        if (iVar5 < iVar2 + iVar4) {
          uVar3 = FUN_004e77da((int *)param_1,param_2,iVar6,iVar4 + (iVar2 - iVar5));
        }
        else {
          FUN_004e77fe(param_1,param_2,iVar6);
          uVar3 = (uint)extraout_var << 0x10;
        }
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
    }
    uVar3 = uVar3 & 0xffff0000;
  }
  return uVar3;
}


