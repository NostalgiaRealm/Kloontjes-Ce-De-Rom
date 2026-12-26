
/* ==== FUN_00415fbf @ 00415fbf ==== 
 * signature: undefined __stdcall FUN_00415fbf(short param_1, undefined4 param_2, char param_3)
 * body: 00415fbf-00416182
 */

void FUN_00415fbf(short param_1,undefined4 param_2,char param_3)

{
  char cVar1;
  bool bVar2;
  byte bVar3;
  short sVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined4 unaff_ESI;
  short sStack_16;
  short sStack_12;
  short sStack_e;
  short sStack_a;
  short local_8;
  short sStack_6;
  
  cVar1 = FUN_004a75ed(CONCAT22((short)((uint)unaff_ESI >> 0x10),param_1),param_2,'\x01',(int *)0x0,
                       '\x01');
  if (cVar1 != '\0') {
    FUN_0045c797((int)DAT_0052d490);
  }
  if (DAT_0052e600 == 0) {
    if (param_3 == '\0') {
      FUN_00415f12();
    }
    if (DAT_0052e600 == 0) {
      uVar5 = FUN_004b37f1();
      sStack_a = (short)(uVar5 >> 0x10);
      while (sStack_a != 0) {
        iVar6 = FUN_004171a2(uVar5,1);
        if (iVar6 == 0) {
          bVar2 = FUN_0041717c(uVar5,0xf);
          if ((CONCAT31(extraout_var,bVar2) != 0) ||
             ((bVar2 = FUN_0041717c(uVar5,0xe), CONCAT31(extraout_var_00,bVar2) != 0 &&
              (bVar3 = FUN_004f8968(uVar5), bVar3 == 0)))) {
            FUN_00449555(uVar5);
          }
        }
        else if (param_3 == '\0') {
          uVar7 = FUN_0041724b(DAT_0052d490,uVar5);
          sStack_a = (short)((uint)uVar7 >> 0x10);
          if ((((sStack_a != 0) && ((sVar4 = (short)uVar7, sVar4 != -1 || (0 < sStack_a)))) &&
              ((uVar8 = FUN_004a75c5(param_1,param_2,uVar7), (short)uVar8 != sVar4 ||
               (sStack_16 = (short)((uint)uVar8 >> 0x10), sStack_16 != sStack_a)))) &&
             ((uVar7 = FUN_004a75c5(param_1,param_2,uVar7), (short)uVar7 != sVar4 ||
              (sStack_e = (short)((uint)uVar7 >> 0x10), sStack_e != sStack_a)))) {
            FUN_00417270(DAT_0052d490,uVar5,uVar7);
            FUN_004172e1(uVar5,8);
          }
        }
        uVar5 = FUN_004b3842(uVar5);
        sStack_12 = (short)(uVar5 >> 0x10);
        sStack_a = sStack_12;
      }
      FUN_004bfed6(param_1,param_2);
      if (((*(short *)((int)DAT_0052d490 + 0x5e) != -1) || (0 < *(short *)(DAT_0052d490 + 0x18))) &&
         (*(short *)(DAT_0052d490 + 0x18) != 0)) {
        uVar7 = FUN_004a75c5(param_1,param_2,*(undefined4 *)((int)DAT_0052d490 + 0x5e));
        local_8 = (short)uVar7;
        if ((*(short *)((int)DAT_0052d490 + 0x5e) != local_8) ||
           (sStack_6 = (short)((uint)uVar7 >> 0x10), *(short *)(DAT_0052d490 + 0x18) != sStack_6)) {
          *(undefined4 *)((int)DAT_0052d490 + 0x5e) = uVar7;
          FUN_0045c797((int)DAT_0052d490);
        }
      }
    }
  }
  return;
}


