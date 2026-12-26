
/* ==== FUN_004ea501 @ 004ea501 ==== 
 * signature: undefined __stdcall FUN_004ea501(undefined4 param_1, undefined4 param_2, short * param_3, char param_4)
 * body: 004ea501-004ea636
 */

void FUN_004ea501(undefined4 param_1,int param_2,short *param_3,char param_4)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  int *piVar4;
  byte bVar5;
  short sVar6;
  
  if ((*param_3 != (short)param_2) || (bVar1 = false, param_3[1] != param_2._2_2_)) {
    bVar1 = true;
  }
  sVar6 = (short)param_1;
  if (((bVar1) && (param_2._2_2_ == 0)) && ((param_4 == '\0' || (DAT_0052e624 == '\0')))) {
    uVar2 = FUN_004ead96(sVar6);
    if ((char)uVar2 != '\0') {
      iVar3 = FUN_0043e33f(sVar6 - 1);
      if (iVar3 != 0) {
        FUN_004ea4ee(sVar6);
        goto LAB_004ea56b;
      }
    }
    FUN_004ea75b(sVar6);
  }
LAB_004ea56b:
  if ((param_2._2_2_ == 0) || (*PTR_DAT_0052b0b0 == '\0')) {
    uVar2 = FUN_004161a3(0);
    *(undefined4 *)param_3 = uVar2;
  }
  else if (bVar1) {
    FUN_004ea75b(sVar6);
    uVar2 = FUN_004161a3(0);
    *(undefined4 *)param_3 = uVar2;
    if ((((0 < (short)param_2) && ((short)param_2 <= *(short *)(*(int *)*DAT_0052d490 + 8))) &&
        (0xffff < param_2)) &&
       (param_2._2_2_ <=
        *(short *)(*(short *)((short)param_2 * 0x18 + 8 + *(int *)*DAT_0052d490) * 0x168 + 0xe +
                  *DAT_0052a134))) {
      bVar1 = FUN_0041717c(param_2,0);
      if (CONCAT31(extraout_var,bVar1) == 0) {
        bVar1 = FUN_0041717c(param_2,6);
        if (CONCAT31(extraout_var_00,bVar1) != 0) {
          bVar5 = 4;
          *(int *)param_3 = param_2;
          piVar4 = (int *)FUN_0041708d(param_2);
          uVar2 = FUN_00414f8f(piVar4,bVar5);
          FUN_004e8f94(param_2,param_1,(uint)((char)uVar2 == '\0'));
        }
      }
    }
  }
  return;
}


