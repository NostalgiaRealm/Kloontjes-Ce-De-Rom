
/* ==== FUN_0043b2da @ 0043b2da ==== 
 * signature: undefined __stdcall FUN_0043b2da(short param_1, char param_2, char param_3)
 * body: 0043b2da-0043b407
 */

void FUN_0043b2da(short param_1,char param_2,char param_3)

{
  ushort *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  undefined *local_10;
  int *local_c;
  int *local_8;
  
  local_c = (int *)FUN_0043b408(1);
  local_8 = (int *)FUN_0043b408(0);
  piVar6 = DAT_0052e60a;
  iVar3 = DAT_0052e592;
  if (*(char *)(DAT_0052d490 + 0x4a) != '\0') {
    FUN_004dc5bc(&local_10);
    FUN_004debdf(DAT_0053180e);
    if (local_8 != (int *)0x0) {
      puVar1 = (ushort *)(piVar6 + 0x17c8);
      if ((*puVar1 & 2) == 0) {
        piVar4 = piVar6 + 0x3ea;
        piVar5 = local_8;
        for (iVar2 = 0x2f4; iVar2 != 0; iVar2 = iVar2 + -1) {
          *piVar5 = *piVar4;
          piVar4 = piVar4 + 1;
          piVar5 = piVar5 + 1;
        }
        if ((*puVar1 & 1) != 0) {
          *puVar1 = *puVar1 | 2;
        }
      }
      else {
        piVar4 = piVar6 + 0x7ce;
        piVar5 = local_8;
        for (iVar2 = 0x2f4; iVar2 != 0; iVar2 = iVar2 + -1) {
          *piVar5 = *piVar4;
          piVar4 = piVar4 + 1;
          piVar5 = piVar5 + 1;
        }
      }
    }
    FUN_0043b24f(piVar6,param_1);
    if (param_3 != '\0') {
      piVar4 = piVar6 + 0x7ce;
      piVar5 = local_c;
      for (iVar2 = 0x2f4; iVar2 != 0; iVar2 = iVar2 + -1) {
        *piVar5 = *piVar4;
        piVar4 = piVar4 + 1;
        piVar5 = piVar5 + 1;
      }
    }
    if (local_8 != (int *)0x0) {
      piVar4 = local_8;
      piVar5 = piVar6 + 0x7ce;
      for (iVar2 = 0x2f4; iVar2 != 0; iVar2 = iVar2 + -1) {
        *piVar5 = *piVar4;
        piVar4 = piVar4 + 1;
        piVar5 = piVar5 + 1;
      }
    }
    FUN_004f4fd9();
    *(undefined1 *)((int)DAT_0052e60a + 0x5f2e) = DAT_0052d494;
    if (param_2 != '\0') {
      FUN_0043477a(0,'\x01');
    }
    if ((param_3 != '\0') && (DAT_0052e592 == iVar3)) {
      piVar4 = local_c;
      piVar6 = piVar6 + 0x7ce;
      for (iVar3 = 0x2f4; iVar3 != 0; iVar3 = iVar3 + -1) {
        *piVar6 = *piVar4;
        piVar4 = piVar4 + 1;
        piVar6 = piVar6 + 1;
      }
    }
    FUN_004debdf(local_10);
  }
  FUN_0043b443(1,(uint)local_c);
  FUN_0043b443(0,(uint)local_8);
  return;
}


