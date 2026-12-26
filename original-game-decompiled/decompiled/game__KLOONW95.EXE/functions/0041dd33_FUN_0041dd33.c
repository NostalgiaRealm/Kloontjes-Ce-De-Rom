
/* ==== FUN_0041dd33 @ 0041dd33 ==== 
 * signature: undefined __stdcall FUN_0041dd33(int * param_1)
 * body: 0041dd33-0041de7a
 */

void FUN_0041dd33(int *param_1)

{
  int iVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  SIZE_T SVar6;
  uint *puVar7;
  short sVar8;
  undefined *local_4;
  
  iVar1 = *param_1;
  cVar3 = FUN_004bdc0c((short)*(char *)(iVar1 + 0xe));
  sVar8 = 0;
  if (cVar3 != '\0') {
    iVar4 = FUN_0041422f((short)param_1[1]);
    *(undefined4 *)(iVar1 + 0x10) = 0;
    iVar5 = FUN_00503542(*(int *)(iVar1 + 0x14));
    SVar6 = iVar5 + 0x5c;
    if (0x3fb < *(short *)(iVar4 + 8)) {
      piVar2 = (int *)**(int **)(iVar1 + 0x14);
      SVar6 = piVar2[1] + piVar2[2] + *piVar2;
    }
    cVar3 = FUN_004bed73(SVar6,0x11);
    if (cVar3 == '\0') {
      sVar8 = -0x6c;
    }
    else {
      FUN_004dc5bc(&local_4);
      FUN_004debdf(DAT_0053180e);
      FUN_0046af29();
      puVar7 = FUN_004f201c((undefined4 *)(iVar1 + 0x26),(undefined4 *)(iVar1 + 0x26));
      *(uint **)(iVar1 + 0x10) = puVar7;
      FUN_0046af29();
      if (*(int **)(iVar1 + 0x10) == (int *)0x0) {
        sVar8 = -0x6c;
      }
      else {
        if ((*(byte *)(iVar1 + 0x31) & 4) != 0) {
          *(undefined2 *)(**(int **)(iVar1 + 0x10) + 0x48) = 0xffff;
        }
        FUN_0041dc26((undefined4 *)(iVar1 + 0x14),(undefined4 *)(iVar1 + 0x10));
        sVar8 = DAT_0052e600;
        if (DAT_0052e600 == 0) {
          *(undefined4 *)(iVar1 + 0x14) = *(undefined4 *)(**(int **)(iVar1 + 0x10) + 0x3e);
          *(undefined2 *)(**(int **)(iVar1 + 0x10) + 0x3a) = *(undefined2 *)(iVar1 + 0x1c);
          *(byte *)(iVar1 + 0xd) = *(byte *)(iVar1 + 0xd) | 8;
          if (0x45a < *(short *)(iVar4 + 8)) {
            FUN_00462ce3(*(int **)(iVar4 + 10),param_1[1]);
          }
          FUN_004eed58(*(int **)(iVar1 + 0x10));
          FUN_004f99cf(iVar1,'\x01');
          FUN_004debdf(local_4);
          sVar8 = 0;
        }
      }
    }
  }
  if (sVar8 != 0) {
    if (*(uint **)(iVar1 + 0x10) != (uint *)0x0) {
      FUN_004ed568(*(uint **)(iVar1 + 0x10));
      *(undefined4 *)(iVar1 + 0x10) = 0;
    }
    FUN_00434ed7((undefined4 *)(iVar1 + 0x14));
    DAT_0052e600 = sVar8;
  }
  return;
}


