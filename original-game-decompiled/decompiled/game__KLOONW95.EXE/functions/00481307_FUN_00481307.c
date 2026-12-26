
/* ==== FUN_00481307 @ 00481307 ==== 
 * signature: short __stdcall FUN_00481307(int * param_1, int * param_2)
 * body: 00481307-004813a8
 */

short FUN_00481307(int *param_1,int *param_2)

{
  short sVar1;
  short sVar2;
  undefined4 uVar3;
  undefined4 unaff_EBP;
  undefined4 unaff_EDI;
  int local_10 [2];
  short local_8;
  ushort local_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  local_8 = 0;
  sVar1 = FUN_00472419(param_1);
  sVar2 = FUN_00472fcf(param_2);
  if ((sVar2 == 0) && (sVar2 = FUN_00473187(param_2,*(undefined4 **)(*param_1 + 8)), sVar2 == 0)) {
    sVar2 = FUN_00472ff1(param_2,CONCAT22((short)((uint)unaff_EDI >> 0x10),sVar1));
    while ((sVar2 == 0 &&
           (uVar3 = FUN_0047248c(param_1,&local_8,(short *)&local_6,local_10), (char)uVar3 != '\0'))
          ) {
      uVar3 = FUN_00481e0c(local_6);
      sVar2 = FUN_00472ff1(param_2,uVar3);
      if (sVar2 != 0) {
        return sVar2;
      }
      sVar2 = FUN_00473218(param_2,local_10);
    }
  }
  return sVar2;
}


