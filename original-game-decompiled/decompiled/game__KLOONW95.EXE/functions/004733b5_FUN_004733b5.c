
/* ==== FUN_004733b5 @ 004733b5 ==== 
 * signature: short __stdcall FUN_004733b5(int * param_1, short param_2, int * param_3)
 * body: 004733b5-004734e7
 */

short FUN_004733b5(int *param_1,short param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  short sVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  
  if (param_2 == 0) {
    piVar2 = param_1 + 2;
    FUN_004fbc1b((uint *)*piVar2);
    uVar4 = FUN_005038a0((uint *)*piVar2);
    param_2 = FUN_004257e3(*param_1,*(int *)(*param_3 + 0x1c),param_1[4] + uVar4 + 4);
    if (param_2 == 0) {
      FUN_00473024(param_1,uVar4);
      FUN_005038de((uint *)*piVar2);
      iVar1 = (*(undefined4 **)*piVar2)[2];
      FUN_004fbda8(*(undefined4 **)*piVar2);
      FUN_0050311c((undefined4 *)(*(int *)*piVar2 + 0x14),&DAT_005290b8,4,iVar1 << 2);
      param_2 = FUN_00425835(*param_1,*(undefined4 *)*piVar2,uVar4);
      FUN_004fbda8(*(undefined4 **)*piVar2);
      FUN_00503904((uint *)*piVar2);
      if (param_2 == 0) {
        FUN_004fbc0b((int *)*piVar2);
        FUN_00422769((int *)param_1[1]);
        iVar5 = 0;
        iVar1 = *(int *)(*param_3 + 8);
        if (0 < iVar1) {
          iVar6 = 0;
          do {
            piVar2 = *(int **)(*param_3 + 0x60 + iVar6);
            if ((piVar2 != (int *)0x0) && ((*(byte *)(*piVar2 + 0x26) & 0x80) == 0)) {
              sVar3 = FUN_00473187(param_1,piVar2);
              if (sVar3 != 0) break;
            }
            iVar6 = iVar6 + 0xc;
            iVar5 = iVar5 + 1;
          } while (iVar5 < iVar1);
        }
        param_2 = FUN_00472fcf(param_1);
        if (param_2 == 0) {
          param_2 = FUN_0042595a(*param_1);
        }
      }
    }
  }
  FUN_00502f5f((uint *)param_1[1]);
  FUN_00502f5f((uint *)param_1[2]);
  return param_2;
}


