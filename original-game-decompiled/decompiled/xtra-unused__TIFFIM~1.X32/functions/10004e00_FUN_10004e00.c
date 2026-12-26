
/* ==== FUN_10004e00 @ 10004e00 ==== 
 * signature: uint __stdcall FUN_10004e00(int param_1)
 * body: 10004e00-10004f93
 */

uint FUN_10004e00(int param_1)

{
  char cVar1;
  int *piVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  int *unaff_EDI;
  char *pcVar6;
  int *piStack_124;
  undefined *puStack_120;
  int *piStack_11c;
  int local_108 [64];
  int iStack_8;
  
  piStack_11c = local_108;
  DAT_10032a20 = (char *)0x0;
  puStack_120 = &DAT_100202a0;
  DAT_10032a24 = 0;
  piStack_124 = (int *)&DAT_10020200;
  piVar2 = *(int **)(*(int *)(param_1 + 4) + 8);
  uVar4 = (**(code **)(*piVar2 + 0xc))();
  if (uVar4 == 0) {
    puVar3 = *(undefined4 **)(*(int *)(param_1 + 4) + 8);
    uVar4 = (**(code **)*puVar3)(puVar3,&DAT_10020090,&piStack_11c);
    if (uVar4 == 0) {
      uVar4 = (**(code **)(*unaff_EDI + 0x28))(unaff_EDI,iStack_8,&DAT_1002f0c0);
      if (uVar4 == 0) {
        DAT_10032a24 = (**(code **)(*piStack_11c + 0xc))(piStack_11c,0x104);
        DAT_10032a20 = (char *)(**(code **)(*piStack_124 + 0x20))(piStack_124,DAT_10032a24);
        uVar4 = (**(code **)(*piVar2 + 0x38))
                          (piVar2,*(undefined4 *)(iStack_8 + 4),0x104,&piStack_124);
        if (uVar4 == 0) {
          uVar4 = 0xffffffff;
          pcVar6 = &stack0xfffffeec;
          do {
            if (uVar4 == 0) break;
            uVar4 = uVar4 - 1;
            cVar1 = *pcVar6;
            pcVar6 = pcVar6 + 1;
          } while (cVar1 != '\0');
          _strncpy(DAT_10032a20,&stack0xfffffeec,~uVar4 - 1);
          uVar4 = (**(code **)(*DAT_1002f0c0 + 0xc))(DAT_1002f0c0,0,1);
          if (uVar4 == 0) {
            uVar4 = FUN_10001080(param_1 + 0x14);
            uVar5 = 0;
            if (uVar4 == 0) goto LAB_10004f04;
          }
        }
      }
    }
  }
  uVar5 = uVar4;
LAB_10004f04:
  if (unaff_EDI != (int *)0x0) {
    (**(code **)(*unaff_EDI + 8))(unaff_EDI);
  }
  if (DAT_1002f0c0 != (int *)0x0) {
    (**(code **)(*DAT_1002f0c0 + 0x10))(DAT_1002f0c0);
    (**(code **)(*DAT_1002f0c0 + 8))(DAT_1002f0c0);
    DAT_1002f0c0 = (int *)0x0;
  }
  if (piStack_11c != (int *)0x0) {
    if (DAT_10032a24 != 0) {
      (**(code **)(*piStack_11c + 0x24))(piStack_11c,DAT_10032a24);
      (**(code **)(*piStack_124 + 0x14))(piStack_124,DAT_10032a24);
      DAT_10032a24 = 0;
      DAT_10032a20 = (char *)0x0;
    }
    (**(code **)(*piStack_11c + 8))(piStack_11c);
  }
  return uVar5;
}


