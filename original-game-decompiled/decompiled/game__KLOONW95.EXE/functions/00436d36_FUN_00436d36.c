
/* ==== FUN_00436d36 @ 00436d36 ==== 
 * signature: short __stdcall FUN_00436d36(uint * param_1, int * param_2, undefined4 param_3, undefined4 param_4)
 * body: 00436d36-00436dec
 */

short FUN_00436d36(uint *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  bool bVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  
  cVar1 = FUN_004db4e6();
  if ((cVar1 == '\0') && (DAT_0052e5f2 == '\0')) {
    sVar3 = -1;
  }
  else {
    sVar3 = 0;
    if ((short)param_2[1] == 4) {
      sVar3 = -0x2b;
    }
    else {
      bVar2 = FUN_004babff(param_2);
      if (bVar2) {
        FUN_004177fc(10,*param_1,0x11,0,(uint *)0x0,0);
        iVar4 = FUN_0041701e(*param_1);
        if (iVar4 != 0) {
          iVar5 = FUN_004bac57(param_2);
          FUN_0040fc47((uint *)(iVar4 + 0x20),'\x0f',2,(uint)(iVar5 == 0x2e415649));
          uVar6 = FUN_00436eca(*param_1,param_4,param_2,1,0,(byte *)0x0);
          sVar3 = (short)uVar6;
          if (sVar3 == 0) {
            FUN_004177a1(*param_1,8);
            sVar3 = 0;
          }
        }
      }
      else {
        sVar3 = -0x2b;
      }
    }
  }
  return sVar3;
}


