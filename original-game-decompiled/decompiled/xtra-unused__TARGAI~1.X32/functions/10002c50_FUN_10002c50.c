
/* ==== FUN_10002c50 @ 10002c50 ==== 
 * signature: int * __stdcall FUN_10002c50(int param_1, int param_2, int * param_3)
 * body: 10002c50-100031d0
 */

int * FUN_10002c50(int param_1,int param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  uint *puVar7;
  int *piVar8;
  SIZE_T SVar9;
  int *piVar10;
  int *piVar11;
  undefined4 uVar12;
  int *piStack_89c;
  int *piStack_898;
  undefined *puStack_894;
  int *piStack_890;
  int *piStack_88c;
  undefined1 auStack_888 [4];
  int *piStack_884;
  undefined4 uStack_68;
  undefined4 uStack_60;
  int *piStack_40;
  
  piStack_884 = (int *)0x10002c69;
  iVar1 = FUN_100016e0(param_3,&DAT_100081d0);
  if ((iVar1 != 0) && (param_2 != 0)) {
    piStack_884 = (int *)&DAT_100081e0;
    auStack_888 = *(undefined1 (*) [4])(*(int *)(param_1 + 4) + 8);
    piStack_88c = (int *)0x10002ca1;
    piVar2 = (int *)(**(code **)(*(int *)auStack_888 + 0xc))();
    if (piVar2 != (int *)0x0) {
      return piVar2;
    }
    piStack_88c = (int *)&stack0xfffff790;
    piStack_890 = (int *)&DAT_10008280;
    piStack_898 = *(int **)(*(int *)(param_1 + 4) + 8);
    puStack_894 = &DAT_100081e0;
    piStack_89c = (int *)0x10002cc4;
    piVar2 = (int *)(**(code **)(*piStack_898 + 0xc))();
    if (piVar2 != (int *)0x0) {
      piStack_89c = piStack_884;
      (**(code **)(*piStack_884 + 8))();
      return piVar2;
    }
    piStack_89c = *(int **)(*(int *)(param_1 + 4) + 0x20);
    if ((piStack_89c != (int *)0x0) && (*(char *)(*(int *)(param_1 + 4) + 0x24) != '\0')) {
      (**(code **)(*piStack_89c + 8))();
    }
    piStack_89c = (int *)(auStack_888 + 2);
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x20) = 0;
    piVar2 = (int *)(**(code **)(*piStack_884 + 0xc))(piStack_884);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piStack_890 + 8))(piStack_890);
      (**(code **)(*piStack_890 + 8))(piStack_890);
      return piVar2;
    }
    piVar2 = (int *)&stack0xfffff790;
    piVar8 = piStack_88c;
    piVar3 = (int *)(**(code **)(*piStack_88c + 0x24))
                              (piStack_88c,*(undefined4 *)(*(int *)(param_1 + 4) + 0x1c),piVar2,
                               *(int *)(param_1 + 4) + 0x20);
    if (piVar3 != (int *)0x0) {
      (**(code **)(s_kMoaCfFormat_TGA_1000906c._0_4_ + 8))(s_kMoaCfFormat_TGA_1000906c);
      (**(code **)(s_kMoaCfFormat_TGA_1000906c._0_4_ + 8))(s_kMoaCfFormat_TGA_1000906c);
      return piVar3;
    }
    uVar12 = 2;
    *(undefined1 *)(*(int *)(param_1 + 4) + 0x24) = 1;
    piVar11 = (int *)0x0;
    piVar3 = *(int **)(*(int *)(param_1 + 4) + 0x20);
    piVar4 = (int *)(**(code **)(*piVar3 + 0xc))(piVar3,0,2);
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))(piVar2);
      (**(code **)(*piVar2 + 8))(piVar2);
      piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x20);
      (**(code **)(*piVar2 + 8))(piVar2);
      *(undefined4 *)(*(int *)(param_1 + 4) + 0x20) = 0;
      *(undefined1 *)(*(int *)(param_1 + 4) + 0x24) = 0;
      return piVar4;
    }
    iVar1 = FUN_100034d0(*(void **)(*(int *)(param_1 + 4) + 0x30),
                         *(undefined4 *)(*(int *)(param_1 + 4) + 0x20));
    if (iVar1 == 0) {
      piVar2 = (int *)FUN_100039c0(*(undefined4 **)(*(int *)(param_1 + 4) + 0x30));
      if (piVar2 != (int *)0x0) {
        piVar3 = *(int **)(*(int *)(param_1 + 4) + 0x20);
        (**(code **)(*piVar3 + 0x10))(piVar3);
        piVar3 = *(int **)(*(int *)(param_1 + 4) + 0x20);
        (**(code **)(*piVar3 + 8))(piVar3);
        *(undefined4 *)(*(int *)(param_1 + 4) + 0x20) = 0;
        *(undefined1 *)(*(int *)(param_1 + 4) + 0x24) = 0;
        (**(code **)(*piVar8 + 8))(piVar8);
        (**(code **)(*piVar8 + 8))(piVar8);
        return piVar2;
      }
      iVar1 = *(int *)(*(int *)(param_1 + 4) + 0x30);
      piVar8 = (int *)(int)*(short *)(iVar1 + 4);
      piVar2 = (int *)(int)*(short *)(iVar1 + 6);
      puStack_894 = (undefined *)0x0;
      if (*(char *)(iVar1 + 0x123) == ' ') {
        piStack_890 = (int *)0x1;
        piVar4 = (int *)0x2;
      }
      else {
        piVar4 = (int *)0x1;
      }
      iVar1 = 1;
      piVar10 = (int *)0x1;
      piStack_89c = piVar2;
      piStack_898 = piVar8;
      piVar5 = (int *)(**(code **)(*piStack_40 + 0x14))
                                (piStack_40,piVar4,&puStack_894,1,&piStack_89c,0,1,&stack0xfffff788)
      ;
      if (piVar5 != (int *)0x0) {
        piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x20);
        (**(code **)(*piVar2 + 0x10))(piVar2);
        piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x20);
        (**(code **)(*piVar2 + 8))(piVar2);
        *(undefined4 *)(*(int *)(param_1 + 4) + 0x20) = 0;
        *(undefined1 *)(*(int *)(param_1 + 4) + 0x24) = 0;
        (**(code **)(*piVar10 + 8))(piVar10);
        (**(code **)(*piVar10 + 8))(piVar10);
        return piVar5;
      }
      piStack_884 = (int *)0x48;
      auStack_888 = (undefined1  [4])0x48;
      piStack_890 = piVar11;
      piStack_88c = (int *)uVar12;
      FUN_100035a0(*(void **)(*(int *)(param_1 + 4) + 0x30),(undefined2 *)&stack0xfffff790);
      iVar6 = (*(code *)piVar3[6])(uStack_60,&piStack_890);
      if (iVar6 != 0) {
        piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x20);
        (**(code **)(*piVar2 + 0x10))(piVar2);
        piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x20);
        (**(code **)(*piVar2 + 8))(piVar2);
        *(undefined4 *)(*(int *)(param_1 + 4) + 0x20) = 0;
        *(undefined1 *)(*(int *)(param_1 + 4) + 0x24) = 0;
        (**(code **)(*piVar4 + 8))(piVar4);
        (**(code **)(*piVar4 + 8))(piVar4);
        return piVar4;
      }
      if (piStack_884 == (int *)0x1) {
        SVar9 = (int)piVar8 << 2;
      }
      else {
        SVar9 = (int)piVar8 * 3;
      }
      puVar7 = (uint *)FUN_10005380(SVar9);
      if (puVar7 == (uint *)0x0) {
        piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x20);
        (**(code **)(*piVar2 + 0x10))(piVar2);
        piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x20);
        (**(code **)(*piVar2 + 8))(piVar2);
        *(undefined4 *)(*(int *)(param_1 + 4) + 0x20) = 0;
        *(undefined1 *)(*(int *)(param_1 + 4) + 0x24) = 0;
        (**(code **)(*piVar4 + 8))(piVar4);
        (**(code **)(*piVar4 + 8))(piVar4);
        return piVar4;
      }
      while( true ) {
        piVar2 = (int *)((int)piVar2 - 1);
        if ((int)piVar2 < 0) {
          FUN_10004f80(puVar7);
          piVar8 = (int *)(**(code **)(iVar1 + 0x20))(uStack_68);
          piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x20);
          if (piVar8 != (int *)0x0) {
            (**(code **)(*piVar2 + 0x10))();
            piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x20);
            (**(code **)(*piVar2 + 8))(piVar2);
            *(undefined4 *)(*(int *)(param_1 + 4) + 0x20) = 0;
            *(undefined1 *)(*(int *)(param_1 + 4) + 0x24) = 0;
            (**(code **)(*piStack_40 + 8))(piStack_40);
            (**(code **)(*piStack_40 + 8))(piStack_40);
            return piVar8;
          }
          (**(code **)(*piVar2 + 0x10))(piVar2);
          piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x20);
          (**(code **)(*piVar2 + 8))(piVar2);
          *(undefined4 *)(*(int *)(param_1 + 4) + 0x20) = 0;
          *(undefined1 *)(*(int *)(param_1 + 4) + 0x24) = 0;
          (**(code **)(*piStack_40 + 8))(piStack_40);
          (**(code **)(*piStack_40 + 8))(piStack_40);
          return (int *)0x0;
        }
        iVar6 = FUN_10003830(*(void **)(*(int *)(param_1 + 4) + 0x30),(uint)piVar2,puVar7,
                             (int)&piStack_898);
        if (iVar6 != 0) break;
        iVar6 = (**(code **)(iVar1 + 0x1c))(uStack_68,piVar2,puVar7,SVar9);
        if (iVar6 != 0) {
          FUN_10004f80(puVar7);
          piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x20);
          (**(code **)(*piVar2 + 0x10))(piVar2);
          piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x20);
          (**(code **)(*piVar2 + 8))(piVar2);
          *(undefined4 *)(*(int *)(param_1 + 4) + 0x20) = 0;
          *(undefined1 *)(*(int *)(param_1 + 4) + 0x24) = 0;
          (**(code **)(*piVar4 + 8))(piVar4);
          (**(code **)(*piVar4 + 8))(piVar4);
          return piVar4;
        }
      }
      FUN_10004f80(puVar7);
      piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x20);
      (**(code **)(*piVar2 + 0x10))(piVar2);
      piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x20);
      (**(code **)(*piVar2 + 8))(piVar2);
      *(undefined4 *)(*(int *)(param_1 + 4) + 0x20) = 0;
      *(undefined1 *)(*(int *)(param_1 + 4) + 0x24) = 0;
      (**(code **)(*piVar4 + 8))(piVar4);
      (**(code **)(*piVar4 + 8))(piVar4);
      return piVar4;
    }
    piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x20);
    (**(code **)(*piVar2 + 0x10))(piVar2);
    piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x20);
    (**(code **)(*piVar2 + 8))(piVar2);
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x20) = 0;
    *(undefined1 *)(*(int *)(param_1 + 4) + 0x24) = 0;
    (**(code **)(*piVar8 + 8))(piVar8);
    (**(code **)(*piVar8 + 8))(piVar8);
  }
  return (int *)0x80040001;
}


