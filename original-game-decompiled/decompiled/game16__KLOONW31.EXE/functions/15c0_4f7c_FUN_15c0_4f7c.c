
/* ==== FUN_15c0_4f7c @ 15c0:4f7c ==== 
 * signature: undefined __stdcall16far FUN_15c0_4f7c(int * param_1)
 * body: 15c0:4f7c-15c0:503c;15c0:503e-15c0:50c4
 */

void __stdcall16far FUN_15c0_4f7c(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  undefined2 uVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  undefined4 uVar9;
  undefined2 *puVar10;
  
  iVar6 = ((int *)param_1)[6];
  iVar7 = ((int *)param_1)[7];
  if (iVar7 == 0 && iVar6 == 0) {
    if (((int *)param_1)[0xb] != 0xc) {
      return;
    }
    puVar10 = *(undefined2 **)((int *)param_1 + 4);
    uVar9 = 0;
    iVar7 = 0;
    iVar6 = 0;
  }
  else {
    if (*(char *)(iVar6 + 0xe) != '\x05') {
      return;
    }
    piVar1 = (int *)*(int *)(iVar6 + 0x14);
    iVar6 = *(int *)(iVar6 + 0x16);
    iVar7 = ((int *)param_1)[0xb];
    if (iVar7 < 0) {
      return;
    }
    if (iVar7 < 2) {
      if (*(char *)0x784e != '\0') {
        FUN_15d0_951a();
      }
      if (iVar6 == 0 && piVar1 == (int *)0x0) {
        return;
      }
      lVar8 = FUN_1018_03ac((int *)CONCAT22(iVar6,piVar1));
      uVar5 = FUN_1168_0000(1,lVar8 * 2);
      if ((char)uVar5 == '\0') {
        return;
      }
      FUN_10a0_1a34();
      FUN_1268_0c5a(*(int **)((int *)param_1 + 4),(int *)CONCAT22(iVar6,piVar1));
      return;
    }
    if (iVar7 != 0xc) {
      return;
    }
    iVar7 = *param_1;
    iVar2 = ((int *)param_1)[1];
    if ((iVar6 != 0 || piVar1 != (int *)0x0) &&
       (bVar4 = FUN_1050_1830(7,(long)(int)*(char *)(iVar7 + 1)), !bVar4)) {
      iVar3 = *piVar1;
      iVar6 = piVar1[1];
      *(int *)(iVar7 + 0x12) = *(int *)(iVar3 + 8) - *(int *)(iVar3 + 4);
      *(int *)(iVar7 + 0x10) = *(int *)(iVar3 + 6) - *(int *)(iVar3 + 2);
    }
    puVar10 = *(undefined2 **)((int *)param_1 + 4);
    uVar9 = *(undefined4 *)(iVar7 + 0xc);
    iVar6 = *(int *)(iVar7 + 0xe) + *(int *)(iVar7 + 0x12);
    iVar7 = *(int *)(iVar7 + 0xc) + *(int *)(iVar7 + 0x10);
  }
  FUN_1010_0bd8(iVar7,iVar6,(int)uVar9,(int)((ulong)uVar9 >> 0x10),(undefined2 *)puVar10,
                (int)((ulong)puVar10 >> 0x10));
  return;
}


