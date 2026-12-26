/* Ghidra 12.1.4 generated C-like pseudocode for NETLINGO.X32.
 * Not original source. Names and types are inferred unless a header says otherwise. Not verified to compile. */

/* ==== thunk_FUN_100038f0 @ 10001000 ==== 
 * signature: int __stdcall thunk_FUN_100038f0(int param_1, int param_2)
 * body: 10001000-10001004
 * thunk to: FUN_100038f0
 */

int thunk_FUN_100038f0(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  int iStack_4;
  
  uStack_10 = 0;
  if (*(int *)(param_2 + 0x14) < 1) {
    iVar2 = -0x7ffbf81f;
  }
  else {
    uStack_c = **(undefined4 **)(param_2 + 0x18);
    uStack_8 = (*(undefined4 **)(param_2 + 0x18))[1];
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
    iVar2 = (**(code **)(*piVar1 + 0x48))(piVar1,&uStack_c,&uStack_10);
  }
  if (iVar2 != 0) {
    return iVar2;
  }
  iVar2 = 0;
  if (*(int *)(*(int *)(param_1 + 4) + 0x34) == 0) {
    iVar2 = thunk_FUN_10007260(*(int *)(param_1 + 4));
    if (iVar2 != 0) {
      *(undefined4 *)(*(int *)(param_1 + 4) + 0x34) = 0;
    }
  }
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x34);
  if (piVar1 != (int *)0x0) {
    iVar2 = (**(code **)(*piVar1 + 0x18))(piVar1,uStack_10);
  }
  if ((iVar2 == -0x7ffbef70) || (*(int *)(*(int *)(param_1 + 4) + 0x34) == 0)) {
    iVar2 = FUN_10003230(param_1,s_Author_10015cfc,&iStack_4);
    if ((iVar2 == 0) && (iStack_4 != 0)) {
      piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
      (**(code **)(*piVar1 + 0xc))(piVar1,uStack_10);
      piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
      (**(code **)(*piVar1 + 0xc))(piVar1,&DAT_10015cf8);
    }
  }
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
  (**(code **)(*piVar1 + 0x4c))(piVar1,&uStack_c);
  return iVar2;
}



/* ==== thunk_FUN_10004750 @ 10001005 ==== 
 * signature: undefined4 __stdcall thunk_FUN_10004750(int param_1)
 * body: 10001005-10001009
 * thunk to: FUN_10004750
 */

undefined4 thunk_FUN_10004750(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_10004750(param_1);
  return uVar1;
}



/* ==== thunk_FUN_10006af0 @ 1000100a ==== 
 * signature: undefined __stdcall thunk_FUN_10006af0(int param_1, int param_2)
 * body: 1000100a-1000100e
 * thunk to: FUN_10006af0
 */

void thunk_FUN_10006af0(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int **unaff_EBX;
  int **ppiVar6;
  int *unaff_EBP;
  int **ppiVar7;
  undefined4 unaff_ESI;
  int iVar8;
  int **unaff_EDI;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  int **ppiStack_140;
  int *piStack_13c;
  int *piStack_138;
  int ***pppiStack_134;
  int *piStack_130;
  undefined4 uStack_12c;
  int *piStack_118;
  undefined4 uStack_114;
  int **appiStack_110 [68];
  
  uStack_114 = 0;
  iVar8 = param_2 * 0x40;
  appiStack_110[0] = (int **)0x0;
  piStack_118 = (int *)0x0;
  iVar2 = **(int **)(*(int *)(param_1 + 4) + 0x54) + iVar8;
  if (*(int *)(iVar2 + 0x28) == 0) {
    *(undefined4 *)(iVar2 + 0x18) = 0xffffffce;
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x44) =
         *(undefined4 *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x18 + iVar8);
    return;
  }
  piStack_130 = *(int **)(iVar2 + 0x14);
  uStack_12c = 0;
  pppiStack_134 = (int ***)0x10006b53;
  iVar2 = (**(code **)(*piStack_130 + 0x24))();
  if (iVar2 != 0) goto LAB_10006e07;
  pppiStack_134 = (int ***)&stack0xfffffee4;
  piStack_138 = (int *)&DAT_100135d0;
  ppiStack_140 = *(int ***)(*(int *)(param_1 + 4) + 8);
  piStack_13c = (int *)&DAT_100135e0;
  iVar2 = (*(code *)(*ppiStack_140)[3])();
  if (iVar2 != 0) goto LAB_10006e07;
  pppiStack_134 = (int ***)&stack0xfffffee0;
  piStack_138 = (int *)&DAT_100135a0;
  ppiStack_140 = *(int ***)(*(int *)(param_1 + 4) + 8);
  piStack_13c = (int *)&DAT_100135b0;
  iVar2 = (*(code *)(*ppiStack_140)[3])();
  if (iVar2 == 0) {
    pppiStack_134 = (int ***)0x0;
    piVar11 = *(int **)(*(int *)(param_1 + 4) + 0x18);
    piStack_138 = (int *)0x0;
    piStack_13c = (int *)0xffffffff;
    ppiStack_140 = *(int ***)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x28 + iVar8);
    piVar3 = (int *)(**(code **)(*piVar11 + 0x20))();
    iVar2 = (**(code **)(*unaff_EBP + 0xc))(unaff_EBP);
    piVar10 = *(int **)(*(int *)(param_1 + 4) + 0x18);
    (**(code **)(*piVar10 + 0x24))
              (piVar10,*(undefined4 *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x28 + iVar8));
    if (iVar2 == 0) {
      iVar4 = (**(code **)(*piVar11 + 0x84))(piVar11);
      if (iVar4 == 0) {
        piStack_138 = (int *)0x0;
        puVar1 = *(undefined4 **)(*(int *)(param_1 + 4) + 8);
        iVar2 = (**(code **)*puVar1)(puVar1,&DAT_100130e0,&piStack_138);
        if (iVar2 != 0) goto LAB_10006cc8;
        piVar9 = (int *)0x4;
        iVar2 = (**(code **)(*piStack_138 + 0xc))(piStack_138,4,&piStack_130,0x104);
        if ((iVar2 == 0) &&
           (iVar2 = (**(code **)(*piVar10 + 0xc))(piVar10,&ppiStack_140,0xffffffff,0,0), iVar2 == 0)
           ) {
          iVar2 = (**(code **)(*piVar10 + 0x18))(piVar10);
          if (iVar2 == 0) {
            piVar10 = *(int **)(*(int *)(param_1 + 4) + 0x18);
            uVar5 = (**(code **)(*piVar10 + 0x20))
                              (piVar10,*(undefined4 *)
                                        (**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x28 + iVar8));
            iVar2 = (**(code **)(*piVar9 + 0x1c))(piVar9,uVar5);
          }
          piVar10 = *(int **)(*(int *)(param_1 + 4) + 0x18);
          (**(code **)(*piVar10 + 0x24))
                    (piVar10,*(undefined4 *)
                              (**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x28 + iVar8));
        }
        (**(code **)(*piVar3 + 8))(piVar3);
      }
      if (iVar2 == 0) {
        iVar2 = (*(code *)(*ppiStack_140)[4])(ppiStack_140,piVar11);
      }
    }
LAB_10006cc8:
    (**(code **)(*piVar11 + 8))(piVar11);
    if (iVar2 != 0) goto LAB_10006cd6;
  }
  else {
LAB_10006cd6:
    piStack_138 = *(int **)(*(int *)(param_1 + 4) + 0x18);
    pppiStack_134 = *(int ****)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x28 + iVar8);
    piStack_13c = (int *)0x10006cec;
    piStack_13c = (int *)(**(code **)(*piStack_138 + 0x20))();
    ppiStack_140 = unaff_EDI;
    iVar2 = (*(code *)(*unaff_EDI)[3])();
    piVar11 = *(int **)(*(int *)(param_1 + 4) + 0x18);
    (**(code **)(*piVar11 + 0x24))
              (piVar11,*(undefined4 *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x28 + iVar8));
    if (iVar2 != 0) goto LAB_10006e07;
  }
  piStack_138 = (int *)0x10006d21;
  iVar2 = (*(code *)(*unaff_EBX)[0x12])();
  if (iVar2 == 0) {
    pppiStack_134 = appiStack_110;
    piStack_138 = *(int **)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x14 + iVar8);
    piStack_13c = (int *)0x10006d42;
    iVar2 = (**(code **)(*piStack_138 + 0x28))();
    if (iVar2 == 0) {
      ppiVar6 = (int **)0x4b000;
      if (appiStack_110[0] < (int **)0x4b000) {
        ppiVar6 = appiStack_110[0];
      }
      do {
        piStack_138 = *(int **)(*(int *)(param_1 + 4) + 0x18);
        piStack_13c = (int *)0x10006d67;
        pppiStack_134 = (int ***)ppiVar6;
        pppiStack_134 = (int ***)(**(code **)(*piStack_138 + 0xc))();
        if (pppiStack_134 != (int ***)0x0) break;
        ppiVar6 = (int **)((uint)ppiVar6 >> 1);
      } while (ppiVar6 != (int **)0x0);
      piStack_138 = *(int **)(*(int *)(param_1 + 4) + 0x18);
      piStack_13c = (int *)0x10006d7f;
      unaff_EBX = (int **)(**(code **)(*piStack_138 + 0x20))();
      piStack_13c = (int *)&stack0xfffffee0;
      ppiStack_140 = ppiVar6;
      iVar2 = (*(code *)(*unaff_EDI)[6])(unaff_EDI);
      if (iVar2 == 0) {
        pppiStack_134 = (int ***)0x0;
        piStack_138 = (int *)0x2;
        piStack_13c = piStack_118;
        ppiStack_140 = (int **)0x10006da7;
        iVar2 = (**(code **)(*piStack_118 + 0xc))();
        if (iVar2 == 0) {
          while( true ) {
            ppiVar7 = ppiVar6;
            if (unaff_EBX < ppiVar6) {
              ppiVar7 = unaff_EBX;
            }
            if (ppiVar7 == (int **)0x0) break;
            ppiStack_140 = &piStack_118;
            piVar11 = *(int **)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x14 + iVar8);
            iVar2 = (**(code **)(*piVar11 + 0x14))(piVar11,unaff_ESI,ppiVar7);
            if (iVar2 != 0) break;
            ppiStack_140 = &piStack_118;
            iVar2 = (*(code *)(*unaff_EDI)[7])(unaff_EDI,unaff_ESI,ppiVar7);
            if (iVar2 != 0) break;
            unaff_EBX = (int **)((int)unaff_EBX - (int)ppiVar7);
          }
        }
        ppiStack_140 = unaff_EDI;
        iVar2 = (*(code *)(*unaff_EDI)[4])();
      }
    }
  }
LAB_10006e07:
  if (piStack_118 != (int *)0x0) {
    pppiStack_134 = (int ***)piStack_118;
    piStack_138 = (int *)0x10006e18;
    (**(code **)(*piStack_118 + 8))();
  }
  *(int *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x18 + iVar8) = iVar2;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x44) =
       *(undefined4 *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x18 + iVar8);
  if (unaff_EBX != (int **)0x0) {
    piStack_138 = (int *)0x10006e44;
    pppiStack_134 = (int ***)unaff_EBX;
    (*(code *)(*unaff_EBX)[2])();
  }
  return;
}



/* ==== thunk_FUN_10001f70 @ 1000100f ==== 
 * signature: undefined * __stdcall thunk_FUN_10001f70(void)
 * body: 1000100f-10001013
 * thunk to: FUN_10001f70
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * thunk_FUN_10001f70(void)

{
  if (DAT_10015a7c == '\0') {
    DAT_10015a7c = '\x01';
    _DAT_10017d10 = thunk_FUN_10001e70;
    _DAT_10017d14 = thunk_FUN_10001e90;
    _DAT_10017d18 = thunk_FUN_10001eb0;
    _DAT_10017d1c = thunk_FUN_10004780;
  }
  return &DAT_10017d10;
}



/* ==== thunk_FUN_10002590 @ 10001014 ==== 
 * signature: undefined4 __stdcall thunk_FUN_10002590(undefined4 * param_1, undefined4 param_2, undefined4 * param_3, undefined4 param_4, undefined4 param_5, int * param_6)
 * body: 10001014-10001018
 * thunk to: FUN_10002590
 */

undefined4
thunk_FUN_10002590(undefined4 *param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
                  undefined4 param_5,int *param_6)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)param_6[1];
  *param_6 = *param_6 + 1;
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_1;
    puVar1[1] = param_1[1];
    puVar1[2] = param_1[2];
    puVar1[3] = param_1[3];
    *(undefined4 *)(param_6[1] + 0x10) = param_2;
    iVar2 = param_6[1];
    *(undefined4 *)(iVar2 + 0x14) = *param_3;
    *(undefined4 *)(iVar2 + 0x18) = param_3[1];
    *(undefined4 *)(iVar2 + 0x1c) = param_3[2];
    *(undefined4 *)(iVar2 + 0x20) = param_3[3];
    *(undefined4 *)(param_6[1] + 0x24) = param_4;
    param_6[1] = param_6[1] + 0x28;
  }
  return 0;
}



/* ==== thunk_FUN_10002a60 @ 10001019 ==== 
 * signature: undefined __stdcall thunk_FUN_10002a60(int param_1)
 * body: 10001019-1000101d
 * thunk to: FUN_10002a60
 */

void thunk_FUN_10002a60(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  thunk_FUN_10002710(*(undefined4 **)(param_1 + 8),(int *)(param_1 + 0x18));
  thunk_FUN_100027f0(*(undefined4 **)(param_1 + 8),(undefined4 *)(param_1 + 0x24));
  thunk_FUN_10002890(*(undefined4 **)(param_1 + 8),(undefined4 *)(param_1 + 0x2c));
  *(undefined4 *)(param_1 + 0x54) = 0;
  piVar1 = *(int **)(param_1 + 0x18);
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 0xc))(piVar1,0);
    *(undefined4 *)(param_1 + 0x54) = uVar2;
  }
  *(undefined4 *)(param_1 + 0x48) = 1;
  *(undefined4 *)(param_1 + 0x50) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x40) = 0x3c;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  return;
}



/* ==== thunk_FUN_100071b0 @ 1000101e ==== 
 * signature: undefined4 __stdcall thunk_FUN_100071b0(int param_1, undefined4 * param_2)
 * body: 1000101e-10001022
 * thunk to: FUN_100071b0
 */

undefined4 thunk_FUN_100071b0(int param_1,undefined4 *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;
  
  *param_2 = 0;
  piVar1 = (int *)(**(code **)(**(int **)(param_1 + 8) + 0x10))(*(int **)(param_1 + 8));
  if (piVar1 == (int *)0x0) {
    return 0x80040007;
  }
  (**(code **)(*piVar1 + 0x14))(piVar1,thunk_FUN_10007150);
  if (&stack0xfffffff8 == (undefined1 *)0x0) {
    uVar2 = 0x800407d1;
  }
  else {
    piVar3 = (int *)&DAT_100136b0;
    uVar2 = (**(code **)(*piVar1 + 0x20))(piVar1,&stack0xfffffff8,&DAT_100136b0,param_2);
    (**(code **)(*piVar3 + 8))(piVar3);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return uVar2;
}



/* ==== thunk_FUN_100038d0 @ 10001023 ==== 
 * signature: undefined4 __stdcall thunk_FUN_100038d0(int param_1, int param_2)
 * body: 10001023-10001027
 * thunk to: FUN_100038d0
 */

undefined4 thunk_FUN_100038d0(int param_1,int param_2)

{
  thunk_FUN_10005ad0(param_1,param_2,2);
  return 0;
}



/* ==== thunk_FUN_10007400 @ 10001028 ==== 
 * signature: undefined __stdcall thunk_FUN_10007400(int param_1)
 * body: 10001028-1000102c
 * thunk to: FUN_10007400
 */

void thunk_FUN_10007400(int param_1)

{
  FUN_10007400(param_1);
  return;
}



/* ==== thunk_FUN_10005ad0 @ 1000102d ==== 
 * signature: undefined __stdcall thunk_FUN_10005ad0(int param_1, int param_2, int param_3)
 * body: 1000102d-10001031
 * thunk to: FUN_10005ad0
 */

void thunk_FUN_10005ad0(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar4 = 0;
  iVar2 = thunk_FUN_10005aa0(param_1,param_2);
  if (-1 < iVar2) {
    if (param_3 == 0) {
      iVar2 = iVar2 * 0x40 + **(int **)(*(int *)(param_1 + 4) + 0x54);
      if (*(int *)(iVar2 + 4) == 2) {
        iVar4 = *(int *)(iVar2 + 0x20);
      }
    }
    else if (param_3 == 1) {
      if (*(int *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x24 + iVar2 * 0x40) == 0) {
        FUN_10005bf0(param_1,iVar2);
      }
      iVar4 = *(int *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x24 + iVar2 * 0x40);
    }
    else if (param_3 == 2) {
      if (*(int *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x2c + iVar2 * 0x40) == 0) {
        FUN_10005bf0(param_1,iVar2);
      }
      iVar4 = *(int *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x2c + iVar2 * 0x40);
    }
  }
  if (iVar4 == 0) {
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
    (**(code **)(*piVar1 + 100))(piVar1,&DAT_10015cf4,param_2 + 0xc);
    return;
  }
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x18);
  uVar3 = (**(code **)(*piVar1 + 0x20))(piVar1,iVar4);
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
  (**(code **)(*piVar1 + 100))(piVar1,uVar3,param_2 + 0xc);
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x18);
  (**(code **)(*piVar1 + 0x24))(piVar1,iVar4);
  return;
}



/* ==== DllGetClassForm @ 10001032 ==== 
 * signature: uint __stdcall DllGetClassForm(int * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 10001032-10001036
 * thunk to: FUN_10002220
 */

uint DllGetClassForm(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  char cStack_4;
  
                    /* 0x1032  2  DllGetClassForm */
  uStack_10 = param_2;
  uStack_c = param_3;
  uStack_8 = param_4;
  cStack_4 = '\0';
  FUN_10002280(param_1,thunk_FUN_100021e0,(undefined *)0x0,&uStack_10);
  return -(uint)(cStack_4 == '\0') & 0x80040005;
}



/* ==== thunk_FUN_10004490 @ 10001037 ==== 
 * signature: int __stdcall thunk_FUN_10004490(int param_1, int param_2)
 * body: 10001037-1000103b
 * thunk to: FUN_10004490
 */

int thunk_FUN_10004490(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 unaff_EBX;
  int *piStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  piStack_10 = (int *)0x0;
  iVar2 = thunk_FUN_100071b0(*(int *)(param_1 + 4),&piStack_10);
  if (iVar2 == 0) {
    if (*(int *)(param_2 + 0x14) == 0) {
      uStack_c = 2;
      (**(code **)(*piStack_10 + 0x30))(piStack_10,&uStack_c);
      piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
      iVar2 = (**(code **)(*piVar1 + 0x58))(piVar1,unaff_EBX,&piStack_10);
      if (iVar2 == 0) {
        *(undefined4 *)(param_2 + 0xc) = uStack_8;
        *(undefined4 *)(param_2 + 0x10) = uStack_4;
      }
    }
    else if (*(int *)(param_2 + 0x14) == 1) {
      uStack_8 = **(undefined4 **)(param_2 + 0x18);
      uStack_4 = (*(undefined4 **)(param_2 + 0x18))[1];
      piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
      iVar2 = (**(code **)(*piVar1 + 0x34))(piVar1,&uStack_8,&uStack_c);
      if (iVar2 == 0) {
        (**(code **)(*piStack_10 + 0x30))(piStack_10,&uStack_c);
        piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
        iVar2 = (**(code **)(*piVar1 + 0x58))(piVar1,unaff_EBX,&piStack_10);
        if (iVar2 == 0) {
          *(undefined4 *)(param_2 + 0xc) = uStack_8;
          *(undefined4 *)(param_2 + 0x10) = uStack_4;
        }
      }
    }
    else {
      iVar2 = -0x7ffbf81f;
    }
  }
  if (piStack_10 != (int *)0x0) {
    (**(code **)(*piStack_10 + 8))(piStack_10);
  }
  return iVar2;
}



/* ==== thunk_FUN_10001fe0 @ 1000103c ==== 
 * signature: undefined4 __stdcall thunk_FUN_10001fe0(undefined4 param_1)
 * body: 1000103c-10001040
 * thunk to: FUN_10001fe0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 thunk_FUN_10001fe0(undefined4 param_1)

{
  _DAT_10015a80 = param_1;
  return 1;
}



/* ==== FUN_10001041 @ 10001041 ==== 
 * signature: undefined __stdcall FUN_10001041(undefined4 param_1, int * param_2)
 * body: 10001041-10001045
 */

void FUN_10001041(undefined4 param_1,int *param_2)

{
  int iVar1;
  
  do {
    iVar1 = (**(code **)(*param_2 + 0xc))(param_2,param_1);
  } while (iVar1 == 0);
  return;
}



/* ==== thunk_FUN_100041b0 @ 10001046 ==== 
 * signature: int __stdcall thunk_FUN_100041b0(int param_1, int param_2)
 * body: 10001046-1000104a
 * thunk to: FUN_100041b0
 */

int thunk_FUN_100041b0(int param_1,int param_2)

{
  int iVar1;
  int *unaff_EDI;
  int *piVar2;
  int *piStack_234;
  int iStack_230;
  int iStack_22c;
  int iStack_228;
  int iStack_224;
  undefined1 auStack_220 [4];
  undefined1 auStack_21c [4];
  undefined4 uStack_218;
  undefined1 auStack_214 [4];
  undefined4 uStack_210;
  undefined4 uStack_20c;
  int aiStack_208 [65];
  undefined1 auStack_104 [260];
  
  piStack_234 = (int *)0x0;
  iVar1 = FUN_10003230(param_1,s_Plugin_10015ce0,&iStack_224);
  if ((((iVar1 != 0) || (iVar1 = 0, iStack_224 == 0)) &&
      (piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x24),
      iVar1 = (**(code **)(*piVar2 + 0x20))(piVar2,s_enable_10015d30,auStack_220), iVar1 == 0)) &&
     (iVar1 = thunk_FUN_100071b0(*(int *)(param_1 + 4),&piStack_234), iVar1 == 0)) {
    if (*(int *)(param_2 + 0x14) < 1) {
      iVar1 = (**(code **)(*piStack_234 + 0x20))(piStack_234,auStack_104,0x104,0);
      if (iVar1 == 0) {
        piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x24);
        iVar1 = (**(code **)(*piVar2 + 100))(piVar2,auStack_104,param_2 + 0xc);
      }
    }
    else {
      iStack_22c = **(int **)(param_2 + 0x18);
      iStack_228 = (*(int **)(param_2 + 0x18))[1];
      piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x24);
      iVar1 = (**(code **)(*piVar2 + 0x38))(piVar2,&iStack_22c,auStack_21c);
      if ((iVar1 == 0) && (iStack_228 == iStack_22c)) {
        iVar1 = (**(code **)(*unaff_EDI + 0x20))(unaff_EDI,auStack_214,0x104,&iStack_224);
        if (iVar1 == 0) {
          if (*(int *)(param_2 + 0x14) < 2) {
            piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x24);
            iVar1 = (**(code **)(*piVar2 + 0x58))(piVar2,uStack_218,param_2 + 0xc);
          }
          else {
            uStack_210 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 8);
            uStack_20c = *(undefined4 *)(*(int *)(param_2 + 0x18) + 0xc);
            piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x24);
            iVar1 = (**(code **)(*piVar2 + 0x34))(piVar2,&uStack_210,&iStack_230);
            if (iVar1 == 0) {
              if (iStack_230 != 0) {
                iStack_230 = 1;
              }
              iVar1 = (**(code **)(*piStack_234 + 0x1c))(piStack_234,aiStack_208,iStack_230);
              if (iVar1 == 0) {
                piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x24);
                iVar1 = (**(code **)(*piVar2 + 0x58))(piVar2,iStack_230,param_2 + 0xc);
              }
            }
          }
        }
      }
      else {
        piStack_234 = *(int **)(*(int *)(param_2 + 0x18) + 4);
        piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x24);
        iVar1 = (**(code **)(*piVar2 + 0x48))(piVar2,&stack0xfffffdc8,auStack_220);
        if (iVar1 == 0) {
          piVar2 = aiStack_208;
          iVar1 = (**(code **)(*piStack_234 + 0x20))(piStack_234,0,0);
          if (iVar1 == 0) {
            iVar1 = (**(code **)(*piVar2 + 0x1c))(piVar2,iStack_224,uStack_218);
          }
          piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x24);
          (**(code **)(*piVar2 + 0x4c))(piVar2,&stack0xfffffdc4);
        }
      }
    }
  }
  if (piStack_234 != (int *)0x0) {
    (**(code **)(*piStack_234 + 8))(piStack_234);
  }
  return iVar1;
}



/* ==== thunk_FUN_10004900 @ 1000104b ==== 
 * signature: undefined __stdcall thunk_FUN_10004900(int param_1, int param_2)
 * body: 1000104b-1000104f
 * thunk to: FUN_10004900
 */

void thunk_FUN_10004900(int param_1,int param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 auStack_40 [4];
  int *piStack_30;
  int *piStack_2c;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  
  piVar2 = *(int **)(param_1 + 0x18);
  puVar1 = (undefined4 *)(**(int **)(param_1 + 0x54) + param_2 * 0x40);
  puVar4 = puVar1;
  puVar5 = auStack_40;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  puVar1[5] = 0;
  puVar1[4] = 0;
  puVar1[7] = 0;
  puVar1[10] = 0;
  puVar1[8] = 0;
  puVar1[9] = 0;
  puVar1[0xb] = 0;
  puVar1[0xc] = 0;
  if (piStack_2c != (int *)0x0) {
    (**(code **)(*piStack_2c + 8))(piStack_2c);
  }
  if (piStack_30 != (int *)0x0) {
    (**(code **)(*piStack_30 + 8))(piStack_30);
  }
  if (iStack_24 != 0) {
    (**(code **)(*piVar2 + 0x14))(piVar2,iStack_24);
  }
  if (iStack_18 != 0) {
    (**(code **)(*piVar2 + 0x14))(piVar2,iStack_18);
  }
  if (iStack_20 != 0) {
    (**(code **)(*piVar2 + 0x14))(piVar2,iStack_20);
  }
  if (iStack_1c != 0) {
    (**(code **)(*piVar2 + 0x14))(piVar2,iStack_1c);
  }
  if (iStack_14 != 0) {
    (**(code **)(*piVar2 + 0x14))(piVar2,iStack_14);
  }
  if (iStack_10 != 0) {
    (**(code **)(*piVar2 + 0x14))(piVar2,iStack_10);
  }
  return;
}



/* ==== thunk_FUN_10002450 @ 10001050 ==== 
 * signature: undefined4 __stdcall thunk_FUN_10002450(undefined4 param_1, undefined4 param_2, int * param_3, undefined4 param_4, undefined4 param_5, undefined4 * param_6)
 * body: 10001050-10001054
 * thunk to: FUN_10002450
 */

undefined4
thunk_FUN_10002450(undefined4 param_1,undefined4 param_2,int *param_3,undefined4 param_4,
                  undefined4 param_5,undefined4 *param_6)

{
  undefined4 uVar1;
  
  uVar1 = FUN_10002450(param_1,param_2,param_3,param_4,param_5,param_6);
  return uVar1;
}



/* ==== thunk_FUN_100027f0 @ 10001055 ==== 
 * signature: int __stdcall thunk_FUN_100027f0(undefined4 * param_1, undefined4 * param_2)
 * body: 10001055-10001059
 * thunk to: FUN_100027f0
 */

int thunk_FUN_100027f0(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)*param_1)(param_1,&DAT_10013180,param_2);
  iVar2 = 0;
  if (iVar1 != 0) {
    *param_2 = 0;
    iVar2 = iVar1;
  }
  iVar1 = (**(code **)*param_1)(param_1,&DAT_10013190,param_2 + 1);
  if (iVar1 != 0) {
    param_2[1] = 0;
    iVar2 = iVar1;
  }
  return iVar2;
}



/* ==== thunk_FUN_100070c0 @ 1000105a ==== 
 * signature: undefined __stdcall thunk_FUN_100070c0(int param_1, int param_2)
 * body: 1000105a-1000105e
 * thunk to: FUN_100070c0
 */

void thunk_FUN_100070c0(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uStack_4;
  
  iVar3 = param_2 * 0x40;
  iVar1 = *(int *)(param_1 + 4);
  uStack_4 = *(undefined4 *)(**(int **)(iVar1 + 0x54) + 0x34 + iVar3);
  (**(code **)(**(int **)(iVar1 + 0x38) + 0x18))
            (*(int **)(iVar1 + 0x38),*(undefined4 *)(**(int **)(iVar1 + 0x54) + 0x38 + iVar3));
  *(undefined4 **)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x34 + iVar3) = &uStack_4;
  piVar2 = *(int **)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x38 + iVar3);
  (**(code **)(*piVar2 + 8))(piVar2);
  *(undefined4 *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x38 + iVar3) = 0;
  return;
}



/* ==== thunk_FUN_10001e60 @ 1000105f ==== 
 * signature: undefined __stdcall thunk_FUN_10001e60(void)
 * body: 1000105f-10001063
 * thunk to: FUN_10001e60
 */

void thunk_FUN_10001e60(void)

{
  return;
}



/* ==== thunk_FUN_10007540 @ 10001064 ==== 
 * signature: undefined __stdcall thunk_FUN_10007540(void)
 * body: 10001064-10001068
 * thunk to: FUN_10007540
 */

void thunk_FUN_10007540(void)

{
  return;
}



/* ==== thunk_FUN_100072c0 @ 10001069 ==== 
 * signature: undefined4 __stdcall thunk_FUN_100072c0(int * param_1)
 * body: 10001069-1000106d
 * thunk to: FUN_100072c0
 */

undefined4 thunk_FUN_100072c0(int *param_1)

{
  undefined4 uVar1;
  int unaff_EDI;
  int *piVar2;
  int *piVar3;
  int *piStack_5c;
  int *piStack_58;
  undefined *puStack_54;
  int *piStack_50;
  int *piStack_4c;
  int *piStack_48;
  undefined4 uStack_44;
  undefined4 *puStack_40;
  int *piStack_3c;
  int **ppiStack_38;
  int *piStack_34;
  undefined *puStack_30;
  undefined *puStack_2c;
  int *piStack_28;
  int aiStack_14 [5];
  
  piStack_28 = aiStack_14;
  aiStack_14[0] = 0;
  puStack_2c = &DAT_10013200;
  puStack_30 = &DAT_100137f0;
  piStack_34 = *(int **)(param_1[1] + 8);
  ppiStack_38 = (int **)0x100072ef;
  uVar1 = (**(code **)(*piStack_34 + 0xc))();
  if (unaff_EDI != 0) {
    ppiStack_38 = &piStack_28;
    piStack_3c = (int *)&DAT_10013210;
    puStack_40 = *(undefined4 **)(param_1[1] + 8);
    uStack_44 = 0x10007310;
    (**(code **)*puStack_40)();
    if (piStack_28 != (int *)0x0) {
      ppiStack_38 = (int **)param_1;
      piStack_3c = (int *)(param_1[1] + 0x40);
      puStack_40 = (undefined4 *)&DAT_100133f0;
      piStack_48 = piStack_28;
      piStack_4c = (int *)0x10007332;
      (**(code **)(*piStack_28 + 0xc))();
      piStack_4c = param_1;
      piStack_50 = (int *)0x0;
      puStack_54 = &DAT_10013410;
      piStack_58 = (int *)ppiStack_38;
      piStack_5c = piStack_3c;
      (**(code **)(*piStack_3c + 0xc))();
      piVar3 = (int *)0x0;
      piVar2 = piStack_50;
      (**(code **)(*piStack_50 + 0xc))(piStack_50,piStack_4c,&DAT_100137c0,0,param_1);
      piStack_5c = param_1;
      piStack_50 = (int *)0x0;
      piStack_58 = (int *)0x3;
      (**(code **)(*piVar3 + 0x14))(piVar3,&DAT_100137c0,&piStack_5c);
      (**(code **)(*piVar2 + 8))(piVar2);
    }
  }
  *(int *)(param_1[1] + 0x3c) = unaff_EDI;
  return uVar1;
}



/* ==== thunk_FUN_10001eb0 @ 1000106e ==== 
 * signature: int __stdcall thunk_FUN_10001eb0(int param_1)
 * body: 1000106e-10001072
 * thunk to: FUN_10001eb0
 */

int thunk_FUN_10001eb0(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_10001eb0(param_1);
  return iVar1;
}



/* ==== thunk_FUN_10001e50 @ 10001073 ==== 
 * signature: undefined4 __stdcall thunk_FUN_10001e50(void)
 * body: 10001073-10001077
 * thunk to: FUN_10001e50
 */

undefined4 thunk_FUN_10001e50(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_10001e50();
  return uVar1;
}



/* ==== thunk_FUN_10003aa0 @ 10001078 ==== 
 * signature: int __stdcall thunk_FUN_10003aa0(int param_1, int param_2)
 * body: 10001078-1000107c
 * thunk to: FUN_10003aa0
 */

int thunk_FUN_10003aa0(int param_1,int param_2)

{
  int *piVar1;
  bool bVar2;
  int iVar3;
  int unaff_ESI;
  int *unaff_EDI;
  int *piStack_14;
  undefined1 auStack_10 [4];
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  bVar2 = false;
  if (0 < *(int *)(param_2 + 0x14)) {
    bVar2 = true;
    uStack_8 = **(undefined4 **)(param_2 + 0x18);
    uStack_4 = (*(undefined4 **)(param_2 + 0x18))[1];
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
    iVar3 = (**(code **)(*piVar1 + 0x34))(piVar1,&uStack_8,auStack_10);
    if (iVar3 != 0) {
      return iVar3;
    }
  }
  iVar3 = thunk_FUN_100071b0(*(int *)(param_1 + 4),&piStack_c);
  if (iVar3 == 0) {
    iVar3 = (**(code **)(*piStack_c + 0x18))(piStack_c,&piStack_14);
    (**(code **)(*piStack_14 + 8))(piStack_14);
    if (iVar3 == 0) {
      if (bVar2) {
        iVar3 = (**(code **)(*unaff_EDI + 0x18))(unaff_EDI,unaff_ESI << 10);
      }
      if (iVar3 == 0) {
        iVar3 = (**(code **)(*unaff_EDI + 0x1c))(unaff_EDI,&stack0xffffffe4);
      }
      (**(code **)(*unaff_EDI + 8))(unaff_EDI);
      if (iVar3 == 0) {
        piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
        (**(code **)(*piVar1 + 0x58))(piVar1,unaff_EDI,param_2 + 0xc);
      }
    }
  }
  return iVar3;
}



/* ==== thunk_FUN_10003020 @ 1000107d ==== 
 * signature: int __stdcall thunk_FUN_10003020(int * param_1, int param_2)
 * body: 1000107d-10001081
 * thunk to: FUN_10003020
 */

int thunk_FUN_10003020(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = thunk_FUN_10005270(param_1,param_2,2);
  if (iVar2 == 0) {
    piVar1 = *(int **)(param_1[1] + 0x24);
    (**(code **)(*piVar1 + 0x58))(piVar1,*(int *)(param_1[1] + 0x48) + -1,param_2 + 0xc);
  }
  return iVar2;
}



/* ==== FUN_10001082 @ 10001082 ==== 
 * signature: undefined __stdcall FUN_10001082(undefined4 param_1, int * param_2)
 * body: 10001082-10001086
 */

void FUN_10001082(undefined4 param_1,int *param_2)

{
  (**(code **)(*param_2 + 0x10))(param_2,param_1);
  return;
}



/* ==== thunk_FUN_100018d0 @ 10001087 ==== 
 * signature: int __stdcall thunk_FUN_100018d0(undefined4 * param_1, undefined4 * param_2, uint param_3, uint * param_4, int param_5)
 * body: 10001087-1000108b
 * thunk to: FUN_100018d0
 */

int thunk_FUN_100018d0(undefined4 *param_1,undefined4 *param_2,uint param_3,uint *param_4,
                      int param_5)

{
  uint uVar1;
  int iVar2;
  
  if (param_5 == 0) {
    param_5 = thunk_FUN_10001560((int)param_1,param_3);
  }
  iVar2 = (int)(short)param_5;
  if (0 < iVar2) {
    if (iVar2 < 4) {
      FUN_10001980((int)param_1,(int)param_2,param_3,(int *)param_4);
      return iVar2;
    }
    if (iVar2 == 4) {
      FUN_10001b90((int)param_1,(int)param_2,param_3,(int *)param_4);
      return 4;
    }
  }
  for (uVar1 = param_3 >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
    *param_2 = *param_1;
    param_1 = param_1 + 1;
    param_2 = param_2 + 1;
  }
  for (uVar1 = param_3 & 3; uVar1 != 0; uVar1 = uVar1 - 1) {
    *(undefined1 *)param_2 = *(undefined1 *)param_1;
    param_1 = (undefined4 *)((int)param_1 + 1);
    param_2 = (undefined4 *)((int)param_2 + 1);
  }
  *param_4 = param_3;
  return iVar2;
}



/* ==== thunk_FUN_10004c30 @ 1000108c ==== 
 * signature: undefined4 * __stdcall thunk_FUN_10004c30(int param_1, int param_2, int param_3, int * param_4, int * param_5)
 * body: 1000108c-10001090
 * thunk to: FUN_10004c30
 */

undefined4 * thunk_FUN_10004c30(int param_1,int param_2,int param_3,int *param_4,int *param_5)

{
  undefined4 *puVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  undefined3 extraout_var;
  char *pcVar5;
  int *piVar6;
  char *unaff_EBX;
  int *unaff_ESI;
  undefined1 auStack_14 [4];
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  *param_4 = 0;
  if (param_5 != (int *)0x0) {
    *param_5 = 0;
  }
  if (*(int *)(param_2 + 0x14) < param_3) {
    return (undefined4 *)(-0x7ffbf81e - (uint)(param_3 == 1));
  }
  uStack_10 = 0;
  uStack_c = 0;
  uStack_4 = *(undefined4 *)(*(int *)(param_2 + 0x18) + -4 + param_3 * 8);
  uStack_8 = *(undefined4 *)(*(int *)(param_2 + 0x18) + param_3 * 8 + -8);
  piVar6 = *(int **)(*(int *)(param_1 + 4) + 0x24);
  iVar4 = (**(code **)(*piVar6 + 0x48))(piVar6,&uStack_8);
  if (iVar4 == 0) {
    if (param_5 != (int *)0x0) {
      iVar4 = FUN_10004e40(param_1,unaff_EBX);
      *param_5 = iVar4;
    }
    cVar3 = FUN_10004eb0(unaff_EBX);
    if (((CONCAT31(extraout_var,cVar3) == 0) &&
        (puVar1 = *(undefined4 **)(*(int *)(param_1 + 4) + 8),
        iVar4 = (**(code **)*puVar1)(puVar1,&DAT_100134d0,&stack0xffffffe4), iVar4 == 0)) &&
       (piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x1c),
       pcVar5 = (char *)(**(code **)(*piVar2 + 0xc))(piVar2,0x1000), pcVar5 != (char *)0x0)) {
      piVar6 = (int *)(**(code **)(*unaff_ESI + 0x24))(unaff_ESI,unaff_EBX,pcVar5,0x1000);
      if (piVar6 == (int *)0x0) {
        iVar4 = thunk_FUN_10004b90(param_1,pcVar5);
        *param_4 = iVar4;
      }
      piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x1c);
      (**(code **)(*piVar2 + 0x10))(piVar2,pcVar5);
    }
    if (*param_4 == 0) {
      iVar4 = thunk_FUN_10004b90(param_1,unaff_EBX);
      *param_4 = iVar4;
    }
    if (unaff_ESI != (int *)0x0) {
      (**(code **)(*unaff_ESI + 8))(unaff_ESI,piVar6);
    }
    if (((param_5 != (int *)0x0) && (*param_5 != 0)) &&
       (FUN_10004e80(param_1,unaff_EBX), *param_4 == 0)) {
      piVar6 = *(int **)(*(int *)(param_1 + 4) + 0x18);
      (**(code **)(*piVar6 + 0x14))(piVar6,*param_5);
      *param_5 = 0;
    }
    piVar6 = *(int **)(*(int *)(param_1 + 4) + 0x24);
    (**(code **)(*piVar6 + 0x4c))(piVar6,auStack_14);
    return &uStack_c;
  }
  return (undefined4 *)0x800407dc;
}



/* ==== thunk_FUN_10001fd0 @ 10001091 ==== 
 * signature: undefined __stdcall thunk_FUN_10001fd0(void)
 * body: 10001091-10001095
 * thunk to: FUN_10001fd0
 */

void thunk_FUN_10001fd0(void)

{
  return;
}



/* ==== thunk_FUN_10003820 @ 10001096 ==== 
 * signature: undefined4 __stdcall thunk_FUN_10003820(int param_1, int param_2)
 * body: 10001096-1000109a
 * thunk to: FUN_10003820
 */

undefined4 thunk_FUN_10003820(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = 1;
  thunk_FUN_10005f30(param_1,0);
  iVar2 = thunk_FUN_10005aa0(param_1,param_2);
  if ((-1 < iVar2) && (*(int *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 4 + iVar2 * 0x40) == 1))
  {
    uVar3 = 0;
  }
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
  (**(code **)(*piVar1 + 0x58))(piVar1,uVar3,param_2 + 0xc);
  return 0;
}



/* ==== thunk_FUN_100036c0 @ 1000109b ==== 
 * signature: undefined4 __stdcall thunk_FUN_100036c0(int * param_1, int param_2)
 * body: 1000109b-1000109f
 * thunk to: FUN_100036c0
 */

undefined4 thunk_FUN_100036c0(int *param_1,int param_2)

{
  int *piVar1;
  
  if (*(int *)(param_1[1] + 0x3c) == 0) {
    thunk_FUN_100072c0(param_1);
  }
  piVar1 = *(int **)(param_1[1] + 0x24);
  (**(code **)(*piVar1 + 0x58))(piVar1,*(int *)(param_1[1] + 0x48) + -1,param_2 + 0xc);
  return 0;
}



/* ==== thunk_FUN_10005d90 @ 100010a0 ==== 
 * signature: undefined __stdcall thunk_FUN_10005d90(char * param_1, int param_2)
 * body: 100010a0-100010a4
 * thunk to: FUN_10005d90
 */

void thunk_FUN_10005d90(char *param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  bool bVar7;
  char acStack_3 [3];
  
  acStack_3[2] = 0;
  bVar7 = param_2 < 0;
  if (bVar7) {
    param_2 = -param_2;
  }
  pcVar6 = acStack_3 + 1;
  if (param_2 == 0) {
    acStack_3[1] = 0x30;
    pcVar5 = acStack_3;
  }
  else {
    do {
      pcVar5 = pcVar6 + -1;
      *pcVar6 = (char)(param_2 % 10) + '0';
      param_2 = param_2 / 10;
      pcVar6 = pcVar5;
    } while (param_2 != 0);
  }
  if (bVar7) {
    *pcVar5 = '-';
    pcVar5 = pcVar5 + -1;
  }
  uVar2 = 0xffffffff;
  pcVar6 = pcVar5 + 1;
  do {
    pcVar5 = pcVar6;
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    pcVar5 = pcVar6 + 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar5;
  } while (cVar1 != '\0');
  uVar2 = ~uVar2;
  iVar3 = -1;
  do {
    pcVar6 = param_1;
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    pcVar6 = param_1 + 1;
    cVar1 = *param_1;
    param_1 = pcVar6;
  } while (cVar1 != '\0');
  pcVar5 = pcVar5 + -uVar2;
  pcVar6 = pcVar6 + -1;
  for (uVar4 = uVar2 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined4 *)pcVar6 = *(undefined4 *)pcVar5;
    pcVar5 = pcVar5 + 4;
    pcVar6 = pcVar6 + 4;
  }
  for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *pcVar6 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    pcVar6 = pcVar6 + 1;
  }
  return;
}



/* ==== thunk_FUN_10003be0 @ 100010a5 ==== 
 * signature: int __stdcall thunk_FUN_10003be0(int param_1)
 * body: 100010a5-100010a9
 * thunk to: FUN_10003be0
 */

int thunk_FUN_10003be0(int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int unaff_EBX;
  int *unaff_EBP;
  int *unaff_ESI;
  int *unaff_EDI;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  undefined4 *puVar8;
  int *piStack_24;
  int iStack_20;
  int aiStack_1c [2];
  undefined4 uStack_14;
  undefined4 uStack_10;
  int aiStack_c [2];
  int iStack_4;
  
  bVar1 = false;
  iVar2 = FUN_10003230(param_1,s_Plugin_10015ce0,aiStack_c);
  if ((iVar2 == 0) && (aiStack_c[0] != 0)) {
    return 0;
  }
  puVar8 = &uStack_14;
  piVar6 = (int *)&DAT_10015d0c;
  piVar5 = *(int **)(*(int *)(param_1 + 4) + 0x24);
  iVar2 = (**(code **)(*piVar5 + 0x20))();
  if ((iVar2 == 0) &&
     (piVar4 = *(int **)(*(int *)(param_1 + 4) + 0x24),
     iVar2 = (**(code **)(*piVar4 + 0x20))(piVar4,s_always_10015d04,aiStack_1c), iVar2 == 0)) {
    if (0 < *(int *)(iStack_4 + 0x14)) {
      bVar1 = true;
      uStack_14 = **(undefined4 **)(iStack_4 + 0x18);
      uStack_10 = (*(undefined4 **)(iStack_4 + 0x18))[1];
      piVar4 = *(int **)(*(int *)(param_1 + 4) + 0x24);
      iVar3 = (**(code **)(*piVar4 + 0x38))(piVar4,&uStack_14,&stack0xffffffd8);
      if (iVar3 != 0) goto LAB_10003d59;
      if (unaff_EBX == iStack_20) {
        unaff_ESI = (int *)0x0;
      }
      else {
        if (unaff_EBX != aiStack_1c[0]) goto LAB_10003d59;
        unaff_ESI = (int *)0x1;
      }
    }
    iVar2 = thunk_FUN_100071b0(*(int *)(param_1 + 4),&piStack_24);
    if (iVar2 == 0) {
      piVar4 = (int *)&stack0xffffffd0;
      iVar2 = (**(code **)(*piStack_24 + 0x18))(piStack_24);
      (**(code **)(*unaff_ESI + 8))(unaff_ESI);
      if (iVar2 != 0) {
        return iVar2;
      }
      if (bVar1) {
        iVar2 = (**(code **)(*piVar6 + 0x20))(piVar6,puVar8);
        piVar7 = piVar6;
      }
      else {
        iVar2 = (**(code **)(*piVar6 + 0x24))(piVar6,&stack0xffffffc8);
        piVar7 = piVar6;
        if (((iVar2 == 0) && (piVar7 = unaff_EBP, piVar5 != (int *)0x0)) &&
           (piVar7 = unaff_EDI, piVar5 != (int *)0x1)) {
          iVar2 = -0x7ffbf82e;
          piVar7 = piVar6;
        }
      }
      (**(code **)(*piVar4 + 8))(piVar4);
      piVar6 = piVar7;
    }
    else {
      iVar2 = -0x7ffbf82f;
    }
  }
LAB_10003d59:
  if (iVar2 == 0) {
    piVar4 = *(int **)(*(int *)(param_1 + 4) + 0x24);
    iVar2 = (**(code **)(*piVar4 + 0x5c))(piVar4,unaff_EBX,iStack_4 + 0xc,piVar5,piVar6);
  }
  return iVar2;
}



/* ==== FUN_100010aa @ 100010aa ==== 
 * signature: undefined __cdecl FUN_100010aa(LPCSTR param_1)
 * body: 100010aa-100010ae
 */

void __cdecl FUN_100010aa(LPCSTR param_1)

{
  HWND hWnd;
  CHAR *lpText;
  char *lpCaption;
  UINT uType;
  CHAR aCStack_100 [256];
  
  lpText = aCStack_100;
  wvsprintfA(aCStack_100,param_1,&stack0x00000008);
  uType = 0;
  lpCaption = s_MOA_DEBUG_10015a8c;
  hWnd = GetActiveWindow();
  MessageBoxA(hWnd,lpText,lpCaption,uType);
  return;
}



/* ==== thunk_FUN_10007040 @ 100010af ==== 
 * signature: undefined __stdcall thunk_FUN_10007040(int param_1)
 * body: 100010af-100010b3
 * thunk to: FUN_10007040
 */

void thunk_FUN_10007040(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = -1;
  iVar5 = 0;
  iVar2 = thunk_FUN_10006f30(param_1);
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 0x4c);
  if (0 < iVar1) {
    piVar3 = (int *)**(undefined4 **)(*(int *)(param_1 + 4) + 0x54);
    do {
      if (((*piVar3 == 3) && (piVar3[0xe] != 0)) && ((iVar2 == -1 || (piVar3[0xf] == iVar2)))) {
        thunk_FUN_100070c0(param_1,iVar5);
        iVar4 = iVar5;
        break;
      }
      piVar3 = piVar3 + 0x10;
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar1);
  }
  if (-1 < iVar4) {
    thunk_FUN_10004a10(param_1,iVar4);
  }
  return;
}



/* ==== thunk_FUN_100045f0 @ 100010b4 ==== 
 * signature: int __stdcall thunk_FUN_100045f0(int param_1, int param_2)
 * body: 100010b4-100010b8
 * thunk to: FUN_100045f0
 */

int thunk_FUN_100045f0(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 unaff_EDI;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  int iStack_4;
  
  uStack_10 = 0;
  if (*(int *)(param_2 + 0x14) < 1) {
    iVar2 = -0x7ffbf81f;
  }
  else {
    uStack_c = **(undefined4 **)(param_2 + 0x18);
    uStack_8 = (*(undefined4 **)(param_2 + 0x18))[1];
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
    iVar2 = (**(code **)(*piVar1 + 0x48))(piVar1,&uStack_c,&uStack_10);
  }
  if (iVar2 != 0) {
    return iVar2;
  }
  iVar2 = 0;
  if (*(int *)(*(int *)(param_1 + 4) + 0x34) == 0) {
    iVar2 = thunk_FUN_10007260(*(int *)(param_1 + 4));
    if (iVar2 != 0) {
      *(undefined4 *)(*(int *)(param_1 + 4) + 0x34) = 0;
    }
  }
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x34);
  if (piVar1 != (int *)0x0) {
    iVar2 = (**(code **)(*piVar1 + 0x20))(piVar1,uStack_10);
  }
  if ((iVar2 == -0x7ffbef70) || (*(int *)(*(int *)(param_1 + 4) + 0x34) == 0)) {
    iVar2 = FUN_10003230(param_1,s_Author_10015cfc,&iStack_4);
    if ((iVar2 == 0) && (iStack_4 != 0)) {
      piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
      (**(code **)(*piVar1 + 0xc))(piVar1,s_externalEvent__10015d38);
      piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
      (**(code **)(*piVar1 + 0xc))(piVar1,unaff_EDI);
      piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
      (**(code **)(*piVar1 + 0xc))(piVar1,&DAT_10015cf8);
    }
  }
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
  (**(code **)(*piVar1 + 0x4c))(piVar1,&uStack_c);
  return iVar2;
}



/* ==== thunk_FUN_10002850 @ 100010b9 ==== 
 * signature: undefined4 __stdcall thunk_FUN_10002850(undefined4 param_1, int * param_2)
 * body: 100010b9-100010bd
 * thunk to: FUN_10002850
 */

undefined4 thunk_FUN_10002850(undefined4 param_1,int *param_2)

{
  int *piVar1;
  
  piVar1 = (int *)*param_2;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *param_2 = 0;
  }
  piVar1 = (int *)param_2[1];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    param_2[1] = 0;
  }
  return 0;
}



/* ==== DllCanUnloadNow @ 100010be ==== 
 * signature: uint __stdcall DllCanUnloadNow(void)
 * body: 100010be-100010c2
 * thunk to: FUN_100021c0
 */

uint DllCanUnloadNow(void)

{
                    /* 0x10be  1  DllCanUnloadNow */
  return (DAT_10015a84 == 0) - 1 & 0x80040003;
}



/* ==== thunk_FUN_10001e00 @ 100010c3 ==== 
 * signature: undefined * __stdcall thunk_FUN_10001e00(void)
 * body: 100010c3-100010c7
 * thunk to: FUN_10001e00
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * thunk_FUN_10001e00(void)

{
  if (DAT_10015a78 == '\0') {
    DAT_10015a78 = '\x01';
    _DAT_10017d30 = thunk_FUN_10001d00;
    _DAT_10017d34 = thunk_FUN_10001d20;
    _DAT_10017d38 = thunk_FUN_10001d40;
    _DAT_10017d3c = thunk_FUN_10002c30;
  }
  return &DAT_10017d30;
}



/* ==== thunk_FUN_10001f00 @ 100010c8 ==== 
 * signature: undefined4 __stdcall thunk_FUN_10001f00(int * param_1, undefined4 * param_2)
 * body: 100010c8-100010cc
 * thunk to: FUN_10001f00
 */

undefined4 thunk_FUN_10001f00(int *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_10001f00(param_1,param_2);
  return uVar1;
}



/* ==== thunk_FUN_10003df0 @ 100010cd ==== 
 * signature: int __stdcall thunk_FUN_10003df0(int param_1, int param_2)
 * body: 100010cd-100010d1
 * thunk to: FUN_10003df0
 */

int thunk_FUN_10003df0(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int *piStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  undefined4 auStack_40 [15];
  undefined1 uStack_1;
  
  piStack_6c = (int *)0x0;
  uStack_60 = 0;
  iVar2 = FUN_10003230(param_1,s_Plugin_10015ce0,&iStack_50);
  if ((iVar2 == 0) && (iVar2 = 0, iStack_50 != 0)) goto LAB_100040c7;
  if (*(int *)(param_2 + 0x14) == 0) {
    iVar2 = -0x7ffbf81b;
    goto LAB_100040c7;
  }
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
  iVar2 = (**(code **)(*piVar1 + 0x20))(piVar1,&DAT_10015d28,&iStack_48);
  if (iVar2 == 0) {
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
    iVar2 = (**(code **)(*piVar1 + 0x20))(piVar1,&DAT_10015d24,&iStack_4c);
    if (iVar2 == 0) {
      piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
      iVar2 = (**(code **)(*piVar1 + 0x20))(piVar1,&DAT_10015d1c,&iStack_44);
      goto LAB_10003e8f;
    }
  }
  else {
LAB_10003e8f:
    if (iVar2 != 0) goto LAB_100040c7;
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
    iVar2 = (**(code **)(*piVar1 + 0x20))(piVar1,&DAT_10015d14,&iStack_58);
  }
  if (iVar2 == 0) {
    uStack_68 = **(undefined4 **)(param_2 + 0x18);
    uStack_64 = (*(undefined4 **)(param_2 + 0x18))[1];
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
    iVar2 = (**(code **)(*piVar1 + 0x38))(piVar1,&uStack_68,&iStack_5c);
    if (iVar2 == 0) {
      if (iStack_5c == iStack_4c) {
        uVar3 = 1;
      }
      else if (iStack_5c == iStack_48) {
        uVar3 = 2;
      }
      else {
        uVar3 = auStack_40[0];
        if (iStack_5c != iStack_58) {
          iVar2 = -0x7ffbf826;
          goto LAB_100040c7;
        }
      }
      iVar2 = thunk_FUN_100071b0(*(int *)(param_1 + 4),&piStack_6c);
      if (iVar2 == 0) {
        if (*(int *)(param_2 + 0x14) == 1) {
          if (iStack_5c != iStack_58) {
            iVar2 = (**(code **)(*piStack_6c + 0x28))(piStack_6c,uVar3,auStack_40,&uStack_60);
            if (iVar2 == 0) {
              piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
              iVar2 = (**(code **)(*piVar1 + 100))(piVar1,auStack_40,param_2 + 0xc);
              uStack_1 = 0;
            }
            goto LAB_100040c7;
          }
        }
        else {
          iVar2 = *(int *)(param_2 + 0x18);
          if (*(int *)(param_2 + 0x14) != 2) {
            uStack_68 = *(undefined4 *)(iVar2 + 8);
            uStack_64 = *(undefined4 *)(iVar2 + 0xc);
            piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
            iVar2 = (**(code **)(*piVar1 + 0x44))(piVar1,&uStack_68,auStack_40,0x40);
            if (iVar2 == 0) {
              uStack_68 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 0x10);
              uStack_64 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 0x14);
              piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
              iVar2 = (**(code **)(*piVar1 + 0x34))(piVar1,&uStack_68,&uStack_60);
              if (iVar2 == 0) {
                (**(code **)(*piStack_6c + 0x24))(piStack_6c,uVar3,auStack_40,uStack_60);
              }
            }
            goto LAB_100040c7;
          }
          uStack_68 = *(undefined4 *)(iVar2 + 8);
          uStack_64 = *(undefined4 *)(iVar2 + 0xc);
          piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
          iVar2 = (**(code **)(*piVar1 + 0x38))(piVar1,&uStack_68,&iStack_54);
          if (iVar2 != 0) {
            iVar2 = -0x7ffbf826;
            goto LAB_100040c7;
          }
          if (iStack_44 == iStack_54) {
            iVar2 = (**(code **)(*piStack_6c + 0x28))(piStack_6c,uVar3,auStack_40,&uStack_60);
            if (iVar2 == 0) {
              piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
              iVar2 = (**(code **)(*piVar1 + 0x58))(piVar1,uStack_60,param_2 + 0xc);
            }
            goto LAB_100040c7;
          }
          if (iStack_58 != iStack_54) {
            iVar2 = -0x7ffbf826;
            goto LAB_100040c7;
          }
        }
        iVar2 = (**(code **)(*piStack_6c + 0x2c))(piStack_6c,1);
        if (iVar2 == 0) {
          iVar2 = (**(code **)(*piStack_6c + 0x2c))(piStack_6c,2);
        }
      }
    }
    else {
      iVar2 = -0x7ffbf826;
    }
  }
LAB_100040c7:
  if (piStack_6c != (int *)0x0) {
    (**(code **)(*piStack_6c + 8))(piStack_6c);
  }
  return iVar2;
}



/* ==== thunk_FUN_10005a60 @ 100010d2 ==== 
 * signature: int __stdcall thunk_FUN_10005a60(int param_1, int param_2)
 * body: 100010d2-100010d6
 * thunk to: FUN_10005a60
 */

int thunk_FUN_10005a60(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = 0;
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 0x4c);
  if (0 < iVar1) {
    piVar3 = (int *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0xc);
    do {
      if (*piVar3 == param_2) {
        return iVar2;
      }
      piVar3 = piVar3 + 0x10;
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar1);
  }
  return -1;
}



/* ==== thunk_FUN_10001fc0 @ 100010d7 ==== 
 * signature: undefined4 __stdcall thunk_FUN_10001fc0(void)
 * body: 100010d7-100010db
 * thunk to: FUN_10001fc0
 */

undefined4 thunk_FUN_10001fc0(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_10001fc0();
  return uVar1;
}



/* ==== thunk_FUN_100038b0 @ 100010dc ==== 
 * signature: undefined4 __stdcall thunk_FUN_100038b0(int param_1, int param_2)
 * body: 100010dc-100010e0
 * thunk to: FUN_100038b0
 */

undefined4 thunk_FUN_100038b0(int param_1,int param_2)

{
  thunk_FUN_10005ad0(param_1,param_2,1);
  return 0;
}



/* ==== thunk_FUN_10007530 @ 100010e1 ==== 
 * signature: undefined4 __stdcall thunk_FUN_10007530(void)
 * body: 100010e1-100010e5
 * thunk to: FUN_10007530
 */

undefined4 thunk_FUN_10007530(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_10007530();
  return uVar1;
}



/* ==== thunk_FUN_10002c30 @ 100010e6 ==== 
 * signature: undefined4 * __stdcall thunk_FUN_10002c30(int * param_1, int param_2)
 * body: 100010e6-100010ea
 * thunk to: FUN_10002c30
 */

undefined4 * thunk_FUN_10002c30(int *param_1,int param_2)

{
  undefined4 *puVar1;
  
  puVar1 = FUN_10002c30(param_1,param_2);
  return puVar1;
}



/* ==== thunk_FUN_10005f30 @ 100010eb ==== 
 * signature: undefined4 __stdcall thunk_FUN_10005f30(int param_1, int param_2)
 * body: 100010eb-100010ef
 * thunk to: FUN_10005f30
 */

undefined4 thunk_FUN_10005f30(int param_1,int param_2)

{
  int *piVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  cVar2 = '\0';
  iVar6 = 0;
  iVar5 = *(int *)(param_1 + 4);
  if (0 < *(int *)(iVar5 + 0x4c)) {
    iVar7 = 0;
    do {
      puVar3 = (undefined4 *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + iVar7);
      if (puVar3[1] == 1) {
        switch(*puVar3) {
        case 1:
          cVar2 = FUN_10006060(param_1,iVar6);
          break;
        case 2:
          cVar2 = FUN_10006660(param_1,iVar6);
          break;
        case 3:
          uVar4 = FUN_100066f0(param_1,iVar6,param_2);
          cVar2 = (char)uVar4;
          break;
        case 4:
          cVar2 = FUN_10006970();
          break;
        case 5:
          cVar2 = FUN_10006660(param_1,iVar6);
          if ((bool)cVar2) goto LAB_10005fef;
          if (*(int *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x18 + iVar7) == 0) {
            thunk_FUN_10006af0(param_1,iVar6);
          }
          break;
        case 6:
          cVar2 = '\x01';
        }
        if (cVar2 == '\0') {
          *(undefined4 *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 4 + iVar7) = 2;
          piVar1 = *(int **)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x14 + iVar7);
          if (piVar1 != (int *)0x0) {
            (**(code **)(*piVar1 + 0x10))(piVar1);
          }
        }
      }
LAB_10005fef:
      iVar5 = *(int *)(param_1 + 4);
      iVar7 = iVar7 + 0x40;
      iVar6 = iVar6 + 1;
    } while (iVar6 < *(int *)(iVar5 + 0x4c));
  }
  return CONCAT31((int3)((uint)iVar5 >> 8),cVar2);
}



/* ==== thunk_FUN_10004a10 @ 100010f0 ==== 
 * signature: undefined4 __stdcall thunk_FUN_10004a10(int param_1, int param_2)
 * body: 100010f0-100010f4
 * thunk to: FUN_10004a10
 */

undefined4 thunk_FUN_10004a10(int param_1,int param_2)

{
  FUN_10004a40(param_1,param_2);
  thunk_FUN_10004900(*(int *)(param_1 + 4),param_2);
  return 0;
}



/* ==== thunk_FUN_10004780 @ 100010f5 ==== 
 * signature: undefined4 __stdcall thunk_FUN_10004780(int param_1, int * param_2, undefined4 * param_3, int param_4)
 * body: 100010f5-100010f9
 * thunk to: FUN_10004780
 */

undefined4 thunk_FUN_10004780(int param_1,int *param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  
  iVar1 = thunk_FUN_10002000(param_2,(int *)&DAT_100133f0);
  if (iVar1 != 0) {
    thunk_FUN_10005f30(param_4,1);
    return 0;
  }
  iVar1 = thunk_FUN_10002000(param_2,(int *)&DAT_10013410);
  if (iVar1 != 0) {
    thunk_FUN_10007040(param_4);
    return 0;
  }
  iVar1 = thunk_FUN_10002000(param_2,(int *)&DAT_100137c0);
  if (iVar1 != 0) {
    if (param_3[1] == 3) {
      *(undefined4 *)(*(int *)(param_1 + 4) + 0x18) = *param_3;
      return 0;
    }
    iVar1 = *(int *)(*(int *)(param_1 + 4) + 0x18);
    if (iVar1 != 0) {
      thunk_FUN_10006980(iVar1,param_3);
    }
  }
  return 0;
}



/* ==== thunk_FUN_10001410 @ 100010fa ==== 
 * signature: undefined4 __stdcall thunk_FUN_10001410(char * param_1)
 * body: 100010fa-100010fe
 * thunk to: FUN_10001410
 */

undefined4 thunk_FUN_10001410(char *param_1)

{
  ushort uVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  undefined1 in_ZF;
  
  iVar2 = 4;
  pcVar3 = param_1;
  pcVar4 = &DAT_10015a74;
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    in_ZF = *pcVar3 == *pcVar4;
    pcVar3 = pcVar3 + 1;
    pcVar4 = pcVar4 + 1;
  } while ((bool)in_ZF);
  uVar1 = (ushort)((uint)param_1 >> 0x10);
  if (!(bool)in_ZF) {
    iVar2 = 4;
    pcVar3 = param_1;
    pcVar4 = &DAT_10015a70;
    do {
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
      in_ZF = *pcVar3 == *pcVar4;
      pcVar3 = pcVar3 + 1;
      pcVar4 = pcVar4 + 1;
    } while ((bool)in_ZF);
    if (!(bool)in_ZF) {
      iVar2 = 4;
      pcVar3 = param_1;
      pcVar4 = &DAT_10015a6c;
      do {
        if (iVar2 == 0) break;
        iVar2 = iVar2 + -1;
        in_ZF = *pcVar3 == *pcVar4;
        pcVar3 = pcVar3 + 1;
        pcVar4 = pcVar4 + 1;
      } while ((bool)in_ZF);
      if (!(bool)in_ZF) {
        iVar2 = 4;
        pcVar3 = param_1;
        pcVar4 = &DAT_10015a68;
        do {
          if (iVar2 == 0) break;
          iVar2 = iVar2 + -1;
          in_ZF = *pcVar3 == *pcVar4;
          pcVar3 = pcVar3 + 1;
          pcVar4 = pcVar4 + 1;
        } while ((bool)in_ZF);
        if (!(bool)in_ZF) {
          iVar2 = 4;
          pcVar3 = param_1;
          pcVar4 = &DAT_10015a64;
          do {
            if (iVar2 == 0) break;
            iVar2 = iVar2 + -1;
            in_ZF = *pcVar3 == *pcVar4;
            pcVar3 = pcVar3 + 1;
            pcVar4 = pcVar4 + 1;
          } while ((bool)in_ZF);
          if (!(bool)in_ZF) {
            iVar2 = 4;
            pcVar3 = param_1;
            pcVar4 = &DAT_10015a60;
            do {
              if (iVar2 == 0) break;
              iVar2 = iVar2 + -1;
              in_ZF = *pcVar3 == *pcVar4;
              pcVar3 = pcVar3 + 1;
              pcVar4 = pcVar4 + 1;
            } while ((bool)in_ZF);
            if (!(bool)in_ZF) {
              iVar2 = 6;
              pcVar3 = param_1;
              pcVar4 = &DAT_10015a58;
              do {
                if (iVar2 == 0) break;
                iVar2 = iVar2 + -1;
                in_ZF = *pcVar3 == *pcVar4;
                pcVar3 = pcVar3 + 1;
                pcVar4 = pcVar4 + 1;
              } while ((bool)in_ZF);
              if (!(bool)in_ZF) {
                iVar2 = 6;
                pcVar3 = param_1;
                pcVar4 = &DAT_10015a50;
                do {
                  if (iVar2 == 0) break;
                  iVar2 = iVar2 + -1;
                  in_ZF = *pcVar3 == *pcVar4;
                  pcVar3 = pcVar3 + 1;
                  pcVar4 = pcVar4 + 1;
                } while ((bool)in_ZF);
                if (!(bool)in_ZF) {
                  iVar2 = 6;
                  pcVar3 = param_1;
                  pcVar4 = &DAT_10015a48;
                  do {
                    if (iVar2 == 0) break;
                    iVar2 = iVar2 + -1;
                    in_ZF = *pcVar3 == *pcVar4;
                    pcVar3 = pcVar3 + 1;
                    pcVar4 = pcVar4 + 1;
                  } while ((bool)in_ZF);
                  if (!(bool)in_ZF) {
                    iVar2 = 5;
                    pcVar3 = param_1;
                    pcVar4 = &DAT_10015a40;
                    do {
                      if (iVar2 == 0) break;
                      iVar2 = iVar2 + -1;
                      in_ZF = *pcVar3 == *pcVar4;
                      pcVar3 = pcVar3 + 1;
                      pcVar4 = pcVar4 + 1;
                    } while ((bool)in_ZF);
                    if (!(bool)in_ZF) {
                      iVar2 = 5;
                      pcVar3 = param_1;
                      pcVar4 = &DAT_10015a38;
                      do {
                        if (iVar2 == 0) break;
                        iVar2 = iVar2 + -1;
                        in_ZF = *pcVar3 == *pcVar4;
                        pcVar3 = pcVar3 + 1;
                        pcVar4 = pcVar4 + 1;
                      } while ((bool)in_ZF);
                      if (!(bool)in_ZF) {
                        iVar2 = 5;
                        pcVar3 = &DAT_10015a30;
                        do {
                          if (iVar2 == 0) break;
                          iVar2 = iVar2 + -1;
                          in_ZF = *param_1 == *pcVar3;
                          param_1 = param_1 + 1;
                          pcVar3 = pcVar3 + 1;
                        } while ((bool)in_ZF);
                        if (!(bool)in_ZF) {
                          return CONCAT22(uVar1,7);
                        }
                      }
                    }
                    return (uint)uVar1 << 0x10;
                  }
                }
              }
              return CONCAT22(uVar1,7);
            }
          }
        }
        return CONCAT22(uVar1,4);
      }
    }
  }
  return CONCAT22(uVar1,3);
}



/* ==== thunk_FUN_10001d90 @ 100010ff ==== 
 * signature: undefined4 __stdcall thunk_FUN_10001d90(int * param_1, undefined4 * param_2)
 * body: 100010ff-10001103
 * thunk to: FUN_10001d90
 */

undefined4 thunk_FUN_10001d90(int *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_10001d90(param_1,param_2);
  return uVar1;
}



/* ==== thunk_FUN_10007150 @ 10001104 ==== 
 * signature: undefined4 __stdcall thunk_FUN_10007150(int * param_1, int * param_2, int * param_3, undefined4 * param_4)
 * body: 10001104-10001108
 * thunk to: FUN_10007150
 */

undefined4 thunk_FUN_10007150(int *param_1,int *param_2,int *param_3,undefined4 *param_4)

{
  int iVar1;
  
  iVar1 = thunk_FUN_10002000(param_2,(int *)&DAT_10013690);
  if (iVar1 != 0) {
    iVar1 = thunk_FUN_10002000(param_3,(int *)&DAT_100136b0);
    if (iVar1 != 0) {
      *param_4 = param_1;
      (**(code **)(*param_1 + 4))(param_1);
      return 1;
    }
  }
  return 0;
}



/* ==== thunk_FUN_10002500 @ 10001109 ==== 
 * signature: undefined4 __stdcall thunk_FUN_10002500(undefined4 * param_1, undefined4 param_2)
 * body: 10001109-1000110d
 * thunk to: FUN_10002500
 */

undefined4 thunk_FUN_10002500(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int *in_stack_00000018;
  
  puVar1 = (undefined4 *)in_stack_00000018[1];
  *in_stack_00000018 = *in_stack_00000018 + 1;
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_1;
    puVar1[1] = param_1[1];
    puVar1[2] = param_1[2];
    puVar1[3] = param_1[3];
    *(undefined4 *)(in_stack_00000018[1] + 0x10) = param_2;
    iVar2 = in_stack_00000018[1];
    *(undefined4 *)(iVar2 + 0x14) = 1;
    *(undefined4 *)(iVar2 + 0x18) = 0;
    *(undefined4 *)(iVar2 + 0x1c) = 0xc0;
    *(undefined4 *)(iVar2 + 0x20) = 0x46000000;
    *(undefined4 *)(in_stack_00000018[1] + 0x24) = 1;
    in_stack_00000018[1] = in_stack_00000018[1] + 0x28;
  }
  return 0;
}



/* ==== thunk_FUN_10001560 @ 1000110e ==== 
 * signature: int __stdcall thunk_FUN_10001560(int param_1, int param_2)
 * body: 1000110e-10001112
 * thunk to: FUN_10001560
 */

int thunk_FUN_10001560(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iStack_4;
  
  iStack_4 = 0;
  iVar2 = 7;
LAB_1000157b:
  do {
    if (iVar2 == 6) goto LAB_10001589;
    while( true ) {
      if (iVar2 != 7) {
        return iVar2;
      }
LAB_10001589:
      if (param_2 <= iStack_4) {
        return iVar2;
      }
      uVar1 = FUN_100018a0(param_1,&iStack_4,param_2);
      if (uVar1 == 0) goto LAB_1000157b;
      if (uVar1 == 0x1b) {
        uVar1 = FUN_100018a0(param_1,&iStack_4,param_2);
        if (uVar1 == 0x24) {
          uVar1 = FUN_100018a0(param_1,&iStack_4,param_2);
          if (uVar1 == 0x42) {
            iVar2 = 1;
          }
          else if (uVar1 == 0x40) {
            iVar2 = 2;
          }
        }
        else if (uVar1 == 0x4b) {
          iVar2 = 3;
        }
        goto LAB_1000157b;
      }
      if (((0x80 < (int)uVar1) && ((int)uVar1 < 0x8e)) ||
         ((0x8e < (int)uVar1 && ((int)uVar1 < 0xa0)))) {
        iVar2 = 5;
        goto LAB_1000157b;
      }
      if (uVar1 == 0x8e) break;
      if (((int)uVar1 < 0xa1) || (0xdf < (int)uVar1)) {
        if (((int)uVar1 < 0xf0) || (0xfe < (int)uVar1)) {
          if ((0xdf < (int)uVar1) && ((int)uVar1 < 0xf0)) {
            uVar1 = FUN_100018a0(param_1,&iStack_4,param_2);
            if ((((int)uVar1 < 0x40) || (0x7e < (int)uVar1)) &&
               (((int)uVar1 < 0x80 || (0xa0 < (int)uVar1)))) {
              if (((int)uVar1 < 0xfd) || (0xfe < (int)uVar1)) {
                if ((0xa0 < (int)uVar1) && ((int)uVar1 < 0xfd)) {
                  iVar2 = 6;
                }
              }
              else {
                iVar2 = 4;
              }
            }
            else {
              iVar2 = 5;
            }
          }
        }
        else {
          iVar2 = 4;
        }
        goto LAB_1000157b;
      }
      uVar1 = FUN_100018a0(param_1,&iStack_4,param_2);
      if ((0xef < (int)uVar1) && ((int)uVar1 < 0xff)) {
        iVar2 = 4;
        goto LAB_1000157b;
      }
      if ((0xa0 < (int)uVar1) && ((int)uVar1 < 0xe0)) {
        iVar2 = 6;
        goto LAB_1000157b;
      }
      if (((int)uVar1 < 0xe0) || (0xef < (int)uVar1)) {
        if ((int)uVar1 < 0xa0) {
          iVar2 = 5;
        }
        goto LAB_1000157b;
      }
      iVar2 = 6;
      while( true ) {
        if (((int)uVar1 < 0x40) || (uVar1 == 0xffffffff)) goto LAB_1000157b;
        if (iVar2 != 6) break;
        if (0x80 < (int)uVar1) {
          if (((int)uVar1 < 0x8e) || ((0x8e < (int)uVar1 && ((int)uVar1 < 0xa0)))) {
            iVar2 = 5;
          }
          else if ((0xfc < (int)uVar1) && ((int)uVar1 < 0xff)) {
            iVar2 = 4;
          }
        }
        uVar1 = FUN_100018a0(param_1,&iStack_4,param_2);
      }
    }
    uVar1 = FUN_100018a0(param_1,&iStack_4,param_2);
    if ((((int)uVar1 < 0x40) || (0x7e < (int)uVar1)) &&
       ((((int)uVar1 < 0x80 || (0xa0 < (int)uVar1)) && (((int)uVar1 < 0xe0 || (0xfc < (int)uVar1))))
       )) {
      if ((0xa0 < (int)uVar1) && ((int)uVar1 < 0xe0)) {
        iVar2 = 6;
      }
    }
    else {
      iVar2 = 5;
    }
  } while( true );
}



/* ==== thunk_FUN_10005aa0 @ 10001113 ==== 
 * signature: undefined __stdcall thunk_FUN_10005aa0(int param_1, int param_2)
 * body: 10001113-10001117
 * thunk to: FUN_10005aa0
 */

void thunk_FUN_10005aa0(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = thunk_FUN_10005a00(param_1,param_2);
  thunk_FUN_10005a60(param_1,iVar1);
  return;
}



/* ==== thunk_FUN_10006f30 @ 10001118 ==== 
 * signature: undefined4 __stdcall thunk_FUN_10006f30(int param_1)
 * body: 10001118-1000111c
 * thunk to: FUN_10006f30
 */

undefined4 thunk_FUN_10006f30(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined4 unaff_EBX;
  undefined4 unaff_ESI;
  int *unaff_EDI;
  bool bVar4;
  undefined1 auStack_14 [16];
  int *piStack_4;
  
  puVar1 = *(undefined4 **)(*(int *)(param_1 + 4) + 8);
  iVar3 = (**(code **)*puVar1)(puVar1,&DAT_100134d0,auStack_14);
  if (iVar3 != 0) {
    return 0xffffffff;
  }
  bVar4 = piStack_4 == (int *)0x0;
  if (bVar4) {
    (**(code **)(*unaff_EDI + 0x18))(unaff_EDI,&piStack_4);
  }
  (**(code **)(*unaff_EDI + 8))(unaff_EDI);
  piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x24);
  iVar3 = (**(code **)(*piVar2 + 0x20))(piVar2,s_instance_10015de8,&stack0xffffffe4);
  if (iVar3 == 0) {
    iVar3 = (**(code **)(*piStack_4 + 0xc))(piStack_4,unaff_EBX,auStack_14);
    if (iVar3 != 0) goto LAB_10006fe0;
    piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x24);
    (**(code **)(*piVar2 + 0x34))(piVar2,auStack_14,&stack0xffffffe4);
  }
  if (iVar3 == 0) {
    piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x24);
    (**(code **)(*piVar2 + 0x30))(piVar2,auStack_14);
  }
LAB_10006fe0:
  if (bVar4) {
    (**(code **)(*piStack_4 + 8))(piStack_4);
  }
  if (iVar3 != 0) {
    return 0xffffffff;
  }
  return unaff_ESI;
}



/* ==== thunk_FUN_10005e50 @ 1000111d ==== 
 * signature: undefined __stdcall thunk_FUN_10005e50(char * param_1, uint param_2)
 * body: 1000111d-10001121
 * thunk to: FUN_10005e50
 */

void thunk_FUN_10005e50(char *param_1,uint param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  char acStack_11 [17];
  
  pcVar5 = acStack_11 + 0xd;
  acStack_11[0xe] = 0;
  if (param_2 == 0) {
    acStack_11[0xd] = 0x30;
    pcVar5 = acStack_11 + 0xc;
  }
  else {
    do {
      cVar1 = (char)(param_2 & 0xf);
      if ((param_2 & 0xf) < 10) {
        cVar1 = cVar1 + '0';
      }
      else {
        cVar1 = cVar1 + '7';
      }
      param_2 = param_2 >> 4;
      *pcVar5 = cVar1;
      pcVar5 = pcVar5 + -1;
    } while ((acStack_11 <= pcVar5) && (param_2 != 0));
  }
  uVar2 = 0xffffffff;
  pcVar6 = &DAT_10015ddc;
  do {
    pcVar8 = pcVar6;
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    pcVar8 = pcVar6 + 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar8;
  } while (cVar1 != '\0');
  uVar2 = ~uVar2;
  iVar3 = -1;
  pcVar6 = param_1;
  do {
    pcVar7 = pcVar6;
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    pcVar7 = pcVar6 + 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar7;
  } while (cVar1 != '\0');
  pcVar6 = pcVar8 + -uVar2;
  pcVar8 = pcVar7 + -1;
  for (uVar4 = uVar2 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined4 *)pcVar8 = *(undefined4 *)pcVar6;
    pcVar6 = pcVar6 + 4;
    pcVar8 = pcVar8 + 4;
  }
  for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *pcVar8 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    pcVar8 = pcVar8 + 1;
  }
  uVar2 = 0xffffffff;
  pcVar5 = pcVar5 + 1;
  do {
    pcVar6 = pcVar5;
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    pcVar6 = pcVar5 + 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar6;
  } while (cVar1 != '\0');
  uVar2 = ~uVar2;
  iVar3 = -1;
  do {
    pcVar5 = param_1;
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    pcVar5 = param_1 + 1;
    cVar1 = *param_1;
    param_1 = pcVar5;
  } while (cVar1 != '\0');
  pcVar6 = pcVar6 + -uVar2;
  pcVar5 = pcVar5 + -1;
  for (uVar4 = uVar2 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined4 *)pcVar5 = *(undefined4 *)pcVar6;
    pcVar6 = pcVar6 + 4;
    pcVar5 = pcVar5 + 4;
  }
  for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *pcVar5 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    pcVar5 = pcVar5 + 1;
  }
  return;
}



/* ==== thunk_FUN_10002790 @ 10001122 ==== 
 * signature: undefined4 __stdcall thunk_FUN_10002790(undefined4 param_1, int * param_2)
 * body: 10001122-10001126
 * thunk to: FUN_10002790
 */

undefined4 thunk_FUN_10002790(undefined4 param_1,int *param_2)

{
  int *piVar1;
  
  piVar1 = (int *)*param_2;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *param_2 = 0;
  }
  piVar1 = (int *)param_2[1];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    param_2[1] = 0;
  }
  piVar1 = (int *)param_2[2];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    param_2[2] = 0;
  }
  return 0;
}



/* ==== thunk_FUN_10006a50 @ 10001127 ==== 
 * signature: undefined __stdcall thunk_FUN_10006a50(int param_1, int param_2)
 * body: 10001127-1000112b
 * thunk to: FUN_10006a50
 */

void thunk_FUN_10006a50(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 unaff_EDI;
  undefined1 auStack_4 [4];
  
  iVar3 = param_2 * 0x40;
  piVar1 = *(int **)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x10 + iVar3);
  if (piVar1 != (int *)0x0) {
    piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x24);
    (**(code **)(*piVar2 + 0x20))(piVar2,&DAT_10015de0,auStack_4);
    (**(code **)(*piVar1 + 0x14))(piVar1,unaff_EDI,0,0,0);
    *(undefined4 *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x18 + iVar3) = 0xffffffff;
    *(undefined4 *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 4 + iVar3) = 2;
    *(undefined4 *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x10 + iVar3) = 0;
  }
  return;
}



/* ==== thunk_FUN_100021e0 @ 1000112c ==== 
 * signature: undefined4 __stdcall thunk_FUN_100021e0(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 * param_6)
 * body: 1000112c-10001130
 * thunk to: FUN_100021e0
 */

undefined4
thunk_FUN_100021e0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5,undefined4 *param_6)

{
  undefined4 uVar1;
  
  uVar1 = FUN_100021e0(param_1,param_2,param_3,param_4,param_5,param_6);
  return uVar1;
}



/* ==== thunk_FUN_10001d20 @ 10001131 ==== 
 * signature: undefined __stdcall thunk_FUN_10001d20(int param_1)
 * body: 10001131-10001135
 * thunk to: FUN_10001d20
 */

void thunk_FUN_10001d20(int param_1)

{
  FUN_10001d20(param_1);
  return;
}



/* ==== thunk_FUN_10002e30 @ 10001136 ==== 
 * signature: int __stdcall thunk_FUN_10002e30(int * param_1, int param_2)
 * body: 10001136-1000113a
 * thunk to: FUN_10002e30
 */

int thunk_FUN_10002e30(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = thunk_FUN_10005270(param_1,param_2,1);
  if (iVar2 == 0) {
    piVar1 = *(int **)(param_1[1] + 0x24);
    (**(code **)(*piVar1 + 0x58))(piVar1,*(int *)(param_1[1] + 0x48) + -1,param_2 + 0xc);
  }
  return iVar2;
}



/* ==== thunk_FUN_10006980 @ 1000113b ==== 
 * signature: undefined __stdcall thunk_FUN_10006980(int param_1, undefined4 * param_2)
 * body: 1000113b-1000113f
 * thunk to: FUN_10006980
 */

void thunk_FUN_10006980(int param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = param_2[1];
  if (iVar1 != 0) {
    if (((iVar1 == 1) || (iVar1 == 2)) && (param_2[3] != 0)) {
      iVar1 = thunk_FUN_10005a60(param_1,param_2[3]);
      if (-1 < iVar1) {
        iVar1 = iVar1 * 0x40;
        *(undefined4 *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 4 + iVar1) = 2;
        *(undefined4 *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x18 + iVar1) = param_2[2];
        *(undefined4 *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x10 + iVar1) = 0;
      }
    }
    return;
  }
  iVar1 = thunk_FUN_10005040(param_1,0,6,*param_2,0,0,(char *)0x0,(char *)0x0);
  if (iVar1 == 0) {
    param_2[3] = *(int *)(*(int *)(param_1 + 4) + 0x48) + -1;
    return;
  }
  param_2[3] = 0;
  return;
}



/* ==== thunk_FUN_10002710 @ 10001140 ==== 
 * signature: int __stdcall thunk_FUN_10002710(undefined4 * param_1, undefined4 * param_2)
 * body: 10001140-10001144
 * thunk to: FUN_10002710
 */

int thunk_FUN_10002710(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)*param_1)(param_1,&DAT_10013070,param_2);
  iVar2 = 0;
  if (iVar1 != 0) {
    *param_2 = 0;
    iVar2 = iVar1;
  }
  iVar1 = (**(code **)*param_1)(param_1,&DAT_10013040,param_2 + 1);
  if (iVar1 != 0) {
    param_2[1] = 0;
    iVar2 = iVar1;
  }
  iVar1 = (**(code **)*param_1)(param_1,&DAT_100130e0,param_2 + 2);
  if (iVar1 != 0) {
    param_2[2] = 0;
    iVar2 = iVar1;
  }
  return iVar2;
}



/* ==== thunk_FUN_10002af0 @ 10001145 ==== 
 * signature: undefined __stdcall thunk_FUN_10002af0(int param_1)
 * body: 10001145-10001149
 * thunk to: FUN_10002af0
 */

void thunk_FUN_10002af0(int param_1)

{
  FUN_10002af0(param_1);
  return;
}



/* ==== thunk_FUN_10003070 @ 1000114a ==== 
 * signature: undefined4 * __stdcall thunk_FUN_10003070(int param_1, int param_2)
 * body: 1000114a-1000114e
 * thunk to: FUN_10003070
 */

undefined4 * thunk_FUN_10003070(int param_1,int param_2)

{
  int *piVar1;
  bool bVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 unaff_ESI;
  int iStack_18;
  undefined4 uStack_14;
  undefined2 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  int iStack_4;
  
  iVar3 = FUN_10003230(param_1,s_Plugin_10015ce0,&iStack_4);
  if (iVar3 == 0) {
    bVar2 = false;
    if (iStack_4 == 0) {
      FUN_100032f0(param_1,param_2);
    }
    else {
      uStack_14 = DAT_10015cd8;
      uStack_10 = DAT_10015cdc;
      if ((*(int *)(*(int *)(param_1 + 4) + 0x34) == 0) &&
         (iVar3 = thunk_FUN_10007260(*(int *)(param_1 + 4)), iVar3 != 0)) {
        *(undefined4 *)(*(int *)(param_1 + 4) + 0x34) = 0;
      }
      if (*(int *)(*(int *)(param_1 + 4) + 0x34) == 0) {
        return (undefined4 *)0x0;
      }
      puVar4 = thunk_FUN_10004c30(param_1,param_2,1,&iStack_18,(int *)0x0);
      if (puVar4 != (undefined4 *)0x0) {
        return puVar4;
      }
      if (1 < *(int *)(param_2 + 0x14)) {
        uStack_c = *(undefined4 *)(*(int *)(param_2 + 0x18) + 8);
        uStack_8 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 0xc);
        piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
        iVar3 = (**(code **)(*piVar1 + 0x48))(piVar1);
        if (iVar3 == 0) {
          bVar2 = true;
        }
      }
      uVar5 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x20))();
      piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x34);
      (**(code **)(*piVar1 + 0x14))(piVar1,uVar5,unaff_ESI);
      piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x18);
      (**(code **)(*piVar1 + 0x24))(piVar1,iStack_18);
      piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x18);
      (**(code **)(*piVar1 + 0x14))(piVar1,unaff_ESI);
      if (bVar2) {
        piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
        (**(code **)(*piVar1 + 0x4c))(piVar1,&stack0xffffffd0);
        return (undefined4 *)0x0;
      }
    }
  }
  return (undefined4 *)0x0;
}



/* ==== thunk_FUN_10005270 @ 1000114f ==== 
 * signature: int __stdcall thunk_FUN_10005270(int * param_1, int param_2, undefined4 param_3)
 * body: 1000114f-10001153
 * thunk to: FUN_10005270
 */

int thunk_FUN_10005270(int *param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char *pcStack_18;
  char *pcStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  pcStack_18 = (char *)0x0;
  pcStack_14 = (char *)0x0;
  if (*(int *)(param_2 + 0x14) == 0) {
    iVar5 = -0x7ffbf81f;
    goto LAB_10005293;
  }
  if ((*(int *)(param_1[1] + 0x3c) == 0) &&
     (thunk_FUN_100072c0(param_1), *(int *)(param_1[1] + 0x3c) == 0)) {
    iVar5 = -0x7ffbf438;
    goto LAB_10005293;
  }
  if (*(int *)(param_1[1] + 0x34) == 0) {
    thunk_FUN_10007260(param_1[1]);
  }
  uStack_10 = **(undefined4 **)(param_2 + 0x18);
  uStack_c = (*(undefined4 **)(param_2 + 0x18))[1];
  iVar5 = (**(code **)(**(int **)(param_1[1] + 0x24) + 0x48))
                    (*(int **)(param_1[1] + 0x24),&uStack_10,&pcStack_18);
  if (iVar5 != 0) {
    pcStack_18 = (char *)0x0;
    iVar5 = -0x7ffbf824;
    goto LAB_10005293;
  }
  switch(param_3) {
  case 1:
    FUN_10005590((int)param_1,param_2);
    break;
  case 2:
    FUN_10005850((int)param_1);
    break;
  case 3:
    piVar1 = (int *)(param_1[1] + 0x38);
    if ((*piVar1 == 0) &&
       (puVar2 = *(undefined4 **)(param_1[1] + 8),
       iVar5 = (**(code **)*puVar2)(puVar2,&DAT_10013770,piVar1), iVar5 != 0)) {
      *(undefined4 *)(param_1[1] + 0x38) = 0;
      goto LAB_10005293;
    }
    thunk_FUN_10007040((int)param_1);
    iVar5 = FUN_10004e40((int)param_1,pcStack_18);
    iVar3 = thunk_FUN_10004b90((int)param_1,pcStack_18);
    if (iVar5 == 0) {
      pcStack_14 = (char *)0x0;
    }
    else {
      pcStack_14 = (char *)(**(code **)(**(int **)(param_1[1] + 0x18) + 0x20))
                                     (*(int **)(param_1[1] + 0x18),iVar5);
    }
    iVar4 = thunk_FUN_10005040((int)param_1,iVar3,3,0,0,0,pcStack_14,(char *)0x0);
    if (iVar4 != 0) {
      (**(code **)(**(int **)(param_1[1] + 0x18) + 0x14))(*(int **)(param_1[1] + 0x18),iVar3);
    }
    if (iVar5 != 0) {
      FUN_10004e80(param_1,pcStack_18);
      (**(code **)(**(int **)(param_1[1] + 0x18) + 0x24))(*(int **)(param_1[1] + 0x18),iVar5);
      (**(code **)(**(int **)(param_1[1] + 0x18) + 0x14))(*(int **)(param_1[1] + 0x18),iVar5);
      pcStack_14 = (char *)0x0;
    }
    break;
  case 5:
    if (*(int *)(param_2 + 0x14) < 2) {
      iVar5 = -0x7ffbf81e;
LAB_10005484:
      if (iVar5 != 0) {
LAB_10005293:
        thunk_FUN_10005040((int)param_1,0,param_3,0,0,iVar5,(char *)0x0,(char *)0x0);
        if (pcStack_18 != (char *)0x0) {
          (**(code **)(**(int **)(param_1[1] + 0x24) + 0x4c))
                    (*(int **)(param_1[1] + 0x24),&uStack_10);
        }
        return iVar5;
      }
    }
    else {
      uStack_8 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 8);
      uStack_4 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 0xc);
      iVar5 = (**(code **)(**(int **)(param_1[1] + 0x24) + 0x48))
                        (*(int **)(param_1[1] + 0x24),&uStack_8,&pcStack_14);
      if (iVar5 != 0) {
        pcStack_14 = (char *)0x0;
        goto LAB_10005484;
      }
    }
    FUN_10005850((int)param_1);
    (**(code **)(**(int **)(param_1[1] + 0x24) + 0x4c))(*(int **)(param_1[1] + 0x24),&uStack_8);
  }
  thunk_FUN_10005f30((int)param_1,0);
  if (pcStack_18 != (char *)0x0) {
    (**(code **)(**(int **)(param_1[1] + 0x24) + 0x4c))(*(int **)(param_1[1] + 0x24),&uStack_10);
  }
  return 0;
}



/* ==== thunk_FUN_10004aa0 @ 10001154 ==== 
 * signature: undefined4 __stdcall thunk_FUN_10004aa0(int param_1, int * param_2)
 * body: 10001154-10001158
 * thunk to: FUN_10004aa0
 */

undefined4 thunk_FUN_10004aa0(int param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)(param_1 + 4);
  iVar3 = *(int *)(iVar2 + 0x50);
  if (iVar3 < 0) {
    iVar2 = (**(code **)(**(int **)(iVar2 + 0x18) + 0x1c))
                      (*(int **)(iVar2 + 0x18),*(undefined4 *)(iVar2 + 0x54),
                       (*(int *)(iVar2 + 0x4c) + 2) * 0x40);
    if (iVar2 == 0) {
      return 0x80040002;
    }
    iVar3 = *(int *)(*(int *)(param_1 + 4) + 0x4c);
    *(int *)(*(int *)(param_1 + 4) + 0x4c) = iVar3 + 2;
    puVar1 = (undefined4 *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x40 + iVar3 * 0x40);
    puVar1[2] = *(undefined4 *)(*(int *)(param_1 + 4) + 0x50);
    *(int *)(*(int *)(param_1 + 4) + 0x50) = iVar3 + 1;
    puVar1[1] = 3;
    *puVar1 = 0;
    puVar1[4] = 0;
    puVar1[5] = 0;
    puVar1[6] = 0;
    puVar1[7] = 0;
    puVar1[10] = 0;
    puVar1[8] = 0;
    puVar1[9] = 0;
    puVar1[0xb] = 0;
    puVar1[3] = 0;
    puVar1[0xd] = 0;
    puVar1[0xe] = 0;
    puVar1[0xc] = 0;
  }
  else {
    *(undefined4 *)(iVar2 + 0x50) = *(undefined4 *)(**(int **)(iVar2 + 0x54) + 8 + iVar3 * 0x40);
  }
  *param_2 = iVar3;
  return 0;
}



/* ==== thunk_FUN_10001e70 @ 10001159 ==== 
 * signature: undefined __stdcall thunk_FUN_10001e70(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 10001159-1000115d
 * thunk to: FUN_10001e70
 */

void thunk_FUN_10001e70(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_10001e70(param_1,param_2,param_3);
  return;
}



/* ==== thunk_FUN_10003550 @ 1000115e ==== 
 * signature: int __stdcall thunk_FUN_10003550(int param_1, int param_2)
 * body: 1000115e-10001162
 * thunk to: FUN_10003550
 */

int thunk_FUN_10003550(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iStack_4;
  
  if (*(int *)(param_2 + 0x14) == 1) {
    piVar4 = *(int **)(*(int *)(param_1 + 4) + 0x24);
    iVar2 = (**(code **)(*piVar4 + 0x28))(piVar4);
    if (iVar2 != 0) {
      return iVar2;
    }
    if (iStack_4 == 3) {
      piVar4 = *(int **)(*(int *)(param_1 + 4) + 0xc);
      piVar3 = (int *)(**(code **)(*piVar4 + 0xc))();
      if (piVar3 == (int *)0x0) {
        return -0x7ffbfffe;
      }
      piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
      piVar5 = piVar3;
      iVar2 = (**(code **)(*piVar1 + 0x44))(piVar1,&stack0xffffffec,piVar3,0x1000);
      if ((iVar2 == 0) &&
         (iVar2 = thunk_FUN_100071b0(*(int *)(param_1 + 4),(undefined4 *)&stack0xffffffd8),
         iVar2 == 0)) {
        iVar2 = (**(code **)(*piVar4 + 0x34))(piVar4,piVar3);
        (**(code **)(*piVar5 + 8))(piVar5);
      }
      piVar4 = *(int **)(*(int *)(param_1 + 4) + 0xc);
      (**(code **)(*piVar4 + 0x10))(piVar4,piVar3);
      return iVar2;
    }
  }
  iVar2 = thunk_FUN_10005aa0(param_1,param_2);
  if (-1 < iVar2) {
    if (*(int *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + iVar2 * 0x40) == 6) {
      thunk_FUN_10006a50(param_1,iVar2);
    }
    piVar4 = (int *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + iVar2 * 0x40);
    if ((*piVar4 == 3) && (piVar4[0xe] != 0)) {
      thunk_FUN_100070c0(param_1,iVar2);
    }
    thunk_FUN_10004a10(param_1,iVar2);
  }
  return 0;
}



/* ==== thunk_FUN_100074e0 @ 10001163 ==== 
 * signature: undefined * __stdcall thunk_FUN_100074e0(void)
 * body: 10001163-10001167
 * thunk to: FUN_100074e0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * thunk_FUN_100074e0(void)

{
  if (DAT_10015df4 == '\0') {
    DAT_10015df4 = '\x01';
    _DAT_10017cf0 = thunk_FUN_100073e0;
    _DAT_10017cf4 = thunk_FUN_10007400;
    _DAT_10017cf8 = thunk_FUN_10007420;
    _DAT_10017cfc = thunk_FUN_10002950;
  }
  return &DAT_10017cf0;
}



/* ==== thunk_FUN_10005040 @ 10001168 ==== 
 * signature: int __stdcall thunk_FUN_10005040(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, int param_6, char * param_7, char * param_8)
 * body: 10001168-1000116c
 * thunk to: FUN_10005040
 */

int thunk_FUN_10005040(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                      undefined4 param_5,int param_6,char *param_7,char *param_8)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iStack_4;
  
  iStack_4 = -1;
  iVar2 = thunk_FUN_10004aa0(param_1,&iStack_4);
  if (iVar2 == 0) {
    *(undefined4 *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + iStack_4 * 0x40) = param_3;
    *(uint *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 4 + iStack_4 * 0x40) =
         2 - (uint)(param_6 == 0);
    *(undefined4 *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x10 + iStack_4 * 0x40) = param_4;
    *(undefined4 *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x14 + iStack_4 * 0x40) = param_5;
    *(int *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x18 + iStack_4 * 0x40) = param_6;
    *(undefined4 *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x1c + iStack_4 * 0x40) = param_2;
    iVar3 = thunk_FUN_10004b90(param_1,param_7);
    *(int *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x28 + iStack_4 * 0x40) = iVar3;
    *(undefined4 *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x20 + iStack_4 * 0x40) = 0;
    *(undefined4 *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x24 + iStack_4 * 0x40) = 0;
    *(undefined4 *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x2c + iStack_4 * 0x40) = 0;
    *(undefined4 *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0xc + iStack_4 * 0x40) =
         *(undefined4 *)(*(int *)(param_1 + 4) + 0x48);
    piVar1 = (int *)(*(int *)(param_1 + 4) + 0x48);
    *piVar1 = *piVar1 + 1;
    *(undefined4 *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x34 + iStack_4 * 0x40) = 0;
    *(undefined4 *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x38 + iStack_4 * 0x40) = 0;
    iVar3 = thunk_FUN_10004b90(param_1,param_8);
    *(int *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x30 + iStack_4 * 0x40) = iVar3;
  }
  return iVar2;
}



/* ==== thunk_FUN_100028f0 @ 1000116d ==== 
 * signature: undefined4 __stdcall thunk_FUN_100028f0(undefined4 param_1, int * param_2)
 * body: 1000116d-10001171
 * thunk to: FUN_100028f0
 */

undefined4 thunk_FUN_100028f0(undefined4 param_1,int *param_2)

{
  int *piVar1;
  
  piVar1 = (int *)*param_2;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *param_2 = 0;
  }
  piVar1 = (int *)param_2[1];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    param_2[1] = 0;
  }
  return 0;
}



/* ==== thunk_FUN_10002fd0 @ 10001172 ==== 
 * signature: int __stdcall thunk_FUN_10002fd0(int * param_1, int param_2)
 * body: 10001172-10001176
 * thunk to: FUN_10002fd0
 */

int thunk_FUN_10002fd0(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = thunk_FUN_10005270(param_1,param_2,3);
  if (iVar2 == 0) {
    piVar1 = *(int **)(param_1[1] + 0x24);
    (**(code **)(*piVar1 + 0x58))(piVar1,*(int *)(param_1[1] + 0x48) + -1,param_2 + 0xc);
  }
  return iVar2;
}



/* ==== FUN_10001177 @ 10001177 ==== 
 * signature: undefined __stdcall FUN_10001177(undefined4 * param_1, int param_2)
 * body: 10001177-1000117b
 */

void FUN_10001177(undefined4 *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = (int)(param_2 + (param_2 >> 0x1f & 3U)) >> 2;
  if (iVar1 != 0) {
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      *param_1 = 0x50ff8001;
      param_1 = param_1 + 1;
    }
  }
  return;
}



/* ==== thunk_FUN_10004b90 @ 1000117c ==== 
 * signature: int __stdcall thunk_FUN_10004b90(int param_1, char * param_2)
 * body: 1000117c-10001180
 * thunk to: FUN_10004b90
 */

int thunk_FUN_10004b90(int param_1,char *param_2)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  
  if (param_2 == (char *)0x0) {
    return 0;
  }
  uVar5 = 0xffffffff;
  pcVar4 = param_2;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x18);
  iVar3 = (**(code **)(*piVar2 + 0xc))(piVar2,~uVar5);
  if (iVar3 != 0) {
    piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x18);
    pcVar4 = (char *)(**(code **)(*piVar2 + 0x20))(piVar2,iVar3);
    uVar5 = 0xffffffff;
    do {
      pcVar7 = param_2;
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      pcVar7 = param_2 + 1;
      cVar1 = *param_2;
      param_2 = pcVar7;
    } while (cVar1 != '\0');
    uVar5 = ~uVar5;
    pcVar7 = pcVar7 + -uVar5;
    for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined4 *)pcVar4 = *(undefined4 *)pcVar7;
      pcVar7 = pcVar7 + 4;
      pcVar4 = pcVar4 + 4;
    }
    for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pcVar4 = *pcVar7;
      pcVar7 = pcVar7 + 1;
      pcVar4 = pcVar4 + 1;
    }
    piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x18);
    (**(code **)(*piVar2 + 0x24))(piVar2,iVar3);
  }
  return iVar3;
}



/* ==== thunk_FUN_10002930 @ 10001181 ==== 
 * signature: undefined4 __stdcall thunk_FUN_10002930(void)
 * body: 10001181-10001185
 * thunk to: FUN_10002930
 */

undefined4 thunk_FUN_10002930(void)

{
  return 0;
}



/* ==== thunk_FUN_10001d00 @ 10001186 ==== 
 * signature: undefined __stdcall thunk_FUN_10001d00(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 10001186-1000118a
 * thunk to: FUN_10001d00
 */

void thunk_FUN_10001d00(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== thunk_FUN_10002130 @ 1000118b ==== 
 * signature: undefined4 * __stdcall thunk_FUN_10002130(int * param_1, undefined4 param_2, undefined4 * param_3)
 * body: 1000118b-1000118f
 * thunk to: FUN_10002130
 */

undefined4 * thunk_FUN_10002130(int *param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  code *unaff_ESI;
  undefined4 *unaff_retaddr;
  
  puVar1 = (undefined4 *)(**(code **)(*(int *)param_1[3] + 0xc))((int *)param_1[3],param_2);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_2;
    puVar1[1] = param_1;
    puVar1[2] = 1;
    (**(code **)(*param_1 + 4))(param_1);
    (**(code **)(*param_1 + 4))(param_1);
    DAT_10015a84 = DAT_10015a84 + 1;
    uVar2 = (*unaff_ESI)(puVar1);
    *unaff_retaddr = uVar2;
    return puVar1;
  }
  *param_3 = 0x80040002;
  return (undefined4 *)0x0;
}



/* ==== thunk_FUN_10002940 @ 10001190 ==== 
 * signature: undefined __stdcall thunk_FUN_10002940(void)
 * body: 10001190-10001194
 * thunk to: FUN_10002940
 */

void thunk_FUN_10002940(void)

{
  return;
}



/* ==== thunk_FUN_10003890 @ 10001195 ==== 
 * signature: undefined4 __stdcall thunk_FUN_10003890(int param_1, int param_2)
 * body: 10001195-10001199
 * thunk to: FUN_10003890
 */

undefined4 thunk_FUN_10003890(int param_1,int param_2)

{
  thunk_FUN_10005ad0(param_1,param_2,0);
  return 0;
}



/* ==== thunk_FUN_10002000 @ 1000119a ==== 
 * signature: undefined4 __stdcall thunk_FUN_10002000(int * param_1, int * param_2)
 * body: 1000119a-1000119e
 * thunk to: FUN_10002000
 */

undefined4 thunk_FUN_10002000(int *param_1,int *param_2)

{
  if ((((*param_2 == *param_1) && (param_2[1] == param_1[1])) && (param_2[2] == param_1[2])) &&
     (param_2[3] == param_1[3])) {
    return 1;
  }
  return 0;
}



/* ==== thunk_FUN_10005a00 @ 1000119f ==== 
 * signature: int __stdcall thunk_FUN_10005a00(int param_1, int param_2)
 * body: 1000119f-100011a3
 * thunk to: FUN_10005a00
 */

int thunk_FUN_10005a00(int param_1,int param_2)

{
  int *piVar1;
  int iStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iStack_c = *(int *)(*(int *)(param_1 + 4) + 0x48) + -1;
  if (0 < *(int *)(param_2 + 0x14)) {
    uStack_8 = **(undefined4 **)(param_2 + 0x18);
    uStack_4 = (*(undefined4 **)(param_2 + 0x18))[1];
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
    (**(code **)(*piVar1 + 0x34))(piVar1,&uStack_8,&iStack_c);
  }
  return iStack_c;
}



/* ==== thunk_FUN_10002950 @ 100011a4 ==== 
 * signature: int __stdcall thunk_FUN_10002950(int param_1)
 * body: 100011a4-100011a8
 * thunk to: FUN_10002950
 */

int thunk_FUN_10002950(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_10002950(param_1);
  return iVar1;
}



/* ==== thunk_FUN_10003a30 @ 100011a9 ==== 
 * signature: int __stdcall thunk_FUN_10003a30(int param_1)
 * body: 100011a9-100011ad
 * thunk to: FUN_10003a30
 */

int thunk_FUN_10003a30(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piStack_8;
  int iStack_4;
  
  iVar1 = thunk_FUN_100071b0(*(int *)(param_1 + 4),&piStack_8);
  if (iVar1 == 0) {
    piVar2 = &iStack_4;
    iVar1 = (**(code **)(*piStack_8 + 0x18))();
    (**(code **)(*piVar2 + 8))(piVar2);
    if (iVar1 == 0) {
      iVar1 = (**(code **)(*piVar2 + 0x30))(piVar2);
      (**(code **)(*piStack_8 + 8))(piStack_8);
    }
  }
  return iVar1;
}



/* ==== thunk_FUN_10002890 @ 100011ae ==== 
 * signature: int __stdcall thunk_FUN_10002890(undefined4 * param_1, undefined4 * param_2)
 * body: 100011ae-100011b2
 * thunk to: FUN_10002890
 */

int thunk_FUN_10002890(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)*param_1)(param_1,&DAT_100134d0,param_2);
  iVar2 = 0;
  if (iVar1 != 0) {
    *param_2 = 0;
    iVar2 = iVar1;
  }
  iVar1 = (**(code **)*param_1)(param_1,&DAT_100134e0,param_2 + 1);
  if (iVar1 != 0) {
    param_2[1] = 0;
    iVar2 = iVar1;
  }
  return iVar2;
}



/* ==== DllGetClassInfo @ 100011b3 ==== 
 * signature: undefined4 __stdcall DllGetClassInfo(int * param_1)
 * body: 100011b3-100011b7
 * thunk to: FUN_10002610
 */

undefined4 DllGetClassInfo(int *param_1)

{
  undefined4 *puVar1;
  undefined4 *unaff_retaddr;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
                    /* 0x11b3  3  DllGetClassInfo */
  uStack_8 = 0;
  uStack_4 = 0;
  FUN_10002280((int *)0x0,thunk_FUN_10002500,thunk_FUN_10002590,&uStack_8);
  puVar1 = (undefined4 *)(**(code **)(*param_1 + 0xc))(param_1);
  *unaff_retaddr = puVar1;
  if (puVar1 == (undefined4 *)0x0) {
    return 0x80040002;
  }
  FUN_10002280((int *)0x0,thunk_FUN_10002500,thunk_FUN_10002590,&stack0xfffffff0);
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  puVar1[5] = 0;
  puVar1[6] = 0;
  puVar1[7] = 0;
  puVar1[8] = 0;
  return 0;
}



/* ==== thunk_FUN_10003700 @ 100011b8 ==== 
 * signature: undefined4 __stdcall thunk_FUN_10003700(int param_1, int param_2)
 * body: 100011b8-100011bc
 * thunk to: FUN_10003700
 */

undefined4 thunk_FUN_10003700(int param_1,int param_2)

{
  int *piVar1;
  bool bVar2;
  int iVar3;
  undefined3 extraout_var;
  undefined *puVar4;
  uint uVar5;
  
  iVar3 = thunk_FUN_10005aa0(param_1,param_2);
  if ((iVar3 < 0) ||
     (((iVar3 = iVar3 * 0x40 + **(int **)(*(int *)(param_1 + 4) + 0x54), *(int *)(iVar3 + 4) == 1 &&
       (*(int *)(iVar3 + 0x18) == 0)) || (uVar5 = *(uint *)(iVar3 + 0x18), uVar5 == 0x800412e0)))) {
    puVar4 = &DAT_10015cf4;
  }
  else if (uVar5 == 0) {
    puVar4 = &DAT_10015cf0;
  }
  else {
    bVar2 = FUN_100037b0(uVar5);
    if (CONCAT31(extraout_var,bVar2) != 0) {
      uVar5 = uVar5 & 0xffff;
    }
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
    (**(code **)(*piVar1 + 0x58))(piVar1,uVar5,param_2 + 0xc);
    puVar4 = (undefined *)0x0;
  }
  if (puVar4 != (undefined *)0x0) {
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
    (**(code **)(*piVar1 + 100))(piVar1,puVar4,param_2 + 0xc);
  }
  return 0;
}



/* ==== thunk_FUN_10005980 @ 100011bd ==== 
 * signature: undefined4 * __stdcall thunk_FUN_10005980(int * param_1, int param_2, undefined4 param_3)
 * body: 100011bd-100011c1
 * thunk to: FUN_10005980
 */

undefined4 * thunk_FUN_10005980(int *param_1,int param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iStack_4;
  
  if (*(int *)(param_1[1] + 0x3c) == 0) {
    thunk_FUN_100072c0(param_1);
  }
  puVar1 = thunk_FUN_10004c30((int)param_1,param_2,1,&iStack_4,(int *)0x0);
  if ((puVar1 == (undefined4 *)0x0) &&
     (puVar1 = (undefined4 *)
               thunk_FUN_10005040((int)param_1,iStack_4,4,param_3,0,0,(char *)0x0,(char *)0x0),
     puVar1 == (undefined4 *)0x0)) {
    thunk_FUN_10005f30((int)param_1,0);
  }
  return puVar1;
}



/* ==== thunk_FUN_100073e0 @ 100011c2 ==== 
 * signature: undefined __stdcall thunk_FUN_100073e0(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 100011c2-100011c6
 * thunk to: FUN_100073e0
 */

void thunk_FUN_100073e0(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_100073e0(param_1,param_2,param_3);
  return;
}



/* ==== DllGetInterface @ 100011c7 ==== 
 * signature: undefined4 __stdcall DllGetInterface(undefined4 param_1, int * param_2, undefined4 param_3, undefined4 param_4)
 * body: 100011c7-100011cb
 * thunk to: FUN_10002490
 */

undefined4 DllGetInterface(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uStack_8;
  code *pcStack_4;
  
                    /* 0x11c7  5  DllGetInterface */
  uStack_8 = param_3;
  pcStack_4 = (code *)0x0;
  FUN_10002280(param_2,(undefined *)0x0,thunk_FUN_10002450,&uStack_8);
  if (pcStack_4 != (code *)0x0) {
    uVar1 = (*pcStack_4)(param_1,param_4);
    return uVar1;
  }
  return 0x80040004;
}



/* ==== thunk_FUN_10001e90 @ 100011cc ==== 
 * signature: undefined __stdcall thunk_FUN_10001e90(int param_1)
 * body: 100011cc-100011d0
 * thunk to: FUN_10001e90
 */

void thunk_FUN_10001e90(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== thunk_FUN_10007420 @ 100011d1 ==== 
 * signature: int __stdcall thunk_FUN_10007420(int param_1)
 * body: 100011d1-100011d5
 * thunk to: FUN_10007420
 */

int thunk_FUN_10007420(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 4);
  iVar2 = *(int *)(param_1 + 8) + -1;
  *(int *)(param_1 + 8) = iVar2;
  if (iVar2 == 0) {
    thunk_FUN_10007540();
    (**(code **)(*(int *)piVar1[3] + 0x10))((int *)piVar1[3],param_1);
    DAT_10015a84 = DAT_10015a84 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== thunk_FUN_10004830 @ 100011d6 ==== 
 * signature: int __stdcall thunk_FUN_10004830(int param_1, undefined4 param_2, int * param_3)
 * body: 100011d6-100011da
 * thunk to: FUN_10004830
 */

int thunk_FUN_10004830(int param_1,undefined4 param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 unaff_ESI;
  int *unaff_retaddr;
  
  FUN_10005220(param_1);
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 8);
  iVar2 = (**(code **)(*piVar1 + 0xc))(piVar1,&DAT_100135f0,&DAT_100135d0,param_3);
  if ((((iVar2 == 0) && (piVar1 = (int *)*param_3, piVar1 != (int *)0x0)) &&
      (iVar2 = (**(code **)(*piVar1 + 0x10))(piVar1,unaff_ESI), iVar2 == 0)) &&
     (((iVar2 = (**(code **)(*(int *)*param_3 + 0x18))((int *)*param_3,0,unaff_retaddr), iVar2 == 0
       && (unaff_retaddr != (int *)0x0)) &&
      (iVar2 = (**(code **)(*(int *)*unaff_retaddr + 0xc))((int *)*unaff_retaddr,0,0), iVar2 == 0)))
     ) {
    return 0;
  }
  piVar1 = (int *)*param_3;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  *param_3 = 0;
  piVar1 = (int *)*unaff_retaddr;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  *unaff_retaddr = 0;
  return iVar2;
}



/* ==== thunk_FUN_10002e80 @ 100011db ==== 
 * signature: int __stdcall thunk_FUN_10002e80(int * param_1)
 * body: 100011db-100011df
 * thunk to: FUN_10002e80
 */

int thunk_FUN_10002e80(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *unaff_EDI;
  int *piStack_2c;
  undefined1 *puStack_28;
  int aiStack_18 [5];
  int iStack_4;
  
  puStack_28 = (undefined1 *)aiStack_18;
  piStack_2c = (int *)&DAT_100134d0;
  iVar2 = (**(code **)**(undefined4 **)(param_1[1] + 8))(*(undefined4 **)(param_1[1] + 8));
  if (iVar2 == 0) {
    iVar2 = (**(code **)(*unaff_EDI + 0x18))(unaff_EDI,&stack0xffffffe0);
    (**(code **)(*piStack_2c + 8))(piStack_2c);
    if (iVar2 == 0) {
      iVar2 = (**(code **)(**(int **)(param_1[1] + 0x24) + 0x20))
                        (*(int **)(param_1[1] + 0x24),s_safePlayer_10015cc8,&stack0xffffffe4);
      if ((iVar2 == 0) &&
         (iVar2 = (**(code **)(*piStack_2c + 0xc))(piStack_2c,puStack_28,&stack0xffffffe0),
         iVar2 == 0)) {
        iVar2 = (**(code **)(**(int **)(param_1[1] + 0x24) + 0x34))
                          (*(int **)(param_1[1] + 0x24),&stack0xffffffe0,&stack0xffffffdc);
        iVar3 = (**(code **)(**(int **)(param_1[1] + 0x24) + 0x30))
                          (*(int **)(param_1[1] + 0x24),&piStack_2c);
        if (iVar2 == 0) {
          iVar2 = iVar3;
        }
      }
      (**(code **)(*piStack_2c + 8))(piStack_2c);
      if (iVar2 != 0) {
        return iVar2;
      }
      iVar2 = 0;
      if (aiStack_18[0] != 0) {
        iVar2 = -0x7ffbffeb;
      }
    }
  }
  if (iVar2 == 0) {
    iVar2 = -0x7ffbf81e;
    if (1 < *(int *)(iStack_4 + 0x14)) {
      iVar2 = thunk_FUN_10005270(param_1,iStack_4,5);
    }
    if (iVar2 == 0) {
      piVar1 = *(int **)(param_1[1] + 0x24);
      (**(code **)(*piVar1 + 0x58))(piVar1,*(int *)(param_1[1] + 0x48) + -1,iStack_4 + 0xc);
    }
  }
  return iVar2;
}



/* ==== DllGetClassObject @ 100011e0 ==== 
 * signature: undefined4 __stdcall DllGetClassObject(void)
 * body: 100011e0-100011e4
 * thunk to: FUN_100021b0
 */

undefined4 DllGetClassObject(void)

{
                    /* 0x11e0  4  DllGetClassObject */
  return 0x80040005;
}



/* ==== thunk_FUN_100037f0 @ 100011e5 ==== 
 * signature: undefined4 __stdcall thunk_FUN_100037f0(int param_1, int param_2)
 * body: 100011e5-100011e9
 * thunk to: FUN_100037f0
 */

undefined4 thunk_FUN_100037f0(int param_1,int param_2)

{
  int *piVar1;
  
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
  (**(code **)(*piVar1 + 0x58))(piVar1,1,param_2 + 0xc);
  return 0;
}



/* ==== FUN_100011ea @ 100011ea ==== 
 * signature: undefined4 __stdcall FUN_100011ea(int * param_1)
 * body: 100011ea-100011ee
 */

undefined4 FUN_100011ea(int *param_1)

{
  if ((param_1 != (int *)0x0) && (*param_1 != 0x50ff8001)) {
    return 0;
  }
  return 1;
}



/* ==== thunk_FUN_10007470 @ 100011ef ==== 
 * signature: undefined4 __stdcall thunk_FUN_10007470(int * param_1, undefined4 * param_2)
 * body: 100011ef-100011f3
 * thunk to: FUN_10007470
 */

undefined4 thunk_FUN_10007470(int *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_10007470(param_1,param_2);
  return uVar1;
}



/* ==== thunk_FUN_10001d40 @ 100011f4 ==== 
 * signature: int __stdcall thunk_FUN_10001d40(int param_1)
 * body: 100011f4-100011f8
 * thunk to: FUN_10001d40
 */

int thunk_FUN_10001d40(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_10001d40(param_1);
  return iVar1;
}



/* ==== thunk_FUN_10004770 @ 100011f9 ==== 
 * signature: undefined __stdcall thunk_FUN_10004770(void)
 * body: 100011f9-100011fd
 * thunk to: FUN_10004770
 */

void thunk_FUN_10004770(void)

{
  return;
}



/* ==== thunk_FUN_10007260 @ 100011fe ==== 
 * signature: int __stdcall thunk_FUN_10007260(int param_1)
 * body: 100011fe-10001202
 * thunk to: FUN_10007260
 */

int thunk_FUN_10007260(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puStack_4;
  
  iVar1 = thunk_FUN_100071b0(param_1,&puStack_4);
  if (iVar1 == 0) {
    piVar2 = (int *)(param_1 + 0x34);
    iVar1 = (**(code **)*puStack_4)(puStack_4,&DAT_100136d0);
    (**(code **)(*piVar2 + 8))(piVar2);
  }
  return iVar1;
}



/* ==== FUN_10001410 @ 10001410 ==== 
 * signature: undefined4 __stdcall FUN_10001410(char * param_1)
 * body: 10001410-10001515
 */

undefined4 FUN_10001410(char *param_1)

{
  ushort uVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  undefined1 in_ZF;
  
  iVar2 = 4;
  pcVar3 = param_1;
  pcVar4 = &DAT_10015a74;
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    in_ZF = *pcVar3 == *pcVar4;
    pcVar3 = pcVar3 + 1;
    pcVar4 = pcVar4 + 1;
  } while ((bool)in_ZF);
  uVar1 = (ushort)((uint)param_1 >> 0x10);
  if (!(bool)in_ZF) {
    iVar2 = 4;
    pcVar3 = param_1;
    pcVar4 = &DAT_10015a70;
    do {
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
      in_ZF = *pcVar3 == *pcVar4;
      pcVar3 = pcVar3 + 1;
      pcVar4 = pcVar4 + 1;
    } while ((bool)in_ZF);
    if (!(bool)in_ZF) {
      iVar2 = 4;
      pcVar3 = param_1;
      pcVar4 = &DAT_10015a6c;
      do {
        if (iVar2 == 0) break;
        iVar2 = iVar2 + -1;
        in_ZF = *pcVar3 == *pcVar4;
        pcVar3 = pcVar3 + 1;
        pcVar4 = pcVar4 + 1;
      } while ((bool)in_ZF);
      if (!(bool)in_ZF) {
        iVar2 = 4;
        pcVar3 = param_1;
        pcVar4 = &DAT_10015a68;
        do {
          if (iVar2 == 0) break;
          iVar2 = iVar2 + -1;
          in_ZF = *pcVar3 == *pcVar4;
          pcVar3 = pcVar3 + 1;
          pcVar4 = pcVar4 + 1;
        } while ((bool)in_ZF);
        if (!(bool)in_ZF) {
          iVar2 = 4;
          pcVar3 = param_1;
          pcVar4 = &DAT_10015a64;
          do {
            if (iVar2 == 0) break;
            iVar2 = iVar2 + -1;
            in_ZF = *pcVar3 == *pcVar4;
            pcVar3 = pcVar3 + 1;
            pcVar4 = pcVar4 + 1;
          } while ((bool)in_ZF);
          if (!(bool)in_ZF) {
            iVar2 = 4;
            pcVar3 = param_1;
            pcVar4 = &DAT_10015a60;
            do {
              if (iVar2 == 0) break;
              iVar2 = iVar2 + -1;
              in_ZF = *pcVar3 == *pcVar4;
              pcVar3 = pcVar3 + 1;
              pcVar4 = pcVar4 + 1;
            } while ((bool)in_ZF);
            if (!(bool)in_ZF) {
              iVar2 = 6;
              pcVar3 = param_1;
              pcVar4 = &DAT_10015a58;
              do {
                if (iVar2 == 0) break;
                iVar2 = iVar2 + -1;
                in_ZF = *pcVar3 == *pcVar4;
                pcVar3 = pcVar3 + 1;
                pcVar4 = pcVar4 + 1;
              } while ((bool)in_ZF);
              if (!(bool)in_ZF) {
                iVar2 = 6;
                pcVar3 = param_1;
                pcVar4 = &DAT_10015a50;
                do {
                  if (iVar2 == 0) break;
                  iVar2 = iVar2 + -1;
                  in_ZF = *pcVar3 == *pcVar4;
                  pcVar3 = pcVar3 + 1;
                  pcVar4 = pcVar4 + 1;
                } while ((bool)in_ZF);
                if (!(bool)in_ZF) {
                  iVar2 = 6;
                  pcVar3 = param_1;
                  pcVar4 = &DAT_10015a48;
                  do {
                    if (iVar2 == 0) break;
                    iVar2 = iVar2 + -1;
                    in_ZF = *pcVar3 == *pcVar4;
                    pcVar3 = pcVar3 + 1;
                    pcVar4 = pcVar4 + 1;
                  } while ((bool)in_ZF);
                  if (!(bool)in_ZF) {
                    iVar2 = 5;
                    pcVar3 = param_1;
                    pcVar4 = &DAT_10015a40;
                    do {
                      if (iVar2 == 0) break;
                      iVar2 = iVar2 + -1;
                      in_ZF = *pcVar3 == *pcVar4;
                      pcVar3 = pcVar3 + 1;
                      pcVar4 = pcVar4 + 1;
                    } while ((bool)in_ZF);
                    if (!(bool)in_ZF) {
                      iVar2 = 5;
                      pcVar3 = param_1;
                      pcVar4 = &DAT_10015a38;
                      do {
                        if (iVar2 == 0) break;
                        iVar2 = iVar2 + -1;
                        in_ZF = *pcVar3 == *pcVar4;
                        pcVar3 = pcVar3 + 1;
                        pcVar4 = pcVar4 + 1;
                      } while ((bool)in_ZF);
                      if (!(bool)in_ZF) {
                        iVar2 = 5;
                        pcVar3 = &DAT_10015a30;
                        do {
                          if (iVar2 == 0) break;
                          iVar2 = iVar2 + -1;
                          in_ZF = *param_1 == *pcVar3;
                          param_1 = param_1 + 1;
                          pcVar3 = pcVar3 + 1;
                        } while ((bool)in_ZF);
                        if (!(bool)in_ZF) {
                          return CONCAT22(uVar1,7);
                        }
                      }
                    }
                    return (uint)uVar1 << 0x10;
                  }
                }
              }
              return CONCAT22(uVar1,7);
            }
          }
        }
        return CONCAT22(uVar1,4);
      }
    }
  }
  return CONCAT22(uVar1,3);
}



/* ==== FUN_10001560 @ 10001560 ==== 
 * signature: int __stdcall FUN_10001560(int param_1, int param_2)
 * body: 10001560-100017f1
 */

int FUN_10001560(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int local_4;
  
  local_4 = 0;
  iVar2 = 7;
LAB_1000157b:
  do {
    if (iVar2 == 6) goto LAB_10001589;
    while( true ) {
      if (iVar2 != 7) {
        return iVar2;
      }
LAB_10001589:
      if (param_2 <= local_4) {
        return iVar2;
      }
      uVar1 = FUN_100018a0(param_1,&local_4,param_2);
      if (uVar1 == 0) goto LAB_1000157b;
      if (uVar1 == 0x1b) {
        uVar1 = FUN_100018a0(param_1,&local_4,param_2);
        if (uVar1 == 0x24) {
          uVar1 = FUN_100018a0(param_1,&local_4,param_2);
          if (uVar1 == 0x42) {
            iVar2 = 1;
          }
          else if (uVar1 == 0x40) {
            iVar2 = 2;
          }
        }
        else if (uVar1 == 0x4b) {
          iVar2 = 3;
        }
        goto LAB_1000157b;
      }
      if (((0x80 < (int)uVar1) && ((int)uVar1 < 0x8e)) ||
         ((0x8e < (int)uVar1 && ((int)uVar1 < 0xa0)))) {
        iVar2 = 5;
        goto LAB_1000157b;
      }
      if (uVar1 == 0x8e) break;
      if (((int)uVar1 < 0xa1) || (0xdf < (int)uVar1)) {
        if (((int)uVar1 < 0xf0) || (0xfe < (int)uVar1)) {
          if ((0xdf < (int)uVar1) && ((int)uVar1 < 0xf0)) {
            uVar1 = FUN_100018a0(param_1,&local_4,param_2);
            if ((((int)uVar1 < 0x40) || (0x7e < (int)uVar1)) &&
               (((int)uVar1 < 0x80 || (0xa0 < (int)uVar1)))) {
              if (((int)uVar1 < 0xfd) || (0xfe < (int)uVar1)) {
                if ((0xa0 < (int)uVar1) && ((int)uVar1 < 0xfd)) {
                  iVar2 = 6;
                }
              }
              else {
                iVar2 = 4;
              }
            }
            else {
              iVar2 = 5;
            }
          }
        }
        else {
          iVar2 = 4;
        }
        goto LAB_1000157b;
      }
      uVar1 = FUN_100018a0(param_1,&local_4,param_2);
      if ((0xef < (int)uVar1) && ((int)uVar1 < 0xff)) {
        iVar2 = 4;
        goto LAB_1000157b;
      }
      if ((0xa0 < (int)uVar1) && ((int)uVar1 < 0xe0)) {
        iVar2 = 6;
        goto LAB_1000157b;
      }
      if (((int)uVar1 < 0xe0) || (0xef < (int)uVar1)) {
        if ((int)uVar1 < 0xa0) {
          iVar2 = 5;
        }
        goto LAB_1000157b;
      }
      iVar2 = 6;
      while( true ) {
        if (((int)uVar1 < 0x40) || (uVar1 == 0xffffffff)) goto LAB_1000157b;
        if (iVar2 != 6) break;
        if (0x80 < (int)uVar1) {
          if (((int)uVar1 < 0x8e) || ((0x8e < (int)uVar1 && ((int)uVar1 < 0xa0)))) {
            iVar2 = 5;
          }
          else if ((0xfc < (int)uVar1) && ((int)uVar1 < 0xff)) {
            iVar2 = 4;
          }
        }
        uVar1 = FUN_100018a0(param_1,&local_4,param_2);
      }
    }
    uVar1 = FUN_100018a0(param_1,&local_4,param_2);
    if ((((int)uVar1 < 0x40) || (0x7e < (int)uVar1)) &&
       ((((int)uVar1 < 0x80 || (0xa0 < (int)uVar1)) && (((int)uVar1 < 0xe0 || (0xfc < (int)uVar1))))
       )) {
      if ((0xa0 < (int)uVar1) && ((int)uVar1 < 0xe0)) {
        iVar2 = 6;
      }
    }
    else {
      iVar2 = 5;
    }
  } while( true );
}



/* ==== FUN_100018a0 @ 100018a0 ==== 
 * signature: uint __stdcall FUN_100018a0(int param_1, int * param_2, int param_3)
 * body: 100018a0-100018c5
 */

uint FUN_100018a0(int param_1,int *param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  
  iVar2 = *param_2;
  if (iVar2 < param_3) {
    bVar1 = *(byte *)(iVar2 + param_1);
    *param_2 = iVar2 + 1;
    return (uint)bVar1;
  }
  return 0xffffffff;
}



/* ==== FUN_100018d0 @ 100018d0 ==== 
 * signature: int __stdcall FUN_100018d0(undefined4 * param_1, undefined4 * param_2, uint param_3, uint * param_4, int param_5)
 * body: 100018d0-1000195b
 */

int FUN_100018d0(undefined4 *param_1,undefined4 *param_2,uint param_3,uint *param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  
  if (param_5 == 0) {
    param_5 = thunk_FUN_10001560((int)param_1,param_3);
  }
  iVar2 = (int)(short)param_5;
  if (0 < iVar2) {
    if (iVar2 < 4) {
      FUN_10001980((int)param_1,(int)param_2,param_3,(int *)param_4);
      return iVar2;
    }
    if (iVar2 == 4) {
      FUN_10001b90((int)param_1,(int)param_2,param_3,(int *)param_4);
      return 4;
    }
  }
  for (uVar1 = param_3 >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
    *param_2 = *param_1;
    param_1 = param_1 + 1;
    param_2 = param_2 + 1;
  }
  for (uVar1 = param_3 & 3; uVar1 != 0; uVar1 = uVar1 - 1) {
    *(undefined1 *)param_2 = *(undefined1 *)param_1;
    param_1 = (undefined4 *)((int)param_1 + 1);
    param_2 = (undefined4 *)((int)param_2 + 1);
  }
  *param_4 = param_3;
  return iVar2;
}



/* ==== FUN_10001980 @ 10001980 ==== 
 * signature: undefined __stdcall FUN_10001980(int param_1, int param_2, int param_3, int * param_4)
 * body: 10001980-10001a78
 */

void FUN_10001980(int param_1,int param_2,int param_3,int *param_4)

{
  uint uVar1;
  int iVar2;
  uint local_10;
  int local_c;
  int local_8;
  uint local_4;
  
  local_8 = 0;
  local_c = 0;
  iVar2 = 0;
  while( true ) {
    local_10 = FUN_100018a0(param_1,&local_c,param_3);
    if (((local_10 == 0xffffffff) || (param_3 <= local_c)) || (param_3 <= iVar2)) break;
    if (local_10 == 0x1b) {
      uVar1 = FUN_100018a0(param_1,&local_c,param_3);
      FUN_10001b20(param_1,uVar1,&local_8,&local_c,param_3);
    }
    else if ((local_10 == 10) || (local_10 == 0xd)) {
      if (local_8 != 0) {
        local_8 = 0;
      }
      *(undefined1 *)(iVar2 + param_2) = (undefined1)local_10;
      iVar2 = iVar2 + 1;
    }
    else if (local_8 == 0) {
      *(undefined1 *)(iVar2 + param_2) = (undefined1)local_10;
      iVar2 = iVar2 + 1;
    }
    else {
      local_4 = FUN_100018a0(param_1,&local_c,param_3);
      FUN_10001ac0((byte *)&local_10,(byte *)&local_4);
      *(undefined1 *)(iVar2 + param_2) = (undefined1)local_10;
      *(undefined1 *)(iVar2 + 1 + param_2) = (undefined1)local_4;
      iVar2 = iVar2 + 2;
    }
  }
  *param_4 = iVar2;
  return;
}



/* ==== FUN_10001ac0 @ 10001ac0 ==== 
 * signature: undefined __stdcall FUN_10001ac0(byte * param_1, byte * param_2)
 * body: 10001ac0-10001b08
 */

void FUN_10001ac0(byte *param_1,byte *param_2)

{
  byte bVar1;
  int iVar2;
  
  bVar1 = *param_1;
  if ((bVar1 & 1) == 0) {
    iVar2 = 0x7e;
  }
  else {
    iVar2 = (0x5f < *param_2) + 0x1f;
  }
  *(uint *)param_1 = ((int)(bVar1 + 1) >> 1) + (-(uint)(bVar1 < 0x5f) & 0xffffffc0) + 0xb0;
  *(int *)param_2 = *(int *)param_2 + iVar2;
  return;
}



/* ==== FUN_10001b20 @ 10001b20 ==== 
 * signature: bool __stdcall FUN_10001b20(int param_1, int param_2, int * param_3, int * param_4, int param_5)
 * body: 10001b20-10001b72
 */

bool FUN_10001b20(int param_1,int param_2,int *param_3,int *param_4,int param_5)

{
  int iVar1;
  
  iVar1 = *param_3;
  if ((param_2 == 0x24) || (param_2 == 0x28)) {
    FUN_100018a0(param_1,param_4,param_5);
  }
  if ((param_2 == 0x4b) || (param_2 == 0x24)) {
    *param_3 = 1;
  }
  else {
    *param_3 = 0;
  }
  return (bool)('\x01' - (*param_3 == iVar1));
}



/* ==== FUN_10001b90 @ 10001b90 ==== 
 * signature: undefined __stdcall FUN_10001b90(int param_1, int param_2, int param_3, int * param_4)
 * body: 10001b90-10001cb4
 */

void FUN_10001b90(int param_1,int param_2,int param_3,int *param_4)

{
  int iVar1;
  uint local_c;
  uint local_8;
  int local_4;
  
  local_4 = 0;
  *param_4 = 0;
  while( true ) {
    local_8 = FUN_100018a0(param_1,&local_4,param_3);
    if (((local_8 == 0xffffffff) || (param_3 <= local_4)) || (param_3 <= *param_4)) break;
    if (((int)local_8 < 0xa1) || (0xfe < (int)local_8)) {
      if (local_8 == 0x8e) {
        local_c = FUN_100018a0(param_1,&local_4,param_3);
        if (((int)local_c < 0xa1) || (0xdf < (int)local_c)) {
          *(undefined1 *)(*param_4 + param_2) = (undefined1)local_8;
          iVar1 = *param_4;
          *param_4 = iVar1 + 1;
          *(char *)(iVar1 + 1 + param_2) = (char)local_c;
          *param_4 = *param_4 + 1;
        }
        else {
          *(char *)(*param_4 + param_2) = (char)local_c;
          *param_4 = *param_4 + 1;
          local_8 = local_c;
        }
      }
      else {
        *(undefined1 *)(*param_4 + param_2) = (undefined1)local_8;
        *param_4 = *param_4 + 1;
      }
    }
    else {
      local_c = FUN_100018a0(param_1,&local_4,param_3);
      if ((0xa0 < (int)local_c) && ((int)local_c < 0xff)) {
        local_8 = local_8 - 0x80;
        local_c = local_c - 0x80;
        FUN_10001ac0((byte *)&local_8,(byte *)&local_c);
      }
      *(undefined1 *)(*param_4 + param_2) = (undefined1)local_8;
      iVar1 = *param_4;
      *param_4 = iVar1 + 1;
      *(undefined1 *)(iVar1 + 1 + param_2) = (undefined1)local_c;
      *param_4 = *param_4 + 1;
    }
  }
  return;
}



/* ==== FUN_10001d00 @ 10001d00 ==== 
 * signature: undefined __stdcall FUN_10001d00(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 10001d00-10001d18
 */

void FUN_10001d00(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_10001d20 @ 10001d20 ==== 
 * signature: undefined __stdcall FUN_10001d20(int param_1)
 * body: 10001d20-10001d38
 */

void FUN_10001d20(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== FUN_10001d40 @ 10001d40 ==== 
 * signature: int __stdcall FUN_10001d40(int param_1)
 * body: 10001d40-10001d7c
 */

int FUN_10001d40(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 4);
  iVar2 = *(int *)(param_1 + 8) + -1;
  *(int *)(param_1 + 8) = iVar2;
  if (iVar2 == 0) {
    thunk_FUN_10001e60();
    (**(code **)(*(int *)piVar1[3] + 0x10))((int *)piVar1[3],param_1);
    DAT_10015a84 = DAT_10015a84 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== FUN_10001d90 @ 10001d90 ==== 
 * signature: undefined4 __stdcall FUN_10001d90(int * param_1, undefined4 * param_2)
 * body: 10001d90-10001de3
 */

/* WARNING: Removing unreachable block (ram,0x10001dc2) */

undefined4 FUN_10001d90(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 local_4;
  
  local_4 = 0;
  thunk_FUN_10001e00();
  puVar1 = thunk_FUN_10002130(param_1,0xc,(undefined4 *)thunk_FUN_10001e50);
  if (puVar1 == (undefined4 *)0x0) {
    local_4 = 0x80040002;
  }
  *param_2 = puVar1;
  return local_4;
}



/* ==== FUN_10001e00 @ 10001e00 ==== 
 * signature: undefined * __stdcall FUN_10001e00(void)
 * body: 10001e00-10001e3d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_10001e00(void)

{
  if (DAT_10015a78 == '\0') {
    DAT_10015a78 = '\x01';
    _DAT_10017d30 = thunk_FUN_10001d00;
    _DAT_10017d34 = thunk_FUN_10001d20;
    _DAT_10017d38 = thunk_FUN_10001d40;
    _DAT_10017d3c = thunk_FUN_10002c30;
  }
  return &DAT_10017d30;
}



/* ==== FUN_10001e50 @ 10001e50 ==== 
 * signature: undefined4 __stdcall FUN_10001e50(void)
 * body: 10001e50-10001e54
 */

undefined4 FUN_10001e50(void)

{
  return 0;
}



/* ==== FUN_10001e60 @ 10001e60 ==== 
 * signature: undefined __stdcall FUN_10001e60(void)
 * body: 10001e60-10001e62
 */

void FUN_10001e60(void)

{
  return;
}



/* ==== FUN_10001e70 @ 10001e70 ==== 
 * signature: undefined __stdcall FUN_10001e70(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 10001e70-10001e88
 */

void FUN_10001e70(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_10001e90 @ 10001e90 ==== 
 * signature: undefined __stdcall FUN_10001e90(int param_1)
 * body: 10001e90-10001ea8
 */

void FUN_10001e90(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== FUN_10001eb0 @ 10001eb0 ==== 
 * signature: int __stdcall FUN_10001eb0(int param_1)
 * body: 10001eb0-10001eec
 */

int FUN_10001eb0(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 4);
  iVar2 = *(int *)(param_1 + 8) + -1;
  *(int *)(param_1 + 8) = iVar2;
  if (iVar2 == 0) {
    thunk_FUN_10001fd0();
    (**(code **)(*(int *)piVar1[3] + 0x10))((int *)piVar1[3],param_1);
    DAT_10015a84 = DAT_10015a84 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== FUN_10001f00 @ 10001f00 ==== 
 * signature: undefined4 __stdcall FUN_10001f00(int * param_1, undefined4 * param_2)
 * body: 10001f00-10001f53
 */

/* WARNING: Removing unreachable block (ram,0x10001f32) */

undefined4 FUN_10001f00(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 local_4;
  
  local_4 = 0;
  thunk_FUN_10001f70();
  puVar1 = thunk_FUN_10002130(param_1,0xc,(undefined4 *)thunk_FUN_10001fc0);
  if (puVar1 == (undefined4 *)0x0) {
    local_4 = 0x80040002;
  }
  *param_2 = puVar1;
  return local_4;
}



/* ==== FUN_10001f70 @ 10001f70 ==== 
 * signature: undefined * __stdcall FUN_10001f70(void)
 * body: 10001f70-10001fad
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_10001f70(void)

{
  if (DAT_10015a7c == '\0') {
    DAT_10015a7c = '\x01';
    _DAT_10017d10 = thunk_FUN_10001e70;
    _DAT_10017d14 = thunk_FUN_10001e90;
    _DAT_10017d18 = thunk_FUN_10001eb0;
    _DAT_10017d1c = thunk_FUN_10004780;
  }
  return &DAT_10017d10;
}



/* ==== FUN_10001fc0 @ 10001fc0 ==== 
 * signature: undefined4 __stdcall FUN_10001fc0(void)
 * body: 10001fc0-10001fc4
 */

undefined4 FUN_10001fc0(void)

{
  return 0;
}



/* ==== FUN_10001fd0 @ 10001fd0 ==== 
 * signature: undefined __stdcall FUN_10001fd0(void)
 * body: 10001fd0-10001fd2
 */

void FUN_10001fd0(void)

{
  return;
}



/* ==== FUN_10001fe0 @ 10001fe0 ==== 
 * signature: undefined4 __stdcall FUN_10001fe0(undefined4 param_1)
 * body: 10001fe0-10001ff0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_10001fe0(undefined4 param_1)

{
  _DAT_10015a80 = param_1;
  return 1;
}



/* ==== FUN_10002000 @ 10002000 ==== 
 * signature: undefined4 __stdcall FUN_10002000(int * param_1, int * param_2)
 * body: 10002000-10002032
 */

undefined4 FUN_10002000(int *param_1,int *param_2)

{
  if ((((*param_2 == *param_1) && (param_2[1] == param_1[1])) && (param_2[2] == param_1[2])) &&
     (param_2[3] == param_1[3])) {
    return 1;
  }
  return 0;
}



/* ==== FUN_10002040 @ 10002040 ==== 
 * signature: undefined __cdecl FUN_10002040(LPCSTR param_1)
 * body: 10002040-1000207a
 */

void __cdecl FUN_10002040(LPCSTR param_1)

{
  HWND hWnd;
  CHAR *lpText;
  char *lpCaption;
  UINT uType;
  CHAR local_100 [256];
  
  lpText = local_100;
  wvsprintfA(local_100,param_1,&stack0x00000008);
  uType = 0;
  lpCaption = s_MOA_DEBUG_10015a8c;
  hWnd = GetActiveWindow();
  MessageBoxA(hWnd,lpText,lpCaption,uType);
  return;
}



/* ==== FUN_1000207b @ 1000207b ==== 
 * signature: undefined FUN_1000207b(void)
 * body: 1000207b-1000207b
 */

void FUN_1000207b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000207c @ 1000207c ==== 
 * signature: undefined FUN_1000207c(void)
 * body: 1000207c-1000207c
 */

void FUN_1000207c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000207d @ 1000207d ==== 
 * signature: undefined FUN_1000207d(void)
 * body: 1000207d-1000207d
 */

void FUN_1000207d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000207e @ 1000207e ==== 
 * signature: undefined FUN_1000207e(void)
 * body: 1000207e-1000207e
 */

void FUN_1000207e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000207f @ 1000207f ==== 
 * signature: undefined FUN_1000207f(void)
 * body: 1000207f-1000207f
 */

void FUN_1000207f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10002080 @ 10002080 ==== 
 * signature: undefined FUN_10002080(void)
 * body: 10002080-10002080
 */

void FUN_10002080(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10002081 @ 10002081 ==== 
 * signature: undefined FUN_10002081(void)
 * body: 10002081-10002081
 */

void FUN_10002081(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10002082 @ 10002082 ==== 
 * signature: undefined FUN_10002082(void)
 * body: 10002082-10002082
 */

void FUN_10002082(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10002083 @ 10002083 ==== 
 * signature: undefined FUN_10002083(void)
 * body: 10002083-10002083
 */

void FUN_10002083(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10002084 @ 10002084 ==== 
 * signature: undefined FUN_10002084(void)
 * body: 10002084-10002084
 */

void FUN_10002084(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10002085 @ 10002085 ==== 
 * signature: undefined FUN_10002085(void)
 * body: 10002085-10002085
 */

void FUN_10002085(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10002086 @ 10002086 ==== 
 * signature: undefined FUN_10002086(void)
 * body: 10002086-10002086
 */

void FUN_10002086(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10002087 @ 10002087 ==== 
 * signature: undefined FUN_10002087(void)
 * body: 10002087-10002087
 */

void FUN_10002087(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10002088 @ 10002088 ==== 
 * signature: undefined FUN_10002088(void)
 * body: 10002088-10002088
 */

void FUN_10002088(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10002089 @ 10002089 ==== 
 * signature: undefined FUN_10002089(void)
 * body: 10002089-10002089
 */

void FUN_10002089(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000208a @ 1000208a ==== 
 * signature: undefined FUN_1000208a(void)
 * body: 1000208a-1000208a
 */

void FUN_1000208a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000208b @ 1000208b ==== 
 * signature: undefined FUN_1000208b(void)
 * body: 1000208b-1000208b
 */

void FUN_1000208b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000208c @ 1000208c ==== 
 * signature: undefined FUN_1000208c(void)
 * body: 1000208c-1000208c
 */

void FUN_1000208c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000208d @ 1000208d ==== 
 * signature: undefined FUN_1000208d(void)
 * body: 1000208d-1000208d
 */

void FUN_1000208d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000208e @ 1000208e ==== 
 * signature: undefined FUN_1000208e(void)
 * body: 1000208e-1000208e
 */

void FUN_1000208e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000208f @ 1000208f ==== 
 * signature: undefined FUN_1000208f(void)
 * body: 1000208f-1000208f
 */

void FUN_1000208f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10002090 @ 10002090 ==== 
 * signature: undefined FUN_10002090(void)
 * body: 10002090-100020b2
 */

void FUN_10002090(undefined4 *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = (int)(param_2 + (param_2 >> 0x1f & 3U)) >> 2;
  if (iVar1 != 0) {
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      *param_1 = 0x50ff8001;
      param_1 = param_1 + 1;
    }
  }
  return;
}



/* ==== FUN_100020b3 @ 100020b3 ==== 
 * signature: undefined FUN_100020b3(void)
 * body: 100020b3-100020b3
 */

void FUN_100020b3(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100020b4 @ 100020b4 ==== 
 * signature: undefined FUN_100020b4(void)
 * body: 100020b4-100020b4
 */

void FUN_100020b4(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100020b5 @ 100020b5 ==== 
 * signature: undefined FUN_100020b5(void)
 * body: 100020b5-100020b5
 */

void FUN_100020b5(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100020b6 @ 100020b6 ==== 
 * signature: undefined FUN_100020b6(void)
 * body: 100020b6-100020b6
 */

void FUN_100020b6(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100020b7 @ 100020b7 ==== 
 * signature: undefined FUN_100020b7(void)
 * body: 100020b7-100020b7
 */

void FUN_100020b7(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100020b8 @ 100020b8 ==== 
 * signature: undefined FUN_100020b8(void)
 * body: 100020b8-100020b8
 */

void FUN_100020b8(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100020b9 @ 100020b9 ==== 
 * signature: undefined FUN_100020b9(void)
 * body: 100020b9-100020b9
 */

void FUN_100020b9(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100020ba @ 100020ba ==== 
 * signature: undefined FUN_100020ba(void)
 * body: 100020ba-100020ba
 */

void FUN_100020ba(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100020bb @ 100020bb ==== 
 * signature: undefined FUN_100020bb(void)
 * body: 100020bb-100020bb
 */

void FUN_100020bb(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100020bc @ 100020bc ==== 
 * signature: undefined FUN_100020bc(void)
 * body: 100020bc-100020bc
 */

void FUN_100020bc(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100020bd @ 100020bd ==== 
 * signature: undefined FUN_100020bd(void)
 * body: 100020bd-100020bd
 */

void FUN_100020bd(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100020be @ 100020be ==== 
 * signature: undefined FUN_100020be(void)
 * body: 100020be-100020be
 */

void FUN_100020be(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100020bf @ 100020bf ==== 
 * signature: undefined FUN_100020bf(void)
 * body: 100020bf-100020bf
 */

void FUN_100020bf(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100020c0 @ 100020c0 ==== 
 * signature: undefined FUN_100020c0(void)
 * body: 100020c0-100020dc
 */

undefined4 FUN_100020c0(int *param_1)

{
  if ((param_1 != (int *)0x0) && (*param_1 != 0x50ff8001)) {
    return 0;
  }
  return 1;
}



/* ==== FUN_100020dd @ 100020dd ==== 
 * signature: undefined FUN_100020dd(void)
 * body: 100020dd-100020dd
 */

void FUN_100020dd(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100020de @ 100020de ==== 
 * signature: undefined FUN_100020de(void)
 * body: 100020de-100020de
 */

void FUN_100020de(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100020df @ 100020df ==== 
 * signature: undefined FUN_100020df(void)
 * body: 100020df-100020df
 */

void FUN_100020df(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100020e0 @ 100020e0 ==== 
 * signature: undefined FUN_100020e0(void)
 * body: 100020e0-100020e0
 */

void FUN_100020e0(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100020e1 @ 100020e1 ==== 
 * signature: undefined FUN_100020e1(void)
 * body: 100020e1-100020e1
 */

void FUN_100020e1(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100020e2 @ 100020e2 ==== 
 * signature: undefined FUN_100020e2(void)
 * body: 100020e2-100020e2
 */

void FUN_100020e2(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100020e3 @ 100020e3 ==== 
 * signature: undefined FUN_100020e3(void)
 * body: 100020e3-100020e3
 */

void FUN_100020e3(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100020e4 @ 100020e4 ==== 
 * signature: undefined FUN_100020e4(void)
 * body: 100020e4-100020e4
 */

void FUN_100020e4(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100020e5 @ 100020e5 ==== 
 * signature: undefined FUN_100020e5(void)
 * body: 100020e5-100020e5
 */

void FUN_100020e5(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100020e6 @ 100020e6 ==== 
 * signature: undefined FUN_100020e6(void)
 * body: 100020e6-100020e6
 */

void FUN_100020e6(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100020e7 @ 100020e7 ==== 
 * signature: undefined FUN_100020e7(void)
 * body: 100020e7-100020e7
 */

void FUN_100020e7(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100020e8 @ 100020e8 ==== 
 * signature: undefined FUN_100020e8(void)
 * body: 100020e8-100020e8
 */

void FUN_100020e8(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100020e9 @ 100020e9 ==== 
 * signature: undefined FUN_100020e9(void)
 * body: 100020e9-100020e9
 */

void FUN_100020e9(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100020ea @ 100020ea ==== 
 * signature: undefined FUN_100020ea(void)
 * body: 100020ea-100020ea
 */

void FUN_100020ea(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100020eb @ 100020eb ==== 
 * signature: undefined FUN_100020eb(void)
 * body: 100020eb-100020eb
 */

void FUN_100020eb(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100020ec @ 100020ec ==== 
 * signature: undefined FUN_100020ec(void)
 * body: 100020ec-100020ec
 */

void FUN_100020ec(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100020ed @ 100020ed ==== 
 * signature: undefined FUN_100020ed(void)
 * body: 100020ed-100020ed
 */

void FUN_100020ed(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100020ee @ 100020ee ==== 
 * signature: undefined FUN_100020ee(void)
 * body: 100020ee-100020ee
 */

void FUN_100020ee(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100020ef @ 100020ef ==== 
 * signature: undefined FUN_100020ef(void)
 * body: 100020ef-100020ef
 */

void FUN_100020ef(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100020f0 @ 100020f0 ==== 
 * signature: undefined FUN_100020f0(void)
 * body: 100020f0-10002109
 */

void FUN_100020f0(undefined4 param_1,int *param_2)

{
  int iVar1;
  
  do {
    iVar1 = (**(code **)(*param_2 + 0xc))(param_2,param_1);
  } while (iVar1 == 0);
  return;
}



/* ==== FUN_1000210a @ 1000210a ==== 
 * signature: undefined FUN_1000210a(void)
 * body: 1000210a-1000210a
 */

void FUN_1000210a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000210b @ 1000210b ==== 
 * signature: undefined FUN_1000210b(void)
 * body: 1000210b-1000210b
 */

void FUN_1000210b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000210c @ 1000210c ==== 
 * signature: undefined FUN_1000210c(void)
 * body: 1000210c-1000210c
 */

void FUN_1000210c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000210d @ 1000210d ==== 
 * signature: undefined FUN_1000210d(void)
 * body: 1000210d-1000210d
 */

void FUN_1000210d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000210e @ 1000210e ==== 
 * signature: undefined FUN_1000210e(void)
 * body: 1000210e-1000210e
 */

void FUN_1000210e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000210f @ 1000210f ==== 
 * signature: undefined FUN_1000210f(void)
 * body: 1000210f-1000210f
 */

void FUN_1000210f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10002110 @ 10002110 ==== 
 * signature: undefined FUN_10002110(void)
 * body: 10002110-10002121
 */

void FUN_10002110(undefined4 param_1,int *param_2)

{
  (**(code **)(*param_2 + 0x10))(param_2,param_1);
  return;
}



/* ==== FUN_10002122 @ 10002122 ==== 
 * signature: undefined FUN_10002122(void)
 * body: 10002122-10002122
 */

void FUN_10002122(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10002123 @ 10002123 ==== 
 * signature: undefined FUN_10002123(void)
 * body: 10002123-10002123
 */

void FUN_10002123(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10002124 @ 10002124 ==== 
 * signature: undefined FUN_10002124(void)
 * body: 10002124-10002124
 */

void FUN_10002124(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10002125 @ 10002125 ==== 
 * signature: undefined FUN_10002125(void)
 * body: 10002125-10002125
 */

void FUN_10002125(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10002126 @ 10002126 ==== 
 * signature: undefined FUN_10002126(void)
 * body: 10002126-10002126
 */

void FUN_10002126(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10002127 @ 10002127 ==== 
 * signature: undefined FUN_10002127(void)
 * body: 10002127-10002127
 */

void FUN_10002127(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10002128 @ 10002128 ==== 
 * signature: undefined FUN_10002128(void)
 * body: 10002128-10002128
 */

void FUN_10002128(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10002129 @ 10002129 ==== 
 * signature: undefined FUN_10002129(void)
 * body: 10002129-10002129
 */

void FUN_10002129(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000212a @ 1000212a ==== 
 * signature: undefined FUN_1000212a(void)
 * body: 1000212a-1000212a
 */

void FUN_1000212a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000212b @ 1000212b ==== 
 * signature: undefined FUN_1000212b(void)
 * body: 1000212b-1000212b
 */

void FUN_1000212b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000212c @ 1000212c ==== 
 * signature: undefined FUN_1000212c(void)
 * body: 1000212c-1000212c
 */

void FUN_1000212c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000212d @ 1000212d ==== 
 * signature: undefined FUN_1000212d(void)
 * body: 1000212d-1000212d
 */

void FUN_1000212d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000212e @ 1000212e ==== 
 * signature: undefined FUN_1000212e(void)
 * body: 1000212e-1000212e
 */

void FUN_1000212e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000212f @ 1000212f ==== 
 * signature: undefined FUN_1000212f(void)
 * body: 1000212f-1000212f
 */

void FUN_1000212f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10002130 @ 10002130 ==== 
 * signature: undefined4 * __stdcall FUN_10002130(int * param_1, undefined4 param_2, undefined4 * param_3)
 * body: 10002130-1000218e
 */

undefined4 * FUN_10002130(int *param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  code *unaff_ESI;
  undefined4 *unaff_retaddr;
  
  puVar1 = (undefined4 *)(**(code **)(*(int *)param_1[3] + 0xc))((int *)param_1[3],param_2);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_2;
    puVar1[1] = param_1;
    puVar1[2] = 1;
    (**(code **)(*param_1 + 4))(param_1);
    (**(code **)(*param_1 + 4))(param_1);
    DAT_10015a84 = DAT_10015a84 + 1;
    uVar2 = (*unaff_ESI)(puVar1);
    *unaff_retaddr = uVar2;
    return puVar1;
  }
  *param_3 = 0x80040002;
  return (undefined4 *)0x0;
}



/* ==== FUN_100021b0 @ 100021b0 ==== 
 * signature: undefined4 __stdcall FUN_100021b0(void)
 * body: 100021b0-100021b7
 */

undefined4 FUN_100021b0(void)

{
  return 0x80040005;
}



/* ==== FUN_100021c0 @ 100021c0 ==== 
 * signature: uint __stdcall FUN_100021c0(void)
 * body: 100021c0-100021d4
 */

uint FUN_100021c0(void)

{
  return (DAT_10015a84 == 0) - 1 & 0x80040003;
}



/* ==== FUN_100021e0 @ 100021e0 ==== 
 * signature: undefined4 __stdcall FUN_100021e0(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 * param_6)
 * body: 100021e0-10002209
 */

undefined4
FUN_100021e0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 *param_6)

{
  *(undefined4 *)*param_6 = param_3;
  *(undefined4 *)param_6[1] = param_4;
  *(undefined4 *)param_6[2] = param_5;
  *(undefined1 *)(param_6 + 3) = 1;
  return 1;
}



/* ==== FUN_10002220 @ 10002220 ==== 
 * signature: uint __stdcall FUN_10002220(int * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 10002220-10002267
 */

uint FUN_10002220(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  char local_4;
  
  local_10 = param_2;
  local_c = param_3;
  local_8 = param_4;
  local_4 = '\0';
  FUN_10002280(param_1,thunk_FUN_100021e0,(undefined *)0x0,&local_10);
  return -(uint)(local_4 == '\0') & 0x80040005;
}



/* ==== FUN_10002280 @ 10002280 ==== 
 * signature: int __stdcall FUN_10002280(int * param_1, undefined * param_2, undefined * param_3, undefined4 param_4)
 * body: 10002280-100023ea
 */

int FUN_10002280(int *param_1,undefined *param_2,undefined *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  if ((param_1 == (int *)0x0) ||
     (iVar1 = thunk_FUN_10002000(param_1,(int *)&DAT_100137d0), iVar1 != 0)) {
    if (param_2 == (undefined *)0x0) {
      iVar1 = 0;
    }
    else {
      iVar1 = (*(code *)param_2)(&DAT_100137d0,1,0x1c,thunk_FUN_10002930,thunk_FUN_10002940,param_4)
      ;
    }
    if (iVar1 != 0) {
      return iVar1;
    }
    if ((param_3 != (undefined *)0x0) &&
       (iVar1 = (*(code *)param_3)(&DAT_100137d0,1,&DAT_100130a0,1,thunk_FUN_10007470,param_4),
       iVar1 != 0)) {
      return iVar1;
    }
  }
  if ((param_1 == (int *)0x0) ||
     (iVar1 = thunk_FUN_10002000(param_1,(int *)&DAT_100137e0), iVar1 != 0)) {
    iVar1 = 0;
    if (param_2 != (undefined *)0x0) {
      iVar1 = (*(code *)param_2)(&DAT_100137e0,1,0x58,thunk_FUN_10002a60,thunk_FUN_10002af0,param_4)
      ;
    }
    if (iVar1 != 0) {
      return iVar1;
    }
    if ((param_3 != (undefined *)0x0) &&
       (iVar1 = (*(code *)param_3)(&DAT_100137e0,1,&DAT_10013590,1,thunk_FUN_10001d90,param_4),
       iVar1 != 0)) {
      return iVar1;
    }
  }
  iVar1 = 0;
  if ((param_1 == (int *)0x0) ||
     (iVar2 = thunk_FUN_10002000(param_1,(int *)&DAT_100137f0), iVar2 != 0)) {
    iVar1 = 0;
    if (param_2 != (undefined *)0x0) {
      iVar1 = (*(code *)param_2)(&DAT_100137f0,1,0x1c,thunk_FUN_10004750,thunk_FUN_10004770,param_4)
      ;
    }
    if ((iVar1 == 0) && (param_3 != (undefined *)0x0)) {
      iVar1 = (*(code *)param_3)(&DAT_100137f0,1,&DAT_10013200,1,thunk_FUN_10001f00,param_4);
    }
  }
  return iVar1;
}



/* ==== FUN_10002450 @ 10002450 ==== 
 * signature: undefined4 __stdcall FUN_10002450(undefined4 param_1, undefined4 param_2, int * param_3, undefined4 param_4, undefined4 param_5, undefined4 * param_6)
 * body: 10002450-1000247b
 */

undefined4
FUN_10002450(undefined4 param_1,undefined4 param_2,int *param_3,undefined4 param_4,
            undefined4 param_5,undefined4 *param_6)

{
  int iVar1;
  
  iVar1 = thunk_FUN_10002000(param_3,(int *)*param_6);
  if (iVar1 != 0) {
    param_6[1] = param_5;
    return 1;
  }
  return 0;
}



/* ==== FUN_10002490 @ 10002490 ==== 
 * signature: undefined4 __stdcall FUN_10002490(undefined4 param_1, int * param_2, undefined4 param_3, undefined4 param_4)
 * body: 10002490-100024de
 */

undefined4 FUN_10002490(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 local_8;
  code *local_4;
  
  local_8 = param_3;
  local_4 = (code *)0x0;
  FUN_10002280(param_2,(undefined *)0x0,thunk_FUN_10002450,&local_8);
  if (local_4 != (code *)0x0) {
    uVar1 = (*local_4)(param_1,param_4);
    return uVar1;
  }
  return 0x80040004;
}



/* ==== FUN_10002500 @ 10002500 ==== 
 * signature: undefined4 __stdcall FUN_10002500(undefined4 * param_1, undefined4 param_2)
 * body: 10002500-10002567
 */

undefined4 FUN_10002500(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int *in_stack_00000018;
  
  puVar1 = (undefined4 *)in_stack_00000018[1];
  *in_stack_00000018 = *in_stack_00000018 + 1;
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_1;
    puVar1[1] = param_1[1];
    puVar1[2] = param_1[2];
    puVar1[3] = param_1[3];
    *(undefined4 *)(in_stack_00000018[1] + 0x10) = param_2;
    iVar2 = in_stack_00000018[1];
    *(undefined4 *)(iVar2 + 0x14) = 1;
    *(undefined4 *)(iVar2 + 0x18) = 0;
    *(undefined4 *)(iVar2 + 0x1c) = 0xc0;
    *(undefined4 *)(iVar2 + 0x20) = 0x46000000;
    *(undefined4 *)(in_stack_00000018[1] + 0x24) = 1;
    in_stack_00000018[1] = in_stack_00000018[1] + 0x28;
  }
  return 0;
}



/* ==== FUN_10002590 @ 10002590 ==== 
 * signature: undefined4 __stdcall FUN_10002590(undefined4 * param_1, undefined4 param_2, undefined4 * param_3, undefined4 param_4, undefined4 param_5, int * param_6)
 * body: 10002590-100025f6
 */

undefined4
FUN_10002590(undefined4 *param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
            undefined4 param_5,int *param_6)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)param_6[1];
  *param_6 = *param_6 + 1;
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_1;
    puVar1[1] = param_1[1];
    puVar1[2] = param_1[2];
    puVar1[3] = param_1[3];
    *(undefined4 *)(param_6[1] + 0x10) = param_2;
    iVar2 = param_6[1];
    *(undefined4 *)(iVar2 + 0x14) = *param_3;
    *(undefined4 *)(iVar2 + 0x18) = param_3[1];
    *(undefined4 *)(iVar2 + 0x1c) = param_3[2];
    *(undefined4 *)(iVar2 + 0x20) = param_3[3];
    *(undefined4 *)(param_6[1] + 0x24) = param_4;
    param_6[1] = param_6[1] + 0x28;
  }
  return 0;
}



/* ==== FUN_10002610 @ 10002610 ==== 
 * signature: undefined4 __stdcall FUN_10002610(int * param_1)
 * body: 10002610-100026d6
 */

undefined4 FUN_10002610(int *param_1)

{
  undefined4 *puVar1;
  undefined4 *unaff_retaddr;
  undefined4 local_8;
  undefined4 local_4;
  
  local_8 = 0;
  local_4 = 0;
  FUN_10002280((int *)0x0,thunk_FUN_10002500,thunk_FUN_10002590,&local_8);
  puVar1 = (undefined4 *)(**(code **)(*param_1 + 0xc))(param_1);
  *unaff_retaddr = puVar1;
  if (puVar1 == (undefined4 *)0x0) {
    return 0x80040002;
  }
  FUN_10002280((int *)0x0,thunk_FUN_10002500,thunk_FUN_10002590,&stack0xfffffff0);
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  puVar1[5] = 0;
  puVar1[6] = 0;
  puVar1[7] = 0;
  puVar1[8] = 0;
  return 0;
}



/* ==== FUN_10002710 @ 10002710 ==== 
 * signature: int __stdcall FUN_10002710(undefined4 * param_1, undefined4 * param_2)
 * body: 10002710-10002772
 */

int FUN_10002710(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)*param_1)(param_1,&DAT_10013070,param_2);
  iVar2 = 0;
  if (iVar1 != 0) {
    *param_2 = 0;
    iVar2 = iVar1;
  }
  iVar1 = (**(code **)*param_1)(param_1,&DAT_10013040,param_2 + 1);
  if (iVar1 != 0) {
    param_2[1] = 0;
    iVar2 = iVar1;
  }
  iVar1 = (**(code **)*param_1)(param_1,&DAT_100130e0,param_2 + 2);
  if (iVar1 != 0) {
    param_2[2] = 0;
    iVar2 = iVar1;
  }
  return iVar2;
}



/* ==== FUN_10002790 @ 10002790 ==== 
 * signature: undefined4 __stdcall FUN_10002790(undefined4 param_1, int * param_2)
 * body: 10002790-100027d4
 */

undefined4 FUN_10002790(undefined4 param_1,int *param_2)

{
  int *piVar1;
  
  piVar1 = (int *)*param_2;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *param_2 = 0;
  }
  piVar1 = (int *)param_2[1];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    param_2[1] = 0;
  }
  piVar1 = (int *)param_2[2];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    param_2[2] = 0;
  }
  return 0;
}



/* ==== FUN_100027f0 @ 100027f0 ==== 
 * signature: int __stdcall FUN_100027f0(undefined4 * param_1, undefined4 * param_2)
 * body: 100027f0-10002835
 */

int FUN_100027f0(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)*param_1)(param_1,&DAT_10013180,param_2);
  iVar2 = 0;
  if (iVar1 != 0) {
    *param_2 = 0;
    iVar2 = iVar1;
  }
  iVar1 = (**(code **)*param_1)(param_1,&DAT_10013190,param_2 + 1);
  if (iVar1 != 0) {
    param_2[1] = 0;
    iVar2 = iVar1;
  }
  return iVar2;
}



/* ==== FUN_10002850 @ 10002850 ==== 
 * signature: undefined4 __stdcall FUN_10002850(undefined4 param_1, int * param_2)
 * body: 10002850-10002880
 */

undefined4 FUN_10002850(undefined4 param_1,int *param_2)

{
  int *piVar1;
  
  piVar1 = (int *)*param_2;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *param_2 = 0;
  }
  piVar1 = (int *)param_2[1];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    param_2[1] = 0;
  }
  return 0;
}



/* ==== FUN_10002890 @ 10002890 ==== 
 * signature: int __stdcall FUN_10002890(undefined4 * param_1, undefined4 * param_2)
 * body: 10002890-100028d5
 */

int FUN_10002890(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)*param_1)(param_1,&DAT_100134d0,param_2);
  iVar2 = 0;
  if (iVar1 != 0) {
    *param_2 = 0;
    iVar2 = iVar1;
  }
  iVar1 = (**(code **)*param_1)(param_1,&DAT_100134e0,param_2 + 1);
  if (iVar1 != 0) {
    param_2[1] = 0;
    iVar2 = iVar1;
  }
  return iVar2;
}



/* ==== FUN_100028f0 @ 100028f0 ==== 
 * signature: undefined4 __stdcall FUN_100028f0(undefined4 param_1, int * param_2)
 * body: 100028f0-10002920
 */

undefined4 FUN_100028f0(undefined4 param_1,int *param_2)

{
  int *piVar1;
  
  piVar1 = (int *)*param_2;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *param_2 = 0;
  }
  piVar1 = (int *)param_2[1];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    param_2[1] = 0;
  }
  return 0;
}



/* ==== FUN_10002930 @ 10002930 ==== 
 * signature: undefined4 __stdcall FUN_10002930(void)
 * body: 10002930-10002934
 */

undefined4 FUN_10002930(void)

{
  return 0;
}



/* ==== FUN_10002940 @ 10002940 ==== 
 * signature: undefined __stdcall FUN_10002940(void)
 * body: 10002940-10002942
 */

void FUN_10002940(void)

{
  return;
}



/* ==== FUN_10002950 @ 10002950 ==== 
 * signature: int __stdcall FUN_10002950(int param_1)
 * body: 10002950-10002a28
 */

int FUN_10002950(int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  int *unaff_EDI;
  char *pcVar5;
  bool bVar6;
  undefined4 unaff_retaddr;
  int *piVar7;
  undefined4 uStack_3c;
  undefined4 local_28 [9];
  int *piStack_4;
  
  bVar1 = false;
  uStack_3c = local_28;
  local_28[0] = 0;
  piVar7 = *(int **)(*(int *)(param_1 + 4) + 8);
  iVar2 = (**(code **)*piVar7)(piVar7,&DAT_100130e0);
  if (iVar2 == 0) {
    iVar2 = (**(code **)(*unaff_EDI + 0xc))(unaff_EDI,5,&stack0xffffffd4,0x20);
    if (iVar2 == 0) {
      iVar3 = 9;
      bVar6 = true;
      pcVar4 = s_Director_10015cbc;
      pcVar5 = (char *)&uStack_3c;
      do {
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        bVar6 = *pcVar4 == *pcVar5;
        pcVar4 = pcVar4 + 1;
        pcVar5 = pcVar5 + 1;
      } while (bVar6);
      if (bVar6) {
        iVar2 = (**(code **)(*piVar7 + 0xc))(piVar7,6,&uStack_3c,0x20);
        if (((iVar2 == 0) && ((char)uStack_3c == '5')) && (uStack_3c._1_1_ == '.')) {
          bVar1 = true;
        }
      }
    }
    (**(code **)(*piVar7 + 8))(piVar7);
  }
  if (!bVar1) {
    iVar2 = (**(code **)(*piStack_4 + 0x1c))
                      (piStack_4,unaff_retaddr,&DAT_100137e0,&DAT_10013590,&stack0xffffffd0);
    if (iVar2 == 0) {
      iVar2 = (**(code **)(*piVar7 + 0x18))
                        (piVar7,9,s_xtra_NetLingo___netStatus________10015a98,0,s_msgTable_10015cb0)
      ;
    }
  }
  return iVar2;
}



/* ==== FUN_10002a60 @ 10002a60 ==== 
 * signature: undefined __stdcall FUN_10002a60(int param_1)
 * body: 10002a60-10002acf
 */

void FUN_10002a60(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  thunk_FUN_10002710(*(undefined4 **)(param_1 + 8),(int *)(param_1 + 0x18));
  thunk_FUN_100027f0(*(undefined4 **)(param_1 + 8),(undefined4 *)(param_1 + 0x24));
  thunk_FUN_10002890(*(undefined4 **)(param_1 + 8),(undefined4 *)(param_1 + 0x2c));
  *(undefined4 *)(param_1 + 0x54) = 0;
  piVar1 = *(int **)(param_1 + 0x18);
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 0xc))(piVar1,0);
    *(undefined4 *)(param_1 + 0x54) = uVar2;
  }
  *(undefined4 *)(param_1 + 0x48) = 1;
  *(undefined4 *)(param_1 + 0x50) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x40) = 0x3c;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  return;
}



/* ==== FUN_10002af0 @ 10002af0 ==== 
 * signature: undefined __stdcall FUN_10002af0(int param_1)
 * body: 10002af0-10002be9
 */

void FUN_10002af0(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int local_4;
  
  piVar3 = *(int **)(param_1 + 0x34);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 8))(piVar3);
  }
  if (*(int *)(param_1 + 0x3c) != 0) {
    piVar3 = &local_4;
    local_4 = 0;
    (**(code **)**(undefined4 **)(param_1 + 8))(*(undefined4 **)(param_1 + 8),&DAT_10013210);
    if (piVar3 != (int *)0x0) {
      piVar5 = (int *)&DAT_100133f0;
      (**(code **)(*piVar3 + 0x10))
                (piVar3,*(undefined4 *)(param_1 + 0x3c),&DAT_100133f0,param_1 + 0x40);
      piVar4 = (int *)&DAT_10013410;
      (**(code **)(*piVar5 + 0x10))(piVar5,*(undefined4 *)(param_1 + 0x3c),&DAT_10013410,0);
      piVar3 = (int *)&DAT_100137c0;
      (**(code **)(*piVar4 + 0x10))(piVar4,*(undefined4 *)(param_1 + 0x3c),&DAT_100137c0,0);
      (**(code **)(*piVar3 + 8))(piVar3);
    }
    (**(code **)(**(int **)(param_1 + 0x3c) + 8))(*(int **)(param_1 + 0x3c));
  }
  piVar3 = *(int **)(param_1 + 0x38);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 8))(piVar3);
  }
  if ((*(int *)(param_1 + 0x54) != 0) && (*(int *)(param_1 + 0x18) != 0)) {
    iVar1 = 0;
    if (0 < *(int *)(param_1 + 0x4c)) {
      do {
        iVar2 = iVar1 + 1;
        thunk_FUN_10004900(param_1,iVar1);
        iVar1 = iVar2;
      } while (iVar2 < *(int *)(param_1 + 0x4c));
    }
    (**(code **)(**(int **)(param_1 + 0x18) + 0x14))
              (*(int **)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x54));
  }
  thunk_FUN_10002790(*(undefined4 *)(param_1 + 8),(int *)(param_1 + 0x18));
  thunk_FUN_10002850(*(undefined4 *)(param_1 + 8),(int *)(param_1 + 0x24));
  thunk_FUN_100028f0(*(undefined4 *)(param_1 + 8),(int *)(param_1 + 0x2c));
  return;
}



/* ==== FUN_10002c30 @ 10002c30 ==== 
 * signature: undefined4 * __stdcall FUN_10002c30(int * param_1, int param_2)
 * body: 10002c30-10002d6e
 */

undefined4 * FUN_10002c30(int *param_1,int param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  switch(*(undefined4 *)(param_2 + 8)) {
  case 0:
    puVar1 = (undefined4 *)thunk_FUN_100038f0((int)param_1,param_2);
    return puVar1;
  case 1:
    puVar1 = (undefined4 *)thunk_FUN_10002e30(param_1,param_2);
    return puVar1;
  case 2:
    puVar1 = (undefined4 *)thunk_FUN_10002fd0(param_1,param_2);
    return puVar1;
  case 3:
    puVar1 = (undefined4 *)thunk_FUN_10003020(param_1,param_2);
    return puVar1;
  case 4:
    puVar1 = (undefined4 *)thunk_FUN_10003550((int)param_1,param_2);
    return puVar1;
  case 5:
    puVar1 = thunk_FUN_10003070((int)param_1,param_2);
    return puVar1;
  case 6:
    puVar1 = (undefined4 *)thunk_FUN_100036c0(param_1,param_2);
    return puVar1;
  case 7:
    puVar1 = (undefined4 *)thunk_FUN_10003700((int)param_1,param_2);
    return puVar1;
  case 8:
    puVar1 = (undefined4 *)thunk_FUN_10003820((int)param_1,param_2);
    return puVar1;
  case 9:
    puVar1 = (undefined4 *)thunk_FUN_10003890((int)param_1,param_2);
    return puVar1;
  case 10:
    puVar1 = (undefined4 *)thunk_FUN_100038b0((int)param_1,param_2);
    return puVar1;
  case 0xb:
    puVar1 = (undefined4 *)thunk_FUN_100038d0((int)param_1,param_2);
    return puVar1;
  case 0xc:
    puVar1 = (undefined4 *)thunk_FUN_100045f0((int)param_1,param_2);
    return puVar1;
  case 0xd:
    puVar1 = (undefined4 *)thunk_FUN_100037f0((int)param_1,param_2);
    return puVar1;
  case 0xe:
    puVar1 = (undefined4 *)thunk_FUN_10002e80(param_1);
    return puVar1;
  case 0xf:
    puVar1 = (undefined4 *)thunk_FUN_10003a30((int)param_1);
    return puVar1;
  case 0x10:
    puVar1 = (undefined4 *)thunk_FUN_10003aa0((int)param_1,param_2);
    return puVar1;
  case 0x11:
    puVar1 = (undefined4 *)thunk_FUN_10003be0((int)param_1);
    return puVar1;
  case 0x12:
    puVar1 = (undefined4 *)thunk_FUN_10003df0((int)param_1,param_2);
    return puVar1;
  case 0x13:
    puVar1 = (undefined4 *)thunk_FUN_100041b0((int)param_1,param_2);
    return puVar1;
  case 0x14:
    puVar1 = (undefined4 *)thunk_FUN_10004490((int)param_1,param_2);
  }
  return puVar1;
}



/* ==== FUN_10002e30 @ 10002e30 ==== 
 * signature: int __stdcall FUN_10002e30(int * param_1, int param_2)
 * body: 10002e30-10002e66
 */

int FUN_10002e30(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = thunk_FUN_10005270(param_1,param_2,1);
  if (iVar2 == 0) {
    piVar1 = *(int **)(param_1[1] + 0x24);
    (**(code **)(*piVar1 + 0x58))(piVar1,*(int *)(param_1[1] + 0x48) + -1,param_2 + 0xc);
  }
  return iVar2;
}



/* ==== FUN_10002e80 @ 10002e80 ==== 
 * signature: int __stdcall FUN_10002e80(int * param_1)
 * body: 10002e80-10002f88
 */

int FUN_10002e80(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *unaff_EDI;
  int *piStack_2c;
  undefined1 *puStack_28;
  int local_18 [5];
  int iStack_4;
  
  puStack_28 = (undefined1 *)local_18;
  piStack_2c = (int *)&DAT_100134d0;
  iVar2 = (**(code **)**(undefined4 **)(param_1[1] + 8))(*(undefined4 **)(param_1[1] + 8));
  if (iVar2 == 0) {
    iVar2 = (**(code **)(*unaff_EDI + 0x18))(unaff_EDI,&stack0xffffffe0);
    (**(code **)(*piStack_2c + 8))(piStack_2c);
    if (iVar2 == 0) {
      iVar2 = (**(code **)(**(int **)(param_1[1] + 0x24) + 0x20))
                        (*(int **)(param_1[1] + 0x24),s_safePlayer_10015cc8,&stack0xffffffe4);
      if ((iVar2 == 0) &&
         (iVar2 = (**(code **)(*piStack_2c + 0xc))(piStack_2c,puStack_28,&stack0xffffffe0),
         iVar2 == 0)) {
        iVar2 = (**(code **)(**(int **)(param_1[1] + 0x24) + 0x34))
                          (*(int **)(param_1[1] + 0x24),&stack0xffffffe0,&stack0xffffffdc);
        iVar3 = (**(code **)(**(int **)(param_1[1] + 0x24) + 0x30))
                          (*(int **)(param_1[1] + 0x24),&piStack_2c);
        if (iVar2 == 0) {
          iVar2 = iVar3;
        }
      }
      (**(code **)(*piStack_2c + 8))(piStack_2c);
      if (iVar2 != 0) {
        return iVar2;
      }
      iVar2 = 0;
      if (local_18[0] != 0) {
        iVar2 = -0x7ffbffeb;
      }
    }
  }
  if (iVar2 == 0) {
    iVar2 = -0x7ffbf81e;
    if (1 < *(int *)(iStack_4 + 0x14)) {
      iVar2 = thunk_FUN_10005270(param_1,iStack_4,5);
    }
    if (iVar2 == 0) {
      piVar1 = *(int **)(param_1[1] + 0x24);
      (**(code **)(*piVar1 + 0x58))(piVar1,*(int *)(param_1[1] + 0x48) + -1,iStack_4 + 0xc);
    }
  }
  return iVar2;
}



/* ==== FUN_10002fd0 @ 10002fd0 ==== 
 * signature: int __stdcall FUN_10002fd0(int * param_1, int param_2)
 * body: 10002fd0-10003006
 */

int FUN_10002fd0(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = thunk_FUN_10005270(param_1,param_2,3);
  if (iVar2 == 0) {
    piVar1 = *(int **)(param_1[1] + 0x24);
    (**(code **)(*piVar1 + 0x58))(piVar1,*(int *)(param_1[1] + 0x48) + -1,param_2 + 0xc);
  }
  return iVar2;
}



/* ==== FUN_10003020 @ 10003020 ==== 
 * signature: int __stdcall FUN_10003020(int * param_1, int param_2)
 * body: 10003020-10003056
 */

int FUN_10003020(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = thunk_FUN_10005270(param_1,param_2,2);
  if (iVar2 == 0) {
    piVar1 = *(int **)(param_1[1] + 0x24);
    (**(code **)(*piVar1 + 0x58))(piVar1,*(int *)(param_1[1] + 0x48) + -1,param_2 + 0xc);
  }
  return iVar2;
}



/* ==== FUN_10003070 @ 10003070 ==== 
 * signature: undefined4 * __stdcall FUN_10003070(int param_1, int param_2)
 * body: 10003070-100031d4
 */

undefined4 * FUN_10003070(int param_1,int param_2)

{
  int *piVar1;
  bool bVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 unaff_ESI;
  int local_18;
  undefined4 local_14;
  undefined2 local_10;
  undefined4 local_c;
  undefined4 local_8;
  int local_4;
  
  iVar3 = FUN_10003230(param_1,s_Plugin_10015ce0,&local_4);
  if (iVar3 == 0) {
    bVar2 = false;
    if (local_4 == 0) {
      FUN_100032f0(param_1,param_2);
    }
    else {
      local_14 = DAT_10015cd8;
      local_10 = DAT_10015cdc;
      if ((*(int *)(*(int *)(param_1 + 4) + 0x34) == 0) &&
         (iVar3 = thunk_FUN_10007260(*(int *)(param_1 + 4)), iVar3 != 0)) {
        *(undefined4 *)(*(int *)(param_1 + 4) + 0x34) = 0;
      }
      if (*(int *)(*(int *)(param_1 + 4) + 0x34) == 0) {
        return (undefined4 *)0x0;
      }
      puVar4 = thunk_FUN_10004c30(param_1,param_2,1,&local_18,(int *)0x0);
      if (puVar4 != (undefined4 *)0x0) {
        return puVar4;
      }
      if (1 < *(int *)(param_2 + 0x14)) {
        local_c = *(undefined4 *)(*(int *)(param_2 + 0x18) + 8);
        local_8 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 0xc);
        piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
        iVar3 = (**(code **)(*piVar1 + 0x48))(piVar1);
        if (iVar3 == 0) {
          bVar2 = true;
        }
      }
      uVar5 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x20))();
      piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x34);
      (**(code **)(*piVar1 + 0x14))(piVar1,uVar5,unaff_ESI);
      piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x18);
      (**(code **)(*piVar1 + 0x24))(piVar1,local_18);
      piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x18);
      (**(code **)(*piVar1 + 0x14))(piVar1,unaff_ESI);
      if (bVar2) {
        piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
        (**(code **)(*piVar1 + 0x4c))(piVar1,&stack0xffffffd0);
        return (undefined4 *)0x0;
      }
    }
  }
  return (undefined4 *)0x0;
}



/* ==== FUN_10003230 @ 10003230 ==== 
 * signature: int __stdcall FUN_10003230(int param_1, undefined4 param_2, undefined4 * param_3)
 * body: 10003230-100032c9
 */

int FUN_10003230(int param_1,undefined4 param_2,undefined4 *param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  bool bVar5;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 *puStack_38;
  undefined *puStack_34;
  int *piStack_30;
  int local_24 [3];
  byte *pbStack_18;
  
  piStack_30 = local_24;
  local_24[0] = 0;
  *param_3 = 0;
  puStack_34 = &DAT_100130e0;
  puStack_38 = *(undefined4 **)(*(int *)(param_1 + 4) + 8);
  uStack_3c = 0x10003260;
  iVar2 = (**(code **)*puStack_38)();
  if (iVar2 == 0) {
    uStack_40 = (int *)&stack0xffffffd4;
    uStack_3c = 0x20;
    iVar2 = (**(code **)(*piStack_30 + 0xc))(piStack_30,1);
    (**(code **)(*uStack_40 + 8))(uStack_40);
    if (iVar2 == 0) {
      pbVar4 = (byte *)&uStack_40;
      do {
        bVar1 = *pbStack_18;
        bVar5 = bVar1 < *pbVar4;
        if (bVar1 != *pbVar4) {
LAB_100032b1:
          iVar3 = (1 - (uint)bVar5) - (uint)(bVar5 != 0);
          goto LAB_100032b6;
        }
        if (bVar1 == 0) break;
        bVar1 = pbStack_18[1];
        bVar5 = bVar1 < pbVar4[1];
        if (bVar1 != pbVar4[1]) goto LAB_100032b1;
        pbStack_18 = pbStack_18 + 2;
        pbVar4 = pbVar4 + 2;
      } while (bVar1 != 0);
      iVar3 = 0;
LAB_100032b6:
      if (iVar3 == 0) {
        *param_3 = 1;
      }
    }
  }
  return iVar2;
}



/* ==== FUN_100032f0 @ 100032f0 ==== 
 * signature: int __stdcall FUN_100032f0(int param_1, int param_2)
 * body: 100032f0-10003459
 */

int FUN_100032f0(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 unaff_ESI;
  int *piVar3;
  int *piVar4;
  undefined4 local_130;
  undefined1 auStack_12c [4];
  undefined4 local_128;
  undefined4 local_124;
  int local_120;
  undefined1 local_11c [24];
  char local_104 [260];
  
  local_130 = 0;
  FUN_100034c0(param_1,local_104,0x104,&local_120);
  if (local_120 == 0) {
    return 0;
  }
  if (*(int *)(param_2 + 0x14) < 1) {
    iVar2 = -0x7ffbf81f;
  }
  else {
    local_128 = **(undefined4 **)(param_2 + 0x18);
    local_124 = (*(undefined4 **)(param_2 + 0x18))[1];
    piVar4 = *(int **)(*(int *)(param_1 + 4) + 0x24);
    iVar2 = (**(code **)(*piVar4 + 0x48))();
    if (iVar2 == 0) {
      piVar3 = (int *)&stack0xfffffec8;
      puVar1 = *(undefined4 **)(*(int *)(param_1 + 4) + 8);
      iVar2 = (**(code **)*puVar1)(puVar1);
      if (iVar2 == 0) {
        iVar2 = (**(code **)(*piVar4 + 0x18))(piVar4,&stack0xfffffeb8);
        (*pcRamac401b80)(&DAT_100134d0);
        if (iVar2 == 0) {
          piVar4 = *(int **)(*(int *)(param_1 + 4) + 0x24);
          iVar2 = (**(code **)(*piVar4 + 0x20))(piVar4,&DAT_10015ce8,&local_130);
          if (iVar2 == 0) {
            piVar4 = *(int **)(*(int *)(param_1 + 4) + 0x24);
            iVar2 = (**(code **)(*piVar4 + 100))(piVar4,local_11c,&local_124);
            if (iVar2 != 0) goto LAB_1000341b;
            piVar4 = *(int **)(*(int *)(param_1 + 4) + 0x24);
            iVar2 = (**(code **)(*piVar4 + 100))(piVar4,unaff_ESI,auStack_12c);
          }
          if (iVar2 == 0) {
            iVar2 = (**(code **)(*piVar3 + 0x20))(piVar3,local_130,2,auStack_12c,0);
          }
        }
      }
LAB_1000341b:
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 8))(piVar3);
      }
      piVar4 = *(int **)(*(int *)(param_1 + 4) + 0x24);
      (**(code **)(*piVar4 + 0x4c))(piVar4,&stack0xfffffec0);
      return iVar2;
    }
  }
  return iVar2;
}



/* ==== FUN_100034c0 @ 100034c0 ==== 
 * signature: int __stdcall FUN_100034c0(int param_1, char * param_2, undefined4 param_3, undefined4 * param_4)
 * body: 100034c0-10003530
 */

int FUN_100034c0(int param_1,char *param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  int *local_4;
  
  local_4 = (int *)0x0;
  *param_4 = 0;
  *param_2 = '\0';
  iVar1 = thunk_FUN_100071b0(*(int *)(param_1 + 4),&local_4);
  if (iVar1 == 0) {
    iVar1 = (**(code **)(*local_4 + 0x20))(local_4,param_2,param_3,param_4);
  }
  if (local_4 != (int *)0x0) {
    (**(code **)(*local_4 + 8))(local_4);
  }
  if (*param_2 == '\0') {
    *param_4 = 0;
  }
  return iVar1;
}



/* ==== FUN_10003550 @ 10003550 ==== 
 * signature: int __stdcall FUN_10003550(int param_1, int param_2)
 * body: 10003550-10003673
 */

int FUN_10003550(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int local_4;
  
  if (*(int *)(param_2 + 0x14) == 1) {
    piVar4 = *(int **)(*(int *)(param_1 + 4) + 0x24);
    iVar2 = (**(code **)(*piVar4 + 0x28))(piVar4);
    if (iVar2 != 0) {
      return iVar2;
    }
    if (local_4 == 3) {
      piVar4 = *(int **)(*(int *)(param_1 + 4) + 0xc);
      piVar3 = (int *)(**(code **)(*piVar4 + 0xc))();
      if (piVar3 == (int *)0x0) {
        return -0x7ffbfffe;
      }
      piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
      piVar5 = piVar3;
      iVar2 = (**(code **)(*piVar1 + 0x44))(piVar1,&stack0xffffffec,piVar3,0x1000);
      if ((iVar2 == 0) &&
         (iVar2 = thunk_FUN_100071b0(*(int *)(param_1 + 4),(undefined4 *)&stack0xffffffd8),
         iVar2 == 0)) {
        iVar2 = (**(code **)(*piVar4 + 0x34))(piVar4,piVar3);
        (**(code **)(*piVar5 + 8))(piVar5);
      }
      piVar4 = *(int **)(*(int *)(param_1 + 4) + 0xc);
      (**(code **)(*piVar4 + 0x10))(piVar4,piVar3);
      return iVar2;
    }
  }
  iVar2 = thunk_FUN_10005aa0(param_1,param_2);
  if (-1 < iVar2) {
    if (*(int *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + iVar2 * 0x40) == 6) {
      thunk_FUN_10006a50(param_1,iVar2);
    }
    piVar4 = (int *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + iVar2 * 0x40);
    if ((*piVar4 == 3) && (piVar4[0xe] != 0)) {
      thunk_FUN_100070c0(param_1,iVar2);
    }
    thunk_FUN_10004a10(param_1,iVar2);
  }
  return 0;
}



/* ==== FUN_100036c0 @ 100036c0 ==== 
 * signature: undefined4 __stdcall FUN_100036c0(int * param_1, int param_2)
 * body: 100036c0-100036f2
 */

undefined4 FUN_100036c0(int *param_1,int param_2)

{
  int *piVar1;
  
  if (*(int *)(param_1[1] + 0x3c) == 0) {
    thunk_FUN_100072c0(param_1);
  }
  piVar1 = *(int **)(param_1[1] + 0x24);
  (**(code **)(*piVar1 + 0x58))(piVar1,*(int *)(param_1[1] + 0x48) + -1,param_2 + 0xc);
  return 0;
}



/* ==== FUN_10003700 @ 10003700 ==== 
 * signature: undefined4 __stdcall FUN_10003700(int param_1, int param_2)
 * body: 10003700-10003789
 */

undefined4 FUN_10003700(int param_1,int param_2)

{
  int *piVar1;
  bool bVar2;
  int iVar3;
  undefined3 extraout_var;
  undefined *puVar4;
  uint uVar5;
  
  iVar3 = thunk_FUN_10005aa0(param_1,param_2);
  if ((iVar3 < 0) ||
     (((iVar3 = iVar3 * 0x40 + **(int **)(*(int *)(param_1 + 4) + 0x54), *(int *)(iVar3 + 4) == 1 &&
       (*(int *)(iVar3 + 0x18) == 0)) || (uVar5 = *(uint *)(iVar3 + 0x18), uVar5 == 0x800412e0)))) {
    puVar4 = &DAT_10015cf4;
  }
  else if (uVar5 == 0) {
    puVar4 = &DAT_10015cf0;
  }
  else {
    bVar2 = FUN_100037b0(uVar5);
    if (CONCAT31(extraout_var,bVar2) != 0) {
      uVar5 = uVar5 & 0xffff;
    }
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
    (**(code **)(*piVar1 + 0x58))(piVar1,uVar5,param_2 + 0xc);
    puVar4 = (undefined *)0x0;
  }
  if (puVar4 != (undefined *)0x0) {
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
    (**(code **)(*piVar1 + 100))(piVar1,puVar4,param_2 + 0xc);
  }
  return 0;
}



/* ==== FUN_100037b0 @ 100037b0 ==== 
 * signature: bool __stdcall FUN_100037b0(uint param_1)
 * body: 100037b0-100037d7
 */

bool FUN_100037b0(uint param_1)

{
  if ((param_1 & 0x80040000) != 0x80040000) {
    return false;
  }
  return (param_1 & 0x7ffb0000) == 0;
}



/* ==== FUN_100037f0 @ 100037f0 ==== 
 * signature: undefined4 __stdcall FUN_100037f0(int param_1, int param_2)
 * body: 100037f0-1000380e
 */

undefined4 FUN_100037f0(int param_1,int param_2)

{
  int *piVar1;
  
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
  (**(code **)(*piVar1 + 0x58))(piVar1,1,param_2 + 0xc);
  return 0;
}



/* ==== FUN_10003820 @ 10003820 ==== 
 * signature: undefined4 __stdcall FUN_10003820(int param_1, int param_2)
 * body: 10003820-1000386e
 */

undefined4 FUN_10003820(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = 1;
  thunk_FUN_10005f30(param_1,0);
  iVar2 = thunk_FUN_10005aa0(param_1,param_2);
  if ((-1 < iVar2) && (*(int *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 4 + iVar2 * 0x40) == 1))
  {
    uVar3 = 0;
  }
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
  (**(code **)(*piVar1 + 0x58))(piVar1,uVar3,param_2 + 0xc);
  return 0;
}



/* ==== FUN_10003890 @ 10003890 ==== 
 * signature: undefined4 __stdcall FUN_10003890(int param_1, int param_2)
 * body: 10003890-100038a5
 */

undefined4 FUN_10003890(int param_1,int param_2)

{
  thunk_FUN_10005ad0(param_1,param_2,0);
  return 0;
}



/* ==== FUN_100038b0 @ 100038b0 ==== 
 * signature: undefined4 __stdcall FUN_100038b0(int param_1, int param_2)
 * body: 100038b0-100038c5
 */

undefined4 FUN_100038b0(int param_1,int param_2)

{
  thunk_FUN_10005ad0(param_1,param_2,1);
  return 0;
}



/* ==== FUN_100038d0 @ 100038d0 ==== 
 * signature: undefined4 __stdcall FUN_100038d0(int param_1, int param_2)
 * body: 100038d0-100038e5
 */

undefined4 FUN_100038d0(int param_1,int param_2)

{
  thunk_FUN_10005ad0(param_1,param_2,2);
  return 0;
}



/* ==== FUN_100038f0 @ 100038f0 ==== 
 * signature: int __stdcall FUN_100038f0(int param_1, int param_2)
 * body: 100038f0-100039ec
 */

int FUN_100038f0(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  int iStack_4;
  
  local_10 = 0;
  if (*(int *)(param_2 + 0x14) < 1) {
    iVar2 = -0x7ffbf81f;
  }
  else {
    local_c = **(undefined4 **)(param_2 + 0x18);
    local_8 = (*(undefined4 **)(param_2 + 0x18))[1];
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
    iVar2 = (**(code **)(*piVar1 + 0x48))(piVar1,&local_c,&local_10);
  }
  if (iVar2 != 0) {
    return iVar2;
  }
  iVar2 = 0;
  if (*(int *)(*(int *)(param_1 + 4) + 0x34) == 0) {
    iVar2 = thunk_FUN_10007260(*(int *)(param_1 + 4));
    if (iVar2 != 0) {
      *(undefined4 *)(*(int *)(param_1 + 4) + 0x34) = 0;
    }
  }
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x34);
  if (piVar1 != (int *)0x0) {
    iVar2 = (**(code **)(*piVar1 + 0x18))(piVar1,local_10);
  }
  if ((iVar2 == -0x7ffbef70) || (*(int *)(*(int *)(param_1 + 4) + 0x34) == 0)) {
    iVar2 = FUN_10003230(param_1,s_Author_10015cfc,&iStack_4);
    if ((iVar2 == 0) && (iStack_4 != 0)) {
      piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
      (**(code **)(*piVar1 + 0xc))(piVar1,local_10);
      piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
      (**(code **)(*piVar1 + 0xc))(piVar1,&DAT_10015cf8);
    }
  }
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
  (**(code **)(*piVar1 + 0x4c))(piVar1,&local_c);
  return iVar2;
}



/* ==== FUN_10003a30 @ 10003a30 ==== 
 * signature: int __stdcall FUN_10003a30(int param_1)
 * body: 10003a30-10003a89
 */

int FUN_10003a30(int param_1)

{
  int iVar1;
  int *piVar2;
  int *local_8;
  int local_4;
  
  iVar1 = thunk_FUN_100071b0(*(int *)(param_1 + 4),&local_8);
  if (iVar1 == 0) {
    piVar2 = &local_4;
    iVar1 = (**(code **)(*local_8 + 0x18))();
    (**(code **)(*piVar2 + 8))(piVar2);
    if (iVar1 == 0) {
      iVar1 = (**(code **)(*piVar2 + 0x30))(piVar2);
      (**(code **)(*local_8 + 8))(local_8);
    }
  }
  return iVar1;
}



/* ==== FUN_10003aa0 @ 10003aa0 ==== 
 * signature: int __stdcall FUN_10003aa0(int param_1, int param_2)
 * body: 10003aa0-10003b9e
 */

int FUN_10003aa0(int param_1,int param_2)

{
  int *piVar1;
  bool bVar2;
  int iVar3;
  int unaff_ESI;
  int *unaff_EDI;
  int *piStack_14;
  undefined1 local_10 [4];
  int *local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  bVar2 = false;
  if (0 < *(int *)(param_2 + 0x14)) {
    bVar2 = true;
    local_8 = **(undefined4 **)(param_2 + 0x18);
    local_4 = (*(undefined4 **)(param_2 + 0x18))[1];
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
    iVar3 = (**(code **)(*piVar1 + 0x34))(piVar1,&local_8,local_10);
    if (iVar3 != 0) {
      return iVar3;
    }
  }
  iVar3 = thunk_FUN_100071b0(*(int *)(param_1 + 4),&local_c);
  if (iVar3 == 0) {
    iVar3 = (**(code **)(*local_c + 0x18))(local_c,&piStack_14);
    (**(code **)(*piStack_14 + 8))(piStack_14);
    if (iVar3 == 0) {
      if (bVar2) {
        iVar3 = (**(code **)(*unaff_EDI + 0x18))(unaff_EDI,unaff_ESI << 10);
      }
      if (iVar3 == 0) {
        iVar3 = (**(code **)(*unaff_EDI + 0x1c))(unaff_EDI,&stack0xffffffe4);
      }
      (**(code **)(*unaff_EDI + 8))(unaff_EDI);
      if (iVar3 == 0) {
        piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
        (**(code **)(*piVar1 + 0x58))(piVar1,unaff_EDI,param_2 + 0xc);
      }
    }
  }
  return iVar3;
}



/* ==== FUN_10003be0 @ 10003be0 ==== 
 * signature: int __stdcall FUN_10003be0(int param_1)
 * body: 10003be0-10003d7f
 */

int FUN_10003be0(int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int unaff_EBX;
  int *unaff_EBP;
  int *unaff_ESI;
  int *unaff_EDI;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  undefined4 *puVar8;
  int *piStack_24;
  int iStack_20;
  int aiStack_1c [2];
  undefined4 local_14;
  undefined4 uStack_10;
  int local_c [2];
  int iStack_4;
  
  bVar1 = false;
  iVar2 = FUN_10003230(param_1,s_Plugin_10015ce0,local_c);
  if ((iVar2 == 0) && (local_c[0] != 0)) {
    return 0;
  }
  puVar8 = &local_14;
  piVar6 = (int *)&DAT_10015d0c;
  piVar5 = *(int **)(*(int *)(param_1 + 4) + 0x24);
  iVar2 = (**(code **)(*piVar5 + 0x20))();
  if ((iVar2 == 0) &&
     (piVar4 = *(int **)(*(int *)(param_1 + 4) + 0x24),
     iVar2 = (**(code **)(*piVar4 + 0x20))(piVar4,s_always_10015d04,aiStack_1c), iVar2 == 0)) {
    if (0 < *(int *)(iStack_4 + 0x14)) {
      bVar1 = true;
      local_14 = **(undefined4 **)(iStack_4 + 0x18);
      uStack_10 = (*(undefined4 **)(iStack_4 + 0x18))[1];
      piVar4 = *(int **)(*(int *)(param_1 + 4) + 0x24);
      iVar3 = (**(code **)(*piVar4 + 0x38))(piVar4,&local_14,&stack0xffffffd8);
      if (iVar3 != 0) goto LAB_10003d59;
      if (unaff_EBX == iStack_20) {
        unaff_ESI = (int *)0x0;
      }
      else {
        if (unaff_EBX != aiStack_1c[0]) goto LAB_10003d59;
        unaff_ESI = (int *)0x1;
      }
    }
    iVar2 = thunk_FUN_100071b0(*(int *)(param_1 + 4),&piStack_24);
    if (iVar2 == 0) {
      piVar4 = (int *)&stack0xffffffd0;
      iVar2 = (**(code **)(*piStack_24 + 0x18))(piStack_24);
      (**(code **)(*unaff_ESI + 8))(unaff_ESI);
      if (iVar2 != 0) {
        return iVar2;
      }
      if (bVar1) {
        iVar2 = (**(code **)(*piVar6 + 0x20))(piVar6,puVar8);
        piVar7 = piVar6;
      }
      else {
        iVar2 = (**(code **)(*piVar6 + 0x24))(piVar6,&stack0xffffffc8);
        piVar7 = piVar6;
        if (((iVar2 == 0) && (piVar7 = unaff_EBP, piVar5 != (int *)0x0)) &&
           (piVar7 = unaff_EDI, piVar5 != (int *)0x1)) {
          iVar2 = -0x7ffbf82e;
          piVar7 = piVar6;
        }
      }
      (**(code **)(*piVar4 + 8))(piVar4);
      piVar6 = piVar7;
    }
    else {
      iVar2 = -0x7ffbf82f;
    }
  }
LAB_10003d59:
  if (iVar2 == 0) {
    piVar4 = *(int **)(*(int *)(param_1 + 4) + 0x24);
    iVar2 = (**(code **)(*piVar4 + 0x5c))(piVar4,unaff_EBX,iStack_4 + 0xc,piVar5,piVar6);
  }
  return iVar2;
}



/* ==== FUN_10003df0 @ 10003df0 ==== 
 * signature: int __stdcall FUN_10003df0(int param_1, int param_2)
 * body: 10003df0-100040e3
 */

int FUN_10003df0(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int *local_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 local_60;
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  int local_50;
  int iStack_4c;
  int local_48;
  int iStack_44;
  undefined4 auStack_40 [15];
  undefined1 uStack_1;
  
  local_6c = (int *)0x0;
  local_60 = 0;
  iVar2 = FUN_10003230(param_1,s_Plugin_10015ce0,&local_50);
  if ((iVar2 == 0) && (iVar2 = 0, local_50 != 0)) goto LAB_100040c7;
  if (*(int *)(param_2 + 0x14) == 0) {
    iVar2 = -0x7ffbf81b;
    goto LAB_100040c7;
  }
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
  iVar2 = (**(code **)(*piVar1 + 0x20))(piVar1,&DAT_10015d28,&local_48);
  if (iVar2 == 0) {
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
    iVar2 = (**(code **)(*piVar1 + 0x20))(piVar1,&DAT_10015d24,&iStack_4c);
    if (iVar2 == 0) {
      piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
      iVar2 = (**(code **)(*piVar1 + 0x20))(piVar1,&DAT_10015d1c,&iStack_44);
      goto LAB_10003e8f;
    }
  }
  else {
LAB_10003e8f:
    if (iVar2 != 0) goto LAB_100040c7;
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
    iVar2 = (**(code **)(*piVar1 + 0x20))(piVar1,&DAT_10015d14,&iStack_58);
  }
  if (iVar2 == 0) {
    uStack_68 = **(undefined4 **)(param_2 + 0x18);
    uStack_64 = (*(undefined4 **)(param_2 + 0x18))[1];
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
    iVar2 = (**(code **)(*piVar1 + 0x38))(piVar1,&uStack_68,&iStack_5c);
    if (iVar2 == 0) {
      if (iStack_5c == iStack_4c) {
        uVar3 = 1;
      }
      else if (iStack_5c == local_48) {
        uVar3 = 2;
      }
      else {
        uVar3 = auStack_40[0];
        if (iStack_5c != iStack_58) {
          iVar2 = -0x7ffbf826;
          goto LAB_100040c7;
        }
      }
      iVar2 = thunk_FUN_100071b0(*(int *)(param_1 + 4),&local_6c);
      if (iVar2 == 0) {
        if (*(int *)(param_2 + 0x14) == 1) {
          if (iStack_5c != iStack_58) {
            iVar2 = (**(code **)(*local_6c + 0x28))(local_6c,uVar3,auStack_40,&local_60);
            if (iVar2 == 0) {
              piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
              iVar2 = (**(code **)(*piVar1 + 100))(piVar1,auStack_40,param_2 + 0xc);
              uStack_1 = 0;
            }
            goto LAB_100040c7;
          }
        }
        else {
          iVar2 = *(int *)(param_2 + 0x18);
          if (*(int *)(param_2 + 0x14) != 2) {
            uStack_68 = *(undefined4 *)(iVar2 + 8);
            uStack_64 = *(undefined4 *)(iVar2 + 0xc);
            piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
            iVar2 = (**(code **)(*piVar1 + 0x44))(piVar1,&uStack_68,auStack_40,0x40);
            if (iVar2 == 0) {
              uStack_68 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 0x10);
              uStack_64 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 0x14);
              piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
              iVar2 = (**(code **)(*piVar1 + 0x34))(piVar1,&uStack_68,&local_60);
              if (iVar2 == 0) {
                (**(code **)(*local_6c + 0x24))(local_6c,uVar3,auStack_40,local_60);
              }
            }
            goto LAB_100040c7;
          }
          uStack_68 = *(undefined4 *)(iVar2 + 8);
          uStack_64 = *(undefined4 *)(iVar2 + 0xc);
          piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
          iVar2 = (**(code **)(*piVar1 + 0x38))(piVar1,&uStack_68,&iStack_54);
          if (iVar2 != 0) {
            iVar2 = -0x7ffbf826;
            goto LAB_100040c7;
          }
          if (iStack_44 == iStack_54) {
            iVar2 = (**(code **)(*local_6c + 0x28))(local_6c,uVar3,auStack_40,&local_60);
            if (iVar2 == 0) {
              piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
              iVar2 = (**(code **)(*piVar1 + 0x58))(piVar1,local_60,param_2 + 0xc);
            }
            goto LAB_100040c7;
          }
          if (iStack_58 != iStack_54) {
            iVar2 = -0x7ffbf826;
            goto LAB_100040c7;
          }
        }
        iVar2 = (**(code **)(*local_6c + 0x2c))(local_6c,1);
        if (iVar2 == 0) {
          iVar2 = (**(code **)(*local_6c + 0x2c))(local_6c,2);
        }
      }
    }
    else {
      iVar2 = -0x7ffbf826;
    }
  }
LAB_100040c7:
  if (local_6c != (int *)0x0) {
    (**(code **)(*local_6c + 8))(local_6c);
  }
  return iVar2;
}



/* ==== FUN_100041b0 @ 100041b0 ==== 
 * signature: int __stdcall FUN_100041b0(int param_1, int param_2)
 * body: 100041b0-100043f5
 */

int FUN_100041b0(int param_1,int param_2)

{
  int iVar1;
  int *unaff_EDI;
  int *piVar2;
  int *local_234;
  int iStack_230;
  int iStack_22c;
  int iStack_228;
  int local_224;
  undefined1 local_220 [4];
  undefined1 auStack_21c [4];
  undefined4 uStack_218;
  undefined1 auStack_214 [4];
  undefined4 uStack_210;
  undefined4 uStack_20c;
  int aiStack_208 [65];
  undefined1 auStack_104 [260];
  
  local_234 = (int *)0x0;
  iVar1 = FUN_10003230(param_1,s_Plugin_10015ce0,&local_224);
  if ((((iVar1 != 0) || (iVar1 = 0, local_224 == 0)) &&
      (piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x24),
      iVar1 = (**(code **)(*piVar2 + 0x20))(piVar2,s_enable_10015d30,local_220), iVar1 == 0)) &&
     (iVar1 = thunk_FUN_100071b0(*(int *)(param_1 + 4),&local_234), iVar1 == 0)) {
    if (*(int *)(param_2 + 0x14) < 1) {
      iVar1 = (**(code **)(*local_234 + 0x20))(local_234,auStack_104,0x104,0);
      if (iVar1 == 0) {
        piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x24);
        iVar1 = (**(code **)(*piVar2 + 100))(piVar2,auStack_104,param_2 + 0xc);
      }
    }
    else {
      iStack_22c = **(int **)(param_2 + 0x18);
      iStack_228 = (*(int **)(param_2 + 0x18))[1];
      piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x24);
      iVar1 = (**(code **)(*piVar2 + 0x38))(piVar2,&iStack_22c,auStack_21c);
      if ((iVar1 == 0) && (iStack_228 == iStack_22c)) {
        iVar1 = (**(code **)(*unaff_EDI + 0x20))(unaff_EDI,auStack_214,0x104,&local_224);
        if (iVar1 == 0) {
          if (*(int *)(param_2 + 0x14) < 2) {
            piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x24);
            iVar1 = (**(code **)(*piVar2 + 0x58))(piVar2,uStack_218,param_2 + 0xc);
          }
          else {
            uStack_210 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 8);
            uStack_20c = *(undefined4 *)(*(int *)(param_2 + 0x18) + 0xc);
            piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x24);
            iVar1 = (**(code **)(*piVar2 + 0x34))(piVar2,&uStack_210,&iStack_230);
            if (iVar1 == 0) {
              if (iStack_230 != 0) {
                iStack_230 = 1;
              }
              iVar1 = (**(code **)(*local_234 + 0x1c))(local_234,aiStack_208,iStack_230);
              if (iVar1 == 0) {
                piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x24);
                iVar1 = (**(code **)(*piVar2 + 0x58))(piVar2,iStack_230,param_2 + 0xc);
              }
            }
          }
        }
      }
      else {
        local_234 = *(int **)(*(int *)(param_2 + 0x18) + 4);
        piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x24);
        iVar1 = (**(code **)(*piVar2 + 0x48))(piVar2,&stack0xfffffdc8,local_220);
        if (iVar1 == 0) {
          piVar2 = aiStack_208;
          iVar1 = (**(code **)(*local_234 + 0x20))(local_234,0,0);
          if (iVar1 == 0) {
            iVar1 = (**(code **)(*piVar2 + 0x1c))(piVar2,local_224,uStack_218);
          }
          piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x24);
          (**(code **)(*piVar2 + 0x4c))(piVar2,&stack0xfffffdc4);
        }
      }
    }
  }
  if (local_234 != (int *)0x0) {
    (**(code **)(*local_234 + 8))(local_234);
  }
  return iVar1;
}



/* ==== FUN_10004490 @ 10004490 ==== 
 * signature: int __stdcall FUN_10004490(int param_1, int param_2)
 * body: 10004490-1000459e
 */

int FUN_10004490(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 unaff_EBX;
  int *local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_10 = (int *)0x0;
  iVar2 = thunk_FUN_100071b0(*(int *)(param_1 + 4),&local_10);
  if (iVar2 == 0) {
    if (*(int *)(param_2 + 0x14) == 0) {
      local_c = 2;
      (**(code **)(*local_10 + 0x30))(local_10,&local_c);
      piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
      iVar2 = (**(code **)(*piVar1 + 0x58))(piVar1,unaff_EBX,&local_10);
      if (iVar2 == 0) {
        *(undefined4 *)(param_2 + 0xc) = local_8;
        *(undefined4 *)(param_2 + 0x10) = local_4;
      }
    }
    else if (*(int *)(param_2 + 0x14) == 1) {
      local_8 = **(undefined4 **)(param_2 + 0x18);
      local_4 = (*(undefined4 **)(param_2 + 0x18))[1];
      piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
      iVar2 = (**(code **)(*piVar1 + 0x34))(piVar1,&local_8,&local_c);
      if (iVar2 == 0) {
        (**(code **)(*local_10 + 0x30))(local_10,&local_c);
        piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
        iVar2 = (**(code **)(*piVar1 + 0x58))(piVar1,unaff_EBX,&local_10);
        if (iVar2 == 0) {
          *(undefined4 *)(param_2 + 0xc) = local_8;
          *(undefined4 *)(param_2 + 0x10) = local_4;
        }
      }
    }
    else {
      iVar2 = -0x7ffbf81f;
    }
  }
  if (local_10 != (int *)0x0) {
    (**(code **)(*local_10 + 8))(local_10);
  }
  return iVar2;
}



/* ==== FUN_100045f0 @ 100045f0 ==== 
 * signature: int __stdcall FUN_100045f0(int param_1, int param_2)
 * body: 100045f0-100046fd
 */

int FUN_100045f0(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 unaff_EDI;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  int iStack_4;
  
  local_10 = 0;
  if (*(int *)(param_2 + 0x14) < 1) {
    iVar2 = -0x7ffbf81f;
  }
  else {
    local_c = **(undefined4 **)(param_2 + 0x18);
    local_8 = (*(undefined4 **)(param_2 + 0x18))[1];
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
    iVar2 = (**(code **)(*piVar1 + 0x48))(piVar1,&local_c,&local_10);
  }
  if (iVar2 != 0) {
    return iVar2;
  }
  iVar2 = 0;
  if (*(int *)(*(int *)(param_1 + 4) + 0x34) == 0) {
    iVar2 = thunk_FUN_10007260(*(int *)(param_1 + 4));
    if (iVar2 != 0) {
      *(undefined4 *)(*(int *)(param_1 + 4) + 0x34) = 0;
    }
  }
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x34);
  if (piVar1 != (int *)0x0) {
    iVar2 = (**(code **)(*piVar1 + 0x20))(piVar1,local_10);
  }
  if ((iVar2 == -0x7ffbef70) || (*(int *)(*(int *)(param_1 + 4) + 0x34) == 0)) {
    iVar2 = FUN_10003230(param_1,s_Author_10015cfc,&iStack_4);
    if ((iVar2 == 0) && (iStack_4 != 0)) {
      piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
      (**(code **)(*piVar1 + 0xc))(piVar1,s_externalEvent__10015d38);
      piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
      (**(code **)(*piVar1 + 0xc))(piVar1,unaff_EDI);
      piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
      (**(code **)(*piVar1 + 0xc))(piVar1,&DAT_10015cf8);
    }
  }
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
  (**(code **)(*piVar1 + 0x4c))(piVar1,&local_c);
  return iVar2;
}



/* ==== FUN_10004750 @ 10004750 ==== 
 * signature: undefined4 __stdcall FUN_10004750(int param_1)
 * body: 10004750-1000475f
 */

undefined4 FUN_10004750(int param_1)

{
  *(undefined4 *)(param_1 + 0x18) = 0;
  return 0;
}



/* ==== FUN_10004770 @ 10004770 ==== 
 * signature: undefined __stdcall FUN_10004770(void)
 * body: 10004770-10004772
 */

void FUN_10004770(void)

{
  return;
}



/* ==== FUN_10004780 @ 10004780 ==== 
 * signature: undefined4 __stdcall FUN_10004780(int param_1, int * param_2, undefined4 * param_3, int param_4)
 * body: 10004780-1000480a
 */

undefined4 FUN_10004780(int param_1,int *param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  
  iVar1 = thunk_FUN_10002000(param_2,(int *)&DAT_100133f0);
  if (iVar1 != 0) {
    thunk_FUN_10005f30(param_4,1);
    return 0;
  }
  iVar1 = thunk_FUN_10002000(param_2,(int *)&DAT_10013410);
  if (iVar1 != 0) {
    thunk_FUN_10007040(param_4);
    return 0;
  }
  iVar1 = thunk_FUN_10002000(param_2,(int *)&DAT_100137c0);
  if (iVar1 != 0) {
    if (param_3[1] == 3) {
      *(undefined4 *)(*(int *)(param_1 + 4) + 0x18) = *param_3;
      return 0;
    }
    iVar1 = *(int *)(*(int *)(param_1 + 4) + 0x18);
    if (iVar1 != 0) {
      thunk_FUN_10006980(iVar1,param_3);
    }
  }
  return 0;
}



/* ==== FUN_10004830 @ 10004830 ==== 
 * signature: int __stdcall FUN_10004830(int param_1, undefined4 param_2, int * param_3)
 * body: 10004830-100048d5
 */

int FUN_10004830(int param_1,undefined4 param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 unaff_ESI;
  int *unaff_retaddr;
  
  FUN_10005220(param_1);
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 8);
  iVar2 = (**(code **)(*piVar1 + 0xc))(piVar1,&DAT_100135f0,&DAT_100135d0,param_3);
  if ((((iVar2 == 0) && (piVar1 = (int *)*param_3, piVar1 != (int *)0x0)) &&
      (iVar2 = (**(code **)(*piVar1 + 0x10))(piVar1,unaff_ESI), iVar2 == 0)) &&
     (((iVar2 = (**(code **)(*(int *)*param_3 + 0x18))((int *)*param_3,0,unaff_retaddr), iVar2 == 0
       && (unaff_retaddr != (int *)0x0)) &&
      (iVar2 = (**(code **)(*(int *)*unaff_retaddr + 0xc))((int *)*unaff_retaddr,0,0), iVar2 == 0)))
     ) {
    return 0;
  }
  piVar1 = (int *)*param_3;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  *param_3 = 0;
  piVar1 = (int *)*unaff_retaddr;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  *unaff_retaddr = 0;
  return iVar2;
}



/* ==== FUN_10004900 @ 10004900 ==== 
 * signature: undefined __stdcall FUN_10004900(int param_1, int param_2)
 * body: 10004900-100049d0
 */

void FUN_10004900(int param_1,int param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 local_40 [4];
  int *local_30;
  int *local_2c;
  int local_24;
  int iStack_20;
  int iStack_1c;
  int local_18;
  int iStack_14;
  int iStack_10;
  
  piVar2 = *(int **)(param_1 + 0x18);
  puVar1 = (undefined4 *)(**(int **)(param_1 + 0x54) + param_2 * 0x40);
  puVar4 = puVar1;
  puVar5 = local_40;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  puVar1[5] = 0;
  puVar1[4] = 0;
  puVar1[7] = 0;
  puVar1[10] = 0;
  puVar1[8] = 0;
  puVar1[9] = 0;
  puVar1[0xb] = 0;
  puVar1[0xc] = 0;
  if (local_2c != (int *)0x0) {
    (**(code **)(*local_2c + 8))(local_2c);
  }
  if (local_30 != (int *)0x0) {
    (**(code **)(*local_30 + 8))(local_30);
  }
  if (local_24 != 0) {
    (**(code **)(*piVar2 + 0x14))(piVar2,local_24);
  }
  if (local_18 != 0) {
    (**(code **)(*piVar2 + 0x14))(piVar2,local_18);
  }
  if (iStack_20 != 0) {
    (**(code **)(*piVar2 + 0x14))(piVar2,iStack_20);
  }
  if (iStack_1c != 0) {
    (**(code **)(*piVar2 + 0x14))(piVar2,iStack_1c);
  }
  if (iStack_14 != 0) {
    (**(code **)(*piVar2 + 0x14))(piVar2,iStack_14);
  }
  if (iStack_10 != 0) {
    (**(code **)(*piVar2 + 0x14))(piVar2,iStack_10);
  }
  return;
}



/* ==== FUN_10004a10 @ 10004a10 ==== 
 * signature: undefined4 __stdcall FUN_10004a10(int param_1, int param_2)
 * body: 10004a10-10004a31
 */

undefined4 FUN_10004a10(int param_1,int param_2)

{
  FUN_10004a40(param_1,param_2);
  thunk_FUN_10004900(*(int *)(param_1 + 4),param_2);
  return 0;
}



/* ==== FUN_10004a40 @ 10004a40 ==== 
 * signature: undefined __stdcall FUN_10004a40(int param_1, int param_2)
 * body: 10004a40-10004a87
 */

void FUN_10004a40(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = param_2 * 0x40;
  *(undefined4 *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 8 + iVar1) =
       *(undefined4 *)(*(int *)(param_1 + 4) + 0x50);
  *(undefined4 *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 4 + iVar1) = 3;
  *(undefined4 *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + iVar1) = 0;
  *(int *)(*(int *)(param_1 + 4) + 0x50) = param_2;
  return;
}



/* ==== FUN_10004aa0 @ 10004aa0 ==== 
 * signature: undefined4 __stdcall FUN_10004aa0(int param_1, int * param_2)
 * body: 10004aa0-10004b5b
 */

undefined4 FUN_10004aa0(int param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)(param_1 + 4);
  iVar3 = *(int *)(iVar2 + 0x50);
  if (iVar3 < 0) {
    iVar2 = (**(code **)(**(int **)(iVar2 + 0x18) + 0x1c))
                      (*(int **)(iVar2 + 0x18),*(undefined4 *)(iVar2 + 0x54),
                       (*(int *)(iVar2 + 0x4c) + 2) * 0x40);
    if (iVar2 == 0) {
      return 0x80040002;
    }
    iVar3 = *(int *)(*(int *)(param_1 + 4) + 0x4c);
    *(int *)(*(int *)(param_1 + 4) + 0x4c) = iVar3 + 2;
    puVar1 = (undefined4 *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x40 + iVar3 * 0x40);
    puVar1[2] = *(undefined4 *)(*(int *)(param_1 + 4) + 0x50);
    *(int *)(*(int *)(param_1 + 4) + 0x50) = iVar3 + 1;
    puVar1[1] = 3;
    *puVar1 = 0;
    puVar1[4] = 0;
    puVar1[5] = 0;
    puVar1[6] = 0;
    puVar1[7] = 0;
    puVar1[10] = 0;
    puVar1[8] = 0;
    puVar1[9] = 0;
    puVar1[0xb] = 0;
    puVar1[3] = 0;
    puVar1[0xd] = 0;
    puVar1[0xe] = 0;
    puVar1[0xc] = 0;
  }
  else {
    *(undefined4 *)(iVar2 + 0x50) = *(undefined4 *)(**(int **)(iVar2 + 0x54) + 8 + iVar3 * 0x40);
  }
  *param_2 = iVar3;
  return 0;
}



/* ==== FUN_10004b90 @ 10004b90 ==== 
 * signature: int __stdcall FUN_10004b90(int param_1, char * param_2)
 * body: 10004b90-10004c0e
 */

int FUN_10004b90(int param_1,char *param_2)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  
  if (param_2 == (char *)0x0) {
    return 0;
  }
  uVar5 = 0xffffffff;
  pcVar4 = param_2;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x18);
  iVar3 = (**(code **)(*piVar2 + 0xc))(piVar2,~uVar5);
  if (iVar3 != 0) {
    piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x18);
    pcVar4 = (char *)(**(code **)(*piVar2 + 0x20))(piVar2,iVar3);
    uVar5 = 0xffffffff;
    do {
      pcVar7 = param_2;
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      pcVar7 = param_2 + 1;
      cVar1 = *param_2;
      param_2 = pcVar7;
    } while (cVar1 != '\0');
    uVar5 = ~uVar5;
    pcVar7 = pcVar7 + -uVar5;
    for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined4 *)pcVar4 = *(undefined4 *)pcVar7;
      pcVar7 = pcVar7 + 4;
      pcVar4 = pcVar4 + 4;
    }
    for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pcVar4 = *pcVar7;
      pcVar7 = pcVar7 + 1;
      pcVar4 = pcVar4 + 1;
    }
    piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x18);
    (**(code **)(*piVar2 + 0x24))(piVar2,iVar3);
  }
  return iVar3;
}



/* ==== FUN_10004c30 @ 10004c30 ==== 
 * signature: undefined4 * __stdcall FUN_10004c30(int param_1, int param_2, int param_3, int * param_4, int * param_5)
 * body: 10004c30-10004dca
 */

undefined4 * FUN_10004c30(int param_1,int param_2,int param_3,int *param_4,int *param_5)

{
  undefined4 *puVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  undefined3 extraout_var;
  char *pcVar5;
  int *piVar6;
  char *unaff_EBX;
  int *unaff_ESI;
  undefined1 auStack_14 [4];
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  *param_4 = 0;
  if (param_5 != (int *)0x0) {
    *param_5 = 0;
  }
  if (*(int *)(param_2 + 0x14) < param_3) {
    return (undefined4 *)(-0x7ffbf81e - (uint)(param_3 == 1));
  }
  local_10 = 0;
  local_c = 0;
  local_4 = *(undefined4 *)(*(int *)(param_2 + 0x18) + -4 + param_3 * 8);
  local_8 = *(undefined4 *)(*(int *)(param_2 + 0x18) + param_3 * 8 + -8);
  piVar6 = *(int **)(*(int *)(param_1 + 4) + 0x24);
  iVar4 = (**(code **)(*piVar6 + 0x48))(piVar6,&local_8);
  if (iVar4 == 0) {
    if (param_5 != (int *)0x0) {
      iVar4 = FUN_10004e40(param_1,unaff_EBX);
      *param_5 = iVar4;
    }
    cVar3 = FUN_10004eb0(unaff_EBX);
    if (((CONCAT31(extraout_var,cVar3) == 0) &&
        (puVar1 = *(undefined4 **)(*(int *)(param_1 + 4) + 8),
        iVar4 = (**(code **)*puVar1)(puVar1,&DAT_100134d0,&stack0xffffffe4), iVar4 == 0)) &&
       (piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x1c),
       pcVar5 = (char *)(**(code **)(*piVar2 + 0xc))(piVar2,0x1000), pcVar5 != (char *)0x0)) {
      piVar6 = (int *)(**(code **)(*unaff_ESI + 0x24))(unaff_ESI,unaff_EBX,pcVar5,0x1000);
      if (piVar6 == (int *)0x0) {
        iVar4 = thunk_FUN_10004b90(param_1,pcVar5);
        *param_4 = iVar4;
      }
      piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x1c);
      (**(code **)(*piVar2 + 0x10))(piVar2,pcVar5);
    }
    if (*param_4 == 0) {
      iVar4 = thunk_FUN_10004b90(param_1,unaff_EBX);
      *param_4 = iVar4;
    }
    if (unaff_ESI != (int *)0x0) {
      (**(code **)(*unaff_ESI + 8))(unaff_ESI,piVar6);
    }
    if (((param_5 != (int *)0x0) && (*param_5 != 0)) &&
       (FUN_10004e80(param_1,unaff_EBX), *param_4 == 0)) {
      piVar6 = *(int **)(*(int *)(param_1 + 4) + 0x18);
      (**(code **)(*piVar6 + 0x14))(piVar6,*param_5);
      *param_5 = 0;
    }
    piVar6 = *(int **)(*(int *)(param_1 + 4) + 0x24);
    (**(code **)(*piVar6 + 0x4c))(piVar6,auStack_14);
    return &local_c;
  }
  return (undefined4 *)0x800407dc;
}



/* ==== FUN_10004e40 @ 10004e40 ==== 
 * signature: int __stdcall FUN_10004e40(int param_1, char * param_2)
 * body: 10004e40-10004e6f
 */

int FUN_10004e40(int param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  
  cVar1 = *param_2;
  do {
    if (cVar1 == '\0') {
      return 0;
    }
    if (*param_2 == '#') {
      *param_2 = '\0';
      param_2 = param_2 + 1;
      if (*param_2 != '\0') {
        iVar2 = thunk_FUN_10004b90(param_1,param_2);
        return iVar2;
      }
    }
    param_2 = param_2 + 1;
    cVar1 = *param_2;
  } while( true );
}



/* ==== FUN_10004e80 @ 10004e80 ==== 
 * signature: undefined __stdcall FUN_10004e80(undefined4 param_1, char * param_2)
 * body: 10004e80-10004e9c
 */

void FUN_10004e80(undefined4 param_1,char *param_2)

{
  if (*param_2 != '\0') {
    if (*param_2 != '\0') {
      do {
        param_2 = param_2 + 1;
      } while (*param_2 != '\0');
      return;
    }
    *param_2 = '#';
  }
  return;
}



/* ==== FUN_10004eb0 @ 10004eb0 ==== 
 * signature: char __stdcall FUN_10004eb0(char * param_1)
 * body: 10004eb0-10004f5a
 */

char FUN_10004eb0(char *param_1)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  char **ppcVar5;
  int iVar6;
  char *pcVar7;
  char *local_20 [4];
  char *local_10;
  char *local_c;
  char *local_8;
  undefined4 local_4;
  
  local_20[0] = s_javascript__10015d8c;
  local_20[1] = s_mailto__10015d80;
  local_20[2] = s_telnet__10015d74;
  local_20[3] = s_gopher__10015d68;
  local_10 = s_http____10015d5c;
  local_c = s_ftp____10015d54;
  local_8 = s_file___10015d4c;
  iVar6 = 0;
  ppcVar5 = local_20;
  local_4 = 0;
  do {
    pcVar2 = *ppcVar5;
    if (pcVar2 == (char *)0x0) {
      return '\0';
    }
    uVar4 = 0xffffffff;
    pcVar7 = pcVar2;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar1 != '\0');
    iVar3 = FUN_10004f90(param_1,pcVar2,~uVar4 - 1);
    if (iVar3 == 0) {
      if (iVar6 < 4) {
        return '\x01';
      }
      return (iVar6 == 6) + '\x02';
    }
    ppcVar5 = ppcVar5 + 1;
    iVar6 = iVar6 + 1;
  } while( true );
}



/* ==== FUN_10004f90 @ 10004f90 ==== 
 * signature: int __stdcall FUN_10004f90(char * param_1, char * param_2, int param_3)
 * body: 10004f90-10005011
 */

int FUN_10004f90(char *param_1,char *param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  
  for (; ((bVar1 = param_3 != 0, param_3 = param_3 + -1, bVar1 && (*param_1 != '\0')) &&
         (*param_2 != '\0')); param_2 = param_2 + 1) {
    iVar2 = _tolower((int)*param_1);
    iVar3 = _tolower((int)*param_2);
    if (iVar2 - iVar3 != 0) {
      return iVar2 - iVar3;
    }
    param_1 = param_1 + 1;
  }
  if (-1 < param_3) {
    if (*param_1 == '\0') {
      return (*param_2 == '\0') - 1;
    }
    return 1;
  }
  return 0;
}



/* ==== FUN_10005040 @ 10005040 ==== 
 * signature: int __stdcall FUN_10005040(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, int param_6, char * param_7, char * param_8)
 * body: 10005040-100051bc
 */

int FUN_10005040(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,int param_6,char *param_7,char *param_8)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int local_4;
  
  local_4 = -1;
  iVar2 = thunk_FUN_10004aa0(param_1,&local_4);
  if (iVar2 == 0) {
    *(undefined4 *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + local_4 * 0x40) = param_3;
    *(uint *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 4 + local_4 * 0x40) =
         2 - (uint)(param_6 == 0);
    *(undefined4 *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x10 + local_4 * 0x40) = param_4;
    *(undefined4 *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x14 + local_4 * 0x40) = param_5;
    *(int *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x18 + local_4 * 0x40) = param_6;
    *(undefined4 *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x1c + local_4 * 0x40) = param_2;
    iVar3 = thunk_FUN_10004b90(param_1,param_7);
    *(int *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x28 + local_4 * 0x40) = iVar3;
    *(undefined4 *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x20 + local_4 * 0x40) = 0;
    *(undefined4 *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x24 + local_4 * 0x40) = 0;
    *(undefined4 *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x2c + local_4 * 0x40) = 0;
    *(undefined4 *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0xc + local_4 * 0x40) =
         *(undefined4 *)(*(int *)(param_1 + 4) + 0x48);
    piVar1 = (int *)(*(int *)(param_1 + 4) + 0x48);
    *piVar1 = *piVar1 + 1;
    *(undefined4 *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x34 + local_4 * 0x40) = 0;
    *(undefined4 *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x38 + local_4 * 0x40) = 0;
    iVar3 = thunk_FUN_10004b90(param_1,param_8);
    *(int *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x30 + local_4 * 0x40) = iVar3;
  }
  return iVar2;
}



/* ==== FUN_10005220 @ 10005220 ==== 
 * signature: undefined __stdcall FUN_10005220(int param_1)
 * body: 10005220-10005254
 */

void FUN_10005220(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = 0;
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 0x4c);
  if (0 < iVar1) {
    piVar2 = (int *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 4);
    while (*piVar2 != 2) {
      piVar2 = piVar2 + 0x10;
      iVar3 = iVar3 + 1;
      if (iVar1 <= iVar3) {
        return;
      }
    }
    thunk_FUN_10004a10(param_1,iVar3);
  }
  return;
}



/* ==== FUN_10005270 @ 10005270 ==== 
 * signature: int __stdcall FUN_10005270(int * param_1, int param_2, undefined4 param_3)
 * body: 10005270-100054d8
 */

int FUN_10005270(int *param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char *local_18;
  char *local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  local_18 = (char *)0x0;
  local_14 = (char *)0x0;
  if (*(int *)(param_2 + 0x14) == 0) {
    iVar5 = -0x7ffbf81f;
    goto LAB_10005293;
  }
  if ((*(int *)(param_1[1] + 0x3c) == 0) &&
     (thunk_FUN_100072c0(param_1), *(int *)(param_1[1] + 0x3c) == 0)) {
    iVar5 = -0x7ffbf438;
    goto LAB_10005293;
  }
  if (*(int *)(param_1[1] + 0x34) == 0) {
    thunk_FUN_10007260(param_1[1]);
  }
  local_10 = **(undefined4 **)(param_2 + 0x18);
  local_c = (*(undefined4 **)(param_2 + 0x18))[1];
  iVar5 = (**(code **)(**(int **)(param_1[1] + 0x24) + 0x48))
                    (*(int **)(param_1[1] + 0x24),&local_10,&local_18);
  if (iVar5 != 0) {
    local_18 = (char *)0x0;
    iVar5 = -0x7ffbf824;
    goto LAB_10005293;
  }
  switch(param_3) {
  case 1:
    FUN_10005590((int)param_1,param_2);
    break;
  case 2:
    FUN_10005850((int)param_1);
    break;
  case 3:
    piVar1 = (int *)(param_1[1] + 0x38);
    if ((*piVar1 == 0) &&
       (puVar2 = *(undefined4 **)(param_1[1] + 8),
       iVar5 = (**(code **)*puVar2)(puVar2,&DAT_10013770,piVar1), iVar5 != 0)) {
      *(undefined4 *)(param_1[1] + 0x38) = 0;
      goto LAB_10005293;
    }
    thunk_FUN_10007040((int)param_1);
    iVar5 = FUN_10004e40((int)param_1,local_18);
    iVar3 = thunk_FUN_10004b90((int)param_1,local_18);
    if (iVar5 == 0) {
      local_14 = (char *)0x0;
    }
    else {
      local_14 = (char *)(**(code **)(**(int **)(param_1[1] + 0x18) + 0x20))
                                   (*(int **)(param_1[1] + 0x18),iVar5);
    }
    iVar4 = thunk_FUN_10005040((int)param_1,iVar3,3,0,0,0,local_14,(char *)0x0);
    if (iVar4 != 0) {
      (**(code **)(**(int **)(param_1[1] + 0x18) + 0x14))(*(int **)(param_1[1] + 0x18),iVar3);
    }
    if (iVar5 != 0) {
      FUN_10004e80(param_1,local_18);
      (**(code **)(**(int **)(param_1[1] + 0x18) + 0x24))(*(int **)(param_1[1] + 0x18),iVar5);
      (**(code **)(**(int **)(param_1[1] + 0x18) + 0x14))(*(int **)(param_1[1] + 0x18),iVar5);
      local_14 = (char *)0x0;
    }
    break;
  case 5:
    if (*(int *)(param_2 + 0x14) < 2) {
      iVar5 = -0x7ffbf81e;
LAB_10005484:
      if (iVar5 != 0) {
LAB_10005293:
        thunk_FUN_10005040((int)param_1,0,param_3,0,0,iVar5,(char *)0x0,(char *)0x0);
        if (local_18 != (char *)0x0) {
          (**(code **)(**(int **)(param_1[1] + 0x24) + 0x4c))
                    (*(int **)(param_1[1] + 0x24),&local_10);
        }
        return iVar5;
      }
    }
    else {
      uStack_8 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 8);
      uStack_4 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 0xc);
      iVar5 = (**(code **)(**(int **)(param_1[1] + 0x24) + 0x48))
                        (*(int **)(param_1[1] + 0x24),&uStack_8,&local_14);
      if (iVar5 != 0) {
        local_14 = (char *)0x0;
        goto LAB_10005484;
      }
    }
    FUN_10005850((int)param_1);
    (**(code **)(**(int **)(param_1[1] + 0x24) + 0x4c))(*(int **)(param_1[1] + 0x24),&uStack_8);
  }
  thunk_FUN_10005f30((int)param_1,0);
  if (local_18 != (char *)0x0) {
    (**(code **)(**(int **)(param_1[1] + 0x24) + 0x4c))(*(int **)(param_1[1] + 0x24),&local_10);
  }
  return 0;
}



/* ==== FUN_100054d9 @ 100054d9 ==== 
 * signature: undefined __fastcall FUN_100054d9(undefined4 param_1, undefined4 param_2)
 * body: 100054d9-100054db
 */

void __fastcall FUN_100054d9(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  short sVar2;
  code *pcVar3;
  byte *in_EAX;
  uint uVar4;
  byte bVar6;
  ushort *unaff_EBX;
  int unaff_EBP;
  undefined4 *unaff_ESI;
  byte in_AF;
  char *pcVar5;
  
  bVar1 = *in_EAX;
  bVar6 = (byte)param_2;
  *in_EAX = *in_EAX + bVar6;
  sVar2 = ((ushort)param_2 & 3) - (*unaff_EBX & 3);
  *unaff_EBX = *unaff_EBX + (ushort)(0 < sVar2) * sVar2;
  *(char *)(unaff_EBP + 0x53) =
       *(char *)(unaff_EBP + 0x53) + (char)((uint)param_2 >> 8) + CARRY1(bVar1,bVar6);
  *in_EAX = *in_EAX + bVar6;
  pcVar5 = (char *)*unaff_ESI;
  *pcVar5 = *pcVar5 + bVar6;
  bVar1 = 9 < ((byte)pcVar5 & 0xf) | in_AF;
  uVar4 = CONCAT31((int3)((uint)pcVar5 >> 8),(byte)pcVar5 + bVar1 * -6) & 0xffffff0f;
  pcVar5 = (char *)CONCAT22((short)(uVar4 >> 0x10),
                            CONCAT11((char)((uint)pcVar5 >> 8) - bVar1,(char)uVar4));
  *pcVar5 = *pcVar5 + bVar6;
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}



/* ==== FUN_10005590 @ 10005590 ==== 
 * signature: int __stdcall FUN_10005590(int param_1, int param_2)
 * body: 10005590-100057bd
 */

int FUN_10005590(int param_1,int param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  char cVar3;
  int iVar4;
  undefined3 extraout_var;
  int *unaff_EBX;
  int *unaff_ESI;
  int *unaff_EDI;
  bool bVar5;
  char cStack_135;
  int *piStack_128;
  char *local_124;
  undefined4 local_120;
  undefined4 local_11c [2];
  undefined4 local_114 [2];
  undefined4 local_10c;
  undefined4 local_108;
  char *pcStack_4;
  
  local_120 = 0;
  local_11c[0] = 0;
  local_114[0] = 0;
  piStack_128 = (int *)(uint)(uint3)piStack_128;
  local_124 = (char *)0x0;
  if (1 < *(int *)(param_2 + 0x14)) {
    local_10c = *(undefined4 *)(*(int *)(param_2 + 0x18) + 8);
    local_108 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 0xc);
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
    iVar4 = (**(code **)(*piVar1 + 0x48))(piVar1);
    if (iVar4 != 0) {
      local_114[0] = 0;
    }
  }
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 8);
  iVar4 = (**(code **)(*piVar1 + 0xc))(piVar1,&DAT_100135b0);
  if (iVar4 == 0) {
    cVar3 = FUN_10004eb0(pcStack_4);
    bVar5 = CONCAT31(extraout_var,cVar3) != 1;
    iVar4 = (**(code **)(*unaff_EDI + 0xc))(unaff_EDI,pcStack_4,(-(uint)bVar5 & 0xfffffffb) + 4,1,0)
    ;
    if (iVar4 == 0) {
      if (bVar5) {
        iVar4 = (**(code **)(*unaff_EDI + 0x4c))(unaff_EDI,local_114,0x104);
        if (iVar4 != 0) goto LAB_10005743;
        puVar2 = *(undefined4 **)(*(int *)(param_1 + 4) + 8);
        iVar4 = (**(code **)*puVar2)(puVar2,&DAT_100134d0,&piStack_128);
        if (iVar4 == 0) {
          iVar4 = (**(code **)(*piStack_128 + 0x18))(piStack_128,&local_120);
          if (iVar4 == 0) {
            piVar1 = (int *)(*(int *)(param_1 + 4) + 0x38);
            if (*piVar1 == 0) {
              puVar2 = *(undefined4 **)(*(int *)(param_1 + 4) + 8);
              iVar4 = (**(code **)*puVar2)(puVar2,&DAT_10013770,piVar1);
            }
            if (iVar4 == 0) {
              piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x38);
              iVar4 = (**(code **)(*piVar1 + 0x10))(piVar1,piStack_128,local_11c,0,&stack0xfffffec3)
              ;
            }
            else {
              *(undefined4 *)(*(int *)(param_1 + 4) + 0x38) = 0;
            }
            (**(code **)(*piStack_128 + 8))(piStack_128);
          }
          (**(code **)(*unaff_ESI + 8))(unaff_ESI);
          if (iVar4 != 0) goto LAB_10005743;
          cStack_135 = (char)((uint)&local_124 >> 0x18);
          if (cStack_135 == '\0') {
            iVar4 = -0x80;
          }
        }
      }
      if (iVar4 == 0) {
        iVar4 = thunk_FUN_10004830(param_1,unaff_EDI,(int *)&stack0xfffffed0);
      }
    }
  }
LAB_10005743:
  iVar4 = thunk_FUN_10005040(param_1,0,1,unaff_ESI,unaff_EBX,iVar4,(char *)0x0,local_124);
  if (local_124 != (char *)0x0) {
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
    (**(code **)(*piVar1 + 0x4c))(piVar1,local_11c);
  }
  if (unaff_EDI != (int *)0x0) {
    (**(code **)(*unaff_EDI + 8))(unaff_EDI);
  }
  if (iVar4 != 0) {
    if (unaff_ESI != (int *)0x0) {
      (**(code **)(*unaff_ESI + 8))(unaff_ESI);
    }
    if (unaff_EBX != (int *)0x0) {
      (**(code **)(*unaff_EBX + 8))(unaff_EBX);
    }
  }
  return iVar4;
}



/* ==== FUN_10005850 @ 10005850 ==== 
 * signature: int __stdcall FUN_10005850(int param_1)
 * body: 10005850-10005941
 */

int FUN_10005850(int param_1)

{
  int *piVar1;
  char *pcVar2;
  char cVar3;
  int iVar4;
  undefined3 extraout_var;
  int *unaff_EDI;
  int *piStack_1c;
  int *piStack_18;
  int local_c;
  char *local_8;
  char *local_4;
  
  piStack_18 = &local_c;
  local_8 = (char *)0x0;
  local_4 = (char *)0x0;
  piStack_1c = (int *)&DAT_100135a0;
  local_c = 0;
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 8);
  iVar4 = (**(code **)(*piVar1 + 0xc))(piVar1,&DAT_100135b0);
  pcVar2 = local_8;
  if (iVar4 == 0) {
    cVar3 = FUN_10004eb0(local_8);
    iVar4 = (*pcRamea60b64c)(&DAT_100135a0,pcVar2,
                             (-(uint)(CONCAT31(extraout_var,cVar3) == 1) & 5) - 1,0,0);
    if (iVar4 == 0) {
      iVar4 = (*pcRamea60b654)(&DAT_100135a0,0);
      if (iVar4 == 0) {
        iVar4 = thunk_FUN_10004830(param_1,&DAT_100135a0,(int *)&piStack_18);
      }
    }
  }
  else {
    piStack_1c = (int *)0x0;
  }
  iVar4 = thunk_FUN_10005040(param_1,0,(-(uint)(local_4 == (char *)0x0) & 0xfffffffd) + 5,piStack_18
                             ,unaff_EDI,iVar4,local_4,(char *)0x0);
  if (piStack_1c != (int *)0x0) {
    (**(code **)(*piStack_1c + 8))(piStack_1c);
  }
  if (iVar4 != 0) {
    if (piStack_18 != (int *)0x0) {
      (**(code **)(*piStack_18 + 8))(piStack_18);
    }
    if (unaff_EDI != (int *)0x0) {
      (**(code **)(*unaff_EDI + 8))(unaff_EDI);
    }
  }
  return iVar4;
}



/* ==== FUN_10005980 @ 10005980 ==== 
 * signature: undefined4 * __stdcall FUN_10005980(int * param_1, int param_2, undefined4 param_3)
 * body: 10005980-100059e1
 */

undefined4 * FUN_10005980(int *param_1,int param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int local_4;
  
  if (*(int *)(param_1[1] + 0x3c) == 0) {
    thunk_FUN_100072c0(param_1);
  }
  puVar1 = thunk_FUN_10004c30((int)param_1,param_2,1,&local_4,(int *)0x0);
  if ((puVar1 == (undefined4 *)0x0) &&
     (puVar1 = (undefined4 *)
               thunk_FUN_10005040((int)param_1,local_4,4,param_3,0,0,(char *)0x0,(char *)0x0),
     puVar1 == (undefined4 *)0x0)) {
    thunk_FUN_10005f30((int)param_1,0);
  }
  return puVar1;
}



/* ==== FUN_10005a00 @ 10005a00 ==== 
 * signature: int __stdcall FUN_10005a00(int param_1, int param_2)
 * body: 10005a00-10005a48
 */

int FUN_10005a00(int param_1,int param_2)

{
  int *piVar1;
  int local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_c = *(int *)(*(int *)(param_1 + 4) + 0x48) + -1;
  if (0 < *(int *)(param_2 + 0x14)) {
    local_8 = **(undefined4 **)(param_2 + 0x18);
    local_4 = (*(undefined4 **)(param_2 + 0x18))[1];
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
    (**(code **)(*piVar1 + 0x34))(piVar1,&local_8,&local_c);
  }
  return local_c;
}



/* ==== FUN_10005a60 @ 10005a60 ==== 
 * signature: int __stdcall FUN_10005a60(int param_1, int param_2)
 * body: 10005a60-10005a91
 */

int FUN_10005a60(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = 0;
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 0x4c);
  if (0 < iVar1) {
    piVar3 = (int *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0xc);
    do {
      if (*piVar3 == param_2) {
        return iVar2;
      }
      piVar3 = piVar3 + 0x10;
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar1);
  }
  return -1;
}



/* ==== FUN_10005aa0 @ 10005aa0 ==== 
 * signature: undefined __stdcall FUN_10005aa0(int param_1, int param_2)
 * body: 10005aa0-10005aba
 */

void FUN_10005aa0(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = thunk_FUN_10005a00(param_1,param_2);
  thunk_FUN_10005a60(param_1,iVar1);
  return;
}



/* ==== FUN_10005ad0 @ 10005ad0 ==== 
 * signature: undefined __stdcall FUN_10005ad0(int param_1, int param_2, int param_3)
 * body: 10005ad0-10005bae
 */

void FUN_10005ad0(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar4 = 0;
  iVar2 = thunk_FUN_10005aa0(param_1,param_2);
  if (-1 < iVar2) {
    if (param_3 == 0) {
      iVar2 = iVar2 * 0x40 + **(int **)(*(int *)(param_1 + 4) + 0x54);
      if (*(int *)(iVar2 + 4) == 2) {
        iVar4 = *(int *)(iVar2 + 0x20);
      }
    }
    else if (param_3 == 1) {
      if (*(int *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x24 + iVar2 * 0x40) == 0) {
        FUN_10005bf0(param_1,iVar2);
      }
      iVar4 = *(int *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x24 + iVar2 * 0x40);
    }
    else if (param_3 == 2) {
      if (*(int *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x2c + iVar2 * 0x40) == 0) {
        FUN_10005bf0(param_1,iVar2);
      }
      iVar4 = *(int *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x2c + iVar2 * 0x40);
    }
  }
  if (iVar4 == 0) {
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
    (**(code **)(*piVar1 + 100))(piVar1,&DAT_10015cf4,param_2 + 0xc);
    return;
  }
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x18);
  uVar3 = (**(code **)(*piVar1 + 0x20))(piVar1,iVar4);
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
  (**(code **)(*piVar1 + 100))(piVar1,uVar3,param_2 + 0xc);
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x18);
  (**(code **)(*piVar1 + 0x24))(piVar1,iVar4);
  return;
}



/* ==== FUN_10005bf0 @ 10005bf0 ==== 
 * signature: undefined __stdcall FUN_10005bf0(int param_1, int param_2)
 * body: 10005bf0-10005d36
 */

void FUN_10005bf0(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  wchar_t *_Source;
  uint uVar3;
  int iVar4;
  int *unaff_ESI;
  undefined1 **ppuVar5;
  size_t _Count;
  char *pcVar6;
  undefined8 uStack_90;
  undefined1 *puStack_88;
  undefined4 uStack_84;
  int *piStack_80;
  int *piStack_7c;
  undefined1 *puStack_78;
  undefined1 local_64 [4];
  undefined1 auStack_60 [96];
  
  iVar4 = param_2 * 0x40;
  iVar2 = **(int **)(*(int *)(param_1 + 4) + 0x54) + iVar4;
  if (((*(int *)(iVar2 + 0x18) == 0) &&
      (piStack_7c = *(int **)(iVar2 + 0x14), piStack_7c != (int *)0x0)) &&
     (*(int *)(iVar2 + 0x10) != 0)) {
    puStack_78 = local_64;
    piStack_80 = (int *)0x10005c36;
    iVar2 = (**(code **)(*piStack_7c + 0x44))();
    if (iVar2 == 0) {
      puStack_88 = auStack_60;
      piStack_80 = (int *)s_MIOKey_FileType_10015dc8;
      uStack_84 = 0x58;
      uStack_90._4_4_ = 9;
      iVar2 = (**(code **)(*unaff_ESI + 0x14))();
      if (iVar2 == -0x7ffbffd5) {
        iVar2 = (**(code **)(*piStack_80 + 0x14))
                          (piStack_80,3,&stack0xffffff8c,0x58,s_MIOKey_FileType_10015dc8);
      }
      if (iVar2 == 0) {
        iVar2 = thunk_FUN_10004b90(param_1,&stack0xffffff8c);
        *(int *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x24 + iVar4) = iVar2;
      }
      pcVar6 = s_MIOKey_FileModifyDate_10015dac;
      iVar2 = (**(code **)(*piStack_80 + 0x14))(piStack_80,5,&piStack_7c,8);
      if (iVar2 == 0) {
        _Count = 0x58;
        _Source = FID_conflict___wctime(&uStack_90);
        _strncpy((char *)&puStack_88,(char *)_Source,_Count);
        uVar3 = 0xffffffff;
        ppuVar5 = &puStack_88;
        do {
          if (uVar3 == 0) break;
          uVar3 = uVar3 - 1;
          cVar1 = *(char *)ppuVar5;
          ppuVar5 = (undefined1 **)((int)ppuVar5 + 1);
        } while (cVar1 != '\0');
        *(undefined1 *)((int)&uStack_90 + ~uVar3 + 6) = 0;
      }
      else if (iVar2 == -0x7ffbffd6) {
        iVar2 = (**(code **)(*(int *)pcVar6 + 0x14))
                          (pcVar6,9,&puStack_88,0x58,s_last_modified_10015d9c);
      }
      if (iVar2 == 0) {
        iVar2 = thunk_FUN_10004b90(param_1,(char *)&puStack_88);
        *(int *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x2c + iVar4) = iVar2;
      }
      (**(code **)(*(int *)pcVar6 + 8))(pcVar6);
    }
  }
  return;
}



/* ==== FUN_10005d90 @ 10005d90 ==== 
 * signature: undefined __stdcall FUN_10005d90(char * param_1, int param_2)
 * body: 10005d90-10005e1f
 */

void FUN_10005d90(char *param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  bool bVar7;
  char local_3 [3];
  
  local_3[2] = 0;
  bVar7 = param_2 < 0;
  if (bVar7) {
    param_2 = -param_2;
  }
  pcVar6 = local_3 + 1;
  if (param_2 == 0) {
    local_3[1] = 0x30;
    pcVar5 = local_3;
  }
  else {
    do {
      pcVar5 = pcVar6 + -1;
      *pcVar6 = (char)(param_2 % 10) + '0';
      param_2 = param_2 / 10;
      pcVar6 = pcVar5;
    } while (param_2 != 0);
  }
  if (bVar7) {
    *pcVar5 = '-';
    pcVar5 = pcVar5 + -1;
  }
  uVar2 = 0xffffffff;
  pcVar6 = pcVar5 + 1;
  do {
    pcVar5 = pcVar6;
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    pcVar5 = pcVar6 + 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar5;
  } while (cVar1 != '\0');
  uVar2 = ~uVar2;
  iVar3 = -1;
  do {
    pcVar6 = param_1;
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    pcVar6 = param_1 + 1;
    cVar1 = *param_1;
    param_1 = pcVar6;
  } while (cVar1 != '\0');
  pcVar5 = pcVar5 + -uVar2;
  pcVar6 = pcVar6 + -1;
  for (uVar4 = uVar2 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined4 *)pcVar6 = *(undefined4 *)pcVar5;
    pcVar5 = pcVar5 + 4;
    pcVar6 = pcVar6 + 4;
  }
  for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *pcVar6 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    pcVar6 = pcVar6 + 1;
  }
  return;
}



/* ==== FUN_10005e50 @ 10005e50 ==== 
 * signature: undefined __stdcall FUN_10005e50(char * param_1, uint param_2)
 * body: 10005e50-10005f02
 */

void FUN_10005e50(char *param_1,uint param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  char local_11 [17];
  
  pcVar5 = local_11 + 0xd;
  local_11[0xe] = 0;
  if (param_2 == 0) {
    local_11[0xd] = 0x30;
    pcVar5 = local_11 + 0xc;
  }
  else {
    do {
      cVar1 = (char)(param_2 & 0xf);
      if ((param_2 & 0xf) < 10) {
        cVar1 = cVar1 + '0';
      }
      else {
        cVar1 = cVar1 + '7';
      }
      param_2 = param_2 >> 4;
      *pcVar5 = cVar1;
      pcVar5 = pcVar5 + -1;
    } while ((local_11 <= pcVar5) && (param_2 != 0));
  }
  uVar2 = 0xffffffff;
  pcVar6 = &DAT_10015ddc;
  do {
    pcVar8 = pcVar6;
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    pcVar8 = pcVar6 + 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar8;
  } while (cVar1 != '\0');
  uVar2 = ~uVar2;
  iVar3 = -1;
  pcVar6 = param_1;
  do {
    pcVar7 = pcVar6;
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    pcVar7 = pcVar6 + 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar7;
  } while (cVar1 != '\0');
  pcVar6 = pcVar8 + -uVar2;
  pcVar8 = pcVar7 + -1;
  for (uVar4 = uVar2 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined4 *)pcVar8 = *(undefined4 *)pcVar6;
    pcVar6 = pcVar6 + 4;
    pcVar8 = pcVar8 + 4;
  }
  for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *pcVar8 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    pcVar8 = pcVar8 + 1;
  }
  uVar2 = 0xffffffff;
  pcVar5 = pcVar5 + 1;
  do {
    pcVar6 = pcVar5;
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    pcVar6 = pcVar5 + 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar6;
  } while (cVar1 != '\0');
  uVar2 = ~uVar2;
  iVar3 = -1;
  do {
    pcVar5 = param_1;
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    pcVar5 = param_1 + 1;
    cVar1 = *param_1;
    param_1 = pcVar5;
  } while (cVar1 != '\0');
  pcVar6 = pcVar6 + -uVar2;
  pcVar5 = pcVar5 + -1;
  for (uVar4 = uVar2 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined4 *)pcVar5 = *(undefined4 *)pcVar6;
    pcVar6 = pcVar6 + 4;
    pcVar5 = pcVar5 + 4;
  }
  for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *pcVar5 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    pcVar5 = pcVar5 + 1;
  }
  return;
}



/* ==== FUN_10005f03 @ 10005f03 ==== 
 * signature: undefined FUN_10005f03(void)
 * body: 10005f03-10005f03
 */

void FUN_10005f03(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10005f04 @ 10005f04 ==== 
 * signature: undefined FUN_10005f04(void)
 * body: 10005f04-10005f04
 */

void FUN_10005f04(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10005f05 @ 10005f05 ==== 
 * signature: undefined FUN_10005f05(void)
 * body: 10005f05-10005f05
 */

void FUN_10005f05(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10005f06 @ 10005f06 ==== 
 * signature: undefined FUN_10005f06(void)
 * body: 10005f06-10005f06
 */

void FUN_10005f06(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10005f07 @ 10005f07 ==== 
 * signature: undefined FUN_10005f07(void)
 * body: 10005f07-10005f07
 */

void FUN_10005f07(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10005f08 @ 10005f08 ==== 
 * signature: undefined FUN_10005f08(void)
 * body: 10005f08-10005f08
 */

void FUN_10005f08(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10005f09 @ 10005f09 ==== 
 * signature: undefined FUN_10005f09(void)
 * body: 10005f09-10005f09
 */

void FUN_10005f09(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10005f0a @ 10005f0a ==== 
 * signature: undefined FUN_10005f0a(void)
 * body: 10005f0a-10005f0a
 */

void FUN_10005f0a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10005f0b @ 10005f0b ==== 
 * signature: undefined FUN_10005f0b(void)
 * body: 10005f0b-10005f0b
 */

void FUN_10005f0b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10005f0c @ 10005f0c ==== 
 * signature: undefined FUN_10005f0c(void)
 * body: 10005f0c-10005f0c
 */

void FUN_10005f0c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10005f0d @ 10005f0d ==== 
 * signature: undefined FUN_10005f0d(void)
 * body: 10005f0d-10005f0d
 */

void FUN_10005f0d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10005f0e @ 10005f0e ==== 
 * signature: undefined FUN_10005f0e(void)
 * body: 10005f0e-10005f0e
 */

void FUN_10005f0e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10005f0f @ 10005f0f ==== 
 * signature: undefined FUN_10005f0f(void)
 * body: 10005f0f-10005f0f
 */

void FUN_10005f0f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10005f10 @ 10005f10 ==== 
 * signature: undefined FUN_10005f10(void)
 * body: 10005f10-10005f10
 */

void FUN_10005f10(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10005f11 @ 10005f11 ==== 
 * signature: undefined FUN_10005f11(void)
 * body: 10005f11-10005f11
 */

void FUN_10005f11(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10005f12 @ 10005f12 ==== 
 * signature: undefined FUN_10005f12(void)
 * body: 10005f12-10005f12
 */

void FUN_10005f12(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10005f13 @ 10005f13 ==== 
 * signature: undefined FUN_10005f13(void)
 * body: 10005f13-10005f13
 */

void FUN_10005f13(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10005f14 @ 10005f14 ==== 
 * signature: undefined FUN_10005f14(void)
 * body: 10005f14-10005f14
 */

void FUN_10005f14(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10005f15 @ 10005f15 ==== 
 * signature: undefined FUN_10005f15(void)
 * body: 10005f15-10005f15
 */

void FUN_10005f15(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10005f16 @ 10005f16 ==== 
 * signature: undefined FUN_10005f16(void)
 * body: 10005f16-10005f16
 */

void FUN_10005f16(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10005f17 @ 10005f17 ==== 
 * signature: undefined FUN_10005f17(void)
 * body: 10005f17-10005f17
 */

void FUN_10005f17(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10005f18 @ 10005f18 ==== 
 * signature: undefined FUN_10005f18(void)
 * body: 10005f18-10005f18
 */

void FUN_10005f18(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10005f19 @ 10005f19 ==== 
 * signature: undefined FUN_10005f19(void)
 * body: 10005f19-10005f19
 */

void FUN_10005f19(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10005f1a @ 10005f1a ==== 
 * signature: undefined FUN_10005f1a(void)
 * body: 10005f1a-10005f1a
 */

void FUN_10005f1a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10005f1b @ 10005f1b ==== 
 * signature: undefined FUN_10005f1b(void)
 * body: 10005f1b-10005f1b
 */

void FUN_10005f1b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10005f1c @ 10005f1c ==== 
 * signature: undefined FUN_10005f1c(void)
 * body: 10005f1c-10005f1c
 */

void FUN_10005f1c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10005f1d @ 10005f1d ==== 
 * signature: undefined FUN_10005f1d(void)
 * body: 10005f1d-10005f1d
 */

void FUN_10005f1d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10005f1e @ 10005f1e ==== 
 * signature: undefined FUN_10005f1e(void)
 * body: 10005f1e-10005f1e
 */

void FUN_10005f1e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10005f1f @ 10005f1f ==== 
 * signature: undefined FUN_10005f1f(void)
 * body: 10005f1f-10005f1f
 */

void FUN_10005f1f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10005f20 @ 10005f20 ==== 
 * signature: undefined FUN_10005f20(void)
 * body: 10005f20-10005f20
 */

void FUN_10005f20(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10005f21 @ 10005f21 ==== 
 * signature: undefined FUN_10005f21(void)
 * body: 10005f21-10005f21
 */

void FUN_10005f21(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10005f22 @ 10005f22 ==== 
 * signature: undefined FUN_10005f22(void)
 * body: 10005f22-10005f22
 */

void FUN_10005f22(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10005f23 @ 10005f23 ==== 
 * signature: undefined FUN_10005f23(void)
 * body: 10005f23-10005f23
 */

void FUN_10005f23(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10005f24 @ 10005f24 ==== 
 * signature: undefined FUN_10005f24(void)
 * body: 10005f24-10005f24
 */

void FUN_10005f24(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10005f25 @ 10005f25 ==== 
 * signature: undefined FUN_10005f25(void)
 * body: 10005f25-10005f25
 */

void FUN_10005f25(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10005f26 @ 10005f26 ==== 
 * signature: undefined FUN_10005f26(void)
 * body: 10005f26-10005f26
 */

void FUN_10005f26(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10005f27 @ 10005f27 ==== 
 * signature: undefined FUN_10005f27(void)
 * body: 10005f27-10005f27
 */

void FUN_10005f27(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10005f28 @ 10005f28 ==== 
 * signature: undefined FUN_10005f28(void)
 * body: 10005f28-10005f28
 */

void FUN_10005f28(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10005f29 @ 10005f29 ==== 
 * signature: undefined FUN_10005f29(void)
 * body: 10005f29-10005f29
 */

void FUN_10005f29(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10005f2a @ 10005f2a ==== 
 * signature: undefined FUN_10005f2a(void)
 * body: 10005f2a-10005f2a
 */

void FUN_10005f2a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10005f2b @ 10005f2b ==== 
 * signature: undefined FUN_10005f2b(void)
 * body: 10005f2b-10005f2b
 */

void FUN_10005f2b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10005f2c @ 10005f2c ==== 
 * signature: undefined FUN_10005f2c(void)
 * body: 10005f2c-10005f2c
 */

void FUN_10005f2c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10005f2d @ 10005f2d ==== 
 * signature: undefined FUN_10005f2d(void)
 * body: 10005f2d-10005f2d
 */

void FUN_10005f2d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10005f2e @ 10005f2e ==== 
 * signature: undefined FUN_10005f2e(void)
 * body: 10005f2e-10005f2e
 */

void FUN_10005f2e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10005f2f @ 10005f2f ==== 
 * signature: undefined FUN_10005f2f(void)
 * body: 10005f2f-10005f2f
 */

void FUN_10005f2f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10005f30 @ 10005f30 ==== 
 * signature: undefined4 __stdcall FUN_10005f30(int param_1, int param_2)
 * body: 10005f30-10006007
 */

undefined4 FUN_10005f30(int param_1,int param_2)

{
  int *piVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  cVar2 = '\0';
  iVar6 = 0;
  iVar5 = *(int *)(param_1 + 4);
  if (0 < *(int *)(iVar5 + 0x4c)) {
    iVar7 = 0;
    do {
      puVar3 = (undefined4 *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + iVar7);
      if (puVar3[1] == 1) {
        switch(*puVar3) {
        case 1:
          cVar2 = FUN_10006060(param_1,iVar6);
          break;
        case 2:
          cVar2 = FUN_10006660(param_1,iVar6);
          break;
        case 3:
          uVar4 = FUN_100066f0(param_1,iVar6,param_2);
          cVar2 = (char)uVar4;
          break;
        case 4:
          cVar2 = FUN_10006970();
          break;
        case 5:
          cVar2 = FUN_10006660(param_1,iVar6);
          if ((bool)cVar2) goto LAB_10005fef;
          if (*(int *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x18 + iVar7) == 0) {
            thunk_FUN_10006af0(param_1,iVar6);
          }
          break;
        case 6:
          cVar2 = '\x01';
        }
        if (cVar2 == '\0') {
          *(undefined4 *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 4 + iVar7) = 2;
          piVar1 = *(int **)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x14 + iVar7);
          if (piVar1 != (int *)0x0) {
            (**(code **)(*piVar1 + 0x10))(piVar1);
          }
        }
      }
LAB_10005fef:
      iVar5 = *(int *)(param_1 + 4);
      iVar7 = iVar7 + 0x40;
      iVar6 = iVar6 + 1;
    } while (iVar6 < *(int *)(iVar5 + 0x4c));
  }
  return CONCAT31((int3)((uint)iVar5 >> 8),cVar2);
}



/* ==== FUN_10006060 @ 10006060 ==== 
 * signature: bool __stdcall FUN_10006060(int param_1, int param_2)
 * body: 10006060-1000631c
 */

bool FUN_10006060(int param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  bool local_d;
  int local_c;
  uint local_8;
  uint uStack_4;
  
  iVar6 = param_2 * 0x40;
  local_d = FUN_100063d0(*(int **)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x14 + iVar6),&local_c
                        );
  local_d = !local_d;
  if (!local_d) {
    *(undefined4 *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 4 + iVar6) = 2;
  }
  if (local_c == 0) {
    piVar1 = *(int **)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x14 + iVar6);
    local_c = (**(code **)(*piVar1 + 0x3c))(piVar1,&local_8);
    if (local_c == -0x7ffbed20) {
      local_c = 0;
    }
    else if (local_c == 0) {
      if (*(int *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x20 + iVar6) == 0) {
        piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x18);
        uVar2 = (**(code **)(*piVar1 + 0xc))(piVar1,0);
        *(undefined4 *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x20 + iVar6) = uVar2;
        if (*(int *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x20 + iVar6) == 0) {
          local_c = -0x7ffbfffe;
          goto LAB_100061f5;
        }
      }
      piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x18);
      uVar3 = (**(code **)(*piVar1 + 0x18))
                        (piVar1,*(undefined4 *)
                                 (**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x20 + iVar6));
      if (uVar3 < local_8) {
        piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x18);
        iVar4 = (**(code **)(*piVar1 + 0x1c))
                          (piVar1,*(undefined4 *)
                                   (**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x20 + iVar6),local_8
                          );
        if (iVar4 == 0) {
          local_c = -0x7ffbfffe;
        }
        else {
          piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x18);
          iVar4 = (**(code **)(*piVar1 + 0x20))
                            (piVar1,*(undefined4 *)
                                     (**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x20 + iVar6));
          piVar1 = *(int **)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x14 + iVar6);
          (**(code **)(*piVar1 + 0x14))(piVar1,uVar3 + iVar4,local_8 - uVar3,&local_c);
          piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x18);
          (**(code **)(*piVar1 + 0x24))
                    (piVar1,*(undefined4 *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x20 + iVar6)
                    );
          if (uStack_4 < local_8 - uVar3) {
            piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x18);
            (**(code **)(*piVar1 + 0x1c))
                      (piVar1,*(undefined4 *)
                               (**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x20 + iVar6),
                       uStack_4 + uVar3);
            local_d = true;
          }
        }
      }
    }
  }
LAB_100061f5:
  *(int *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x18 + iVar6) = local_c;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x44) =
       *(undefined4 *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x18 + iVar6);
  if (local_c == 0) {
    if (local_d == false) {
      *(undefined4 *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 4 + iVar6) = 2;
      FUN_10005bf0(param_1,param_2);
      piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x18);
      iVar4 = (**(code **)(*piVar1 + 0x18))
                        (piVar1,*(undefined4 *)
                                 (**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x20 + iVar6));
      if (0x7e90 < iVar4) {
        iVar4 = 0x7e90;
      }
      piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x18);
      (**(code **)(*piVar1 + 0x1c))
                (piVar1,*(undefined4 *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x20 + iVar6),
                 iVar4 + 1);
      piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x18);
      iVar5 = (**(code **)(*piVar1 + 0x20))
                        (piVar1,*(undefined4 *)
                                 (**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x20 + iVar6));
      *(undefined1 *)(iVar4 + iVar5) = 0;
      piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x18);
      (**(code **)(*piVar1 + 0x24))
                (piVar1,*(undefined4 *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x20 + iVar6));
      FUN_10006460(param_1,*(uint *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + iVar6 + 0x20));
    }
  }
  else {
    local_d = false;
    *(undefined4 *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 4 + iVar6) = 2;
    iVar4 = *(int *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x20 + iVar6);
    if (iVar4 != 0) {
      piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x18);
      (**(code **)(*piVar1 + 0x14))(piVar1,iVar4);
      *(undefined4 *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x20 + iVar6) = 0;
    }
  }
  return local_d;
}



/* ==== FUN_100063d0 @ 100063d0 ==== 
 * signature: bool __stdcall FUN_100063d0(int * param_1, int * param_2)
 * body: 100063d0-1000643e
 */

bool FUN_100063d0(int *param_1,int *param_2)

{
  int iVar1;
  undefined1 *unaff_EDI;
  bool bVar2;
  undefined1 local_8 [8];
  
  bVar2 = false;
  if (param_1 == (int *)0x0) {
    *param_2 = -0x32;
    return true;
  }
  *param_2 = 0;
  iVar1 = (**(code **)(*param_1 + 0x28))(param_1);
  if ((iVar1 == 0) && (iVar1 = (**(code **)(*param_1 + 0x3c))(param_1,&stack0xfffffff4), iVar1 == 0)
     ) {
    bVar2 = local_8 <= unaff_EDI;
  }
  else if (iVar1 != -0x7ffbed20) {
    bVar2 = true;
    *param_2 = iVar1;
  }
  return bVar2;
}



/* ==== FUN_10006460 @ 10006460 ==== 
 * signature: undefined __stdcall FUN_10006460(int param_1, uint param_2)
 * body: 10006460-100065f1
 */

void FUN_10006460(int param_1,uint param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  short sVar4;
  uint uVar5;
  char *pcVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 *puVar9;
  char cVar10;
  uint uVar11;
  undefined4 unaff_EBX;
  undefined4 *unaff_EBP;
  char *pcVar12;
  char *unaff_ESI;
  undefined4 *unaff_retaddr;
  short sStack_22;
  uint uStack_20;
  undefined4 uStack_8;
  int iStack_4;
  
  uStack_20 = param_2;
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x18);
  (**(code **)(*piVar1 + 0x20))();
  piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x18);
  uVar5 = (**(code **)(*piVar2 + 0x18))();
  if (iStack_4 != 0) {
    piVar3 = *(int **)(*(int *)(param_1 + 4) + 0x18);
    pcVar6 = (char *)(**(code **)(*piVar3 + 0x20))(piVar3,iStack_4);
    uVar7 = thunk_FUN_10001410(pcVar6);
    sVar4 = (short)uVar7;
    if (sVar4 == 0) {
      iVar8 = thunk_FUN_10001560((int)unaff_ESI,uVar5);
      sVar4 = (short)iVar8;
    }
    unaff_EBP = (undefined4 *)CONCAT22(sVar4,(short)unaff_EBP);
    if (iStack_4 != 0) {
      piVar3 = *(int **)(*(int *)(param_1 + 4) + 0x18);
      (**(code **)(*piVar3 + 0x24))(piVar3,iStack_4);
    }
  }
  if (((short)((uint)unaff_EBP >> 0x10) != 7) &&
     (piVar3 = *(int **)(*(int *)(param_1 + 4) + 0x18),
     iVar8 = (**(code **)(*piVar3 + 0xc))(piVar3,uVar5), iVar8 != 0)) {
    piVar3 = *(int **)(*(int *)(param_1 + 4) + 0x18);
    puVar9 = (undefined4 *)(**(code **)(*piVar3 + 0x20))(piVar3,iVar8);
    sStack_22 = (short)((uint)piVar1 >> 0x10);
    thunk_FUN_100018d0(unaff_EBP,puVar9,uVar5,&uStack_20,(int)sStack_22);
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x18);
    (**(code **)(*piVar1 + 0x1c))(piVar1,unaff_EBX,uStack_20 + 1);
    *(undefined1 *)((int)piVar2 + (int)puVar9) = 0;
    for (uVar11 = (int)piVar2 + 1U >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
      *unaff_retaddr = *puVar9;
      puVar9 = puVar9 + 1;
      unaff_retaddr = unaff_retaddr + 1;
    }
    for (uVar11 = (int)piVar2 + 1U & 3; uVar11 != 0; uVar11 = uVar11 - 1) {
      *(undefined1 *)unaff_retaddr = *(undefined1 *)puVar9;
      puVar9 = (undefined4 *)((int)puVar9 + 1);
      unaff_retaddr = (undefined4 *)((int)unaff_retaddr + 1);
    }
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x18);
    (**(code **)(*piVar1 + 0x24))(piVar1,iVar8);
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x18);
    (**(code **)(*piVar1 + 0x14))(piVar1,iVar8);
  }
  uVar11 = 0;
  iVar8 = 0;
  pcVar6 = unaff_ESI;
  if (0 < (int)uVar5) {
    do {
      pcVar12 = unaff_ESI + iVar8;
      cVar10 = *pcVar12;
      if (cVar10 == '\n') {
        if (pcVar12[1] == '\r') {
          iVar8 = iVar8 + 1;
        }
        cVar10 = '\r';
      }
      else if ((cVar10 == '\r') && (pcVar12[1] == '\n')) {
        iVar8 = iVar8 + 1;
      }
      *pcVar6 = cVar10;
      pcVar6 = pcVar6 + 1;
      uVar11 = uVar11 + 1;
      iVar8 = iVar8 + 1;
    } while (iVar8 < (int)uVar5);
  }
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x18);
  (**(code **)(*piVar1 + 0x24))(piVar1,uStack_8);
  if (uVar11 != uStack_20) {
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x18);
    (**(code **)(*piVar1 + 0x1c))(piVar1,unaff_EBX,uVar11);
  }
  return;
}



/* ==== FUN_10006660 @ 10006660 ==== 
 * signature: bool __stdcall FUN_10006660(int param_1, int param_2)
 * body: 10006660-100066d0
 */

bool FUN_10006660(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int local_4;
  
  iVar2 = param_2 * 0x40;
  bVar1 = FUN_100063d0(*(int **)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x14 + iVar2),&local_4);
  if (bVar1) {
    *(undefined4 *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 4 + iVar2) = 2;
    FUN_10005bf0(param_1,param_2);
  }
  *(int *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x18 + iVar2) = local_4;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x44) =
       *(undefined4 *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x18 + iVar2);
  return !bVar1;
}



/* ==== FUN_100066f0 @ 100066f0 ==== 
 * signature: undefined4 __stdcall FUN_100066f0(int param_1, int param_2, int param_3)
 * body: 100066f0-100068e5
 */

undefined4 FUN_100066f0(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 unaff_EBX;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  bool bVar8;
  undefined1 *puVar9;
  int *piVar10;
  undefined4 uStack_10;
  undefined4 uStack_c;
  int *local_8;
  int *piStack_4;
  
  iVar5 = 0;
  iVar7 = param_2 * 0x40;
  local_8 = (int *)0x0;
  if (*(int *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x34 + iVar7) == 0) {
    puVar1 = *(undefined4 **)(*(int *)(param_1 + 4) + 8);
    iVar5 = (**(code **)*puVar1)(puVar1,&DAT_100134d0,&local_8);
    if (iVar5 == 0) {
      uStack_c = *(undefined4 *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x38 + iVar7);
      iVar5 = (**(code **)(*local_8 + 0x18))(local_8,&uStack_c);
      *(undefined4 *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x38 + iVar7) = unaff_EBX;
      (**(code **)(*uStack_10 + 8))(uStack_10);
      if (iVar5 == 0) {
        param_3 = 1;
        uVar3 = thunk_FUN_10006f30(param_1);
        *(undefined4 *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x3c + iVar7) = uVar3;
      }
    }
  }
  piVar10 = (int *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x38 + iVar7);
  piVar4 = (int *)*piVar10;
  if (piVar4 == (int *)0x0) {
    bVar8 = true;
    goto LAB_100068da;
  }
  if (param_3 == 0) {
    bVar8 = true;
    if (iVar5 != 0) {
      bVar8 = false;
    }
    goto LAB_100068da;
  }
  if (iVar5 == 0) {
    uVar6 = 0;
    *piVar10 = 0;
    piVar10 = *(int **)(*(int *)(param_1 + 4) + 0x18);
    piStack_4 = piVar4;
    uVar3 = (**(code **)(*piVar10 + 0x20))
                      (piVar10,*(undefined4 *)
                                (**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x1c + iVar7));
    iVar5 = *(int *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x28 + iVar7);
    if (iVar5 != 0) {
      piVar4 = *(int **)(*(int *)(param_1 + 4) + 0x18);
      uVar6 = (**(code **)(*piVar4 + 0x20))(piVar4,iVar5);
    }
    piVar4 = *(int **)(*(int *)(param_1 + 4) + 0x38);
    puVar9 = &stack0xffffffec;
    iVar5 = (**(code **)(*piVar4 + 0xc))(piVar4,uStack_c,uVar3,uVar6,0,puVar9,&stack0xffffffeb);
    *(undefined1 **)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x34 + iVar7) = puVar9;
    *(int **)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x38 + iVar7) = piVar10;
    piVar10 = *(int **)(*(int *)(param_1 + 4) + 0x18);
    (**(code **)(*piVar10 + 0x24))
              (piVar10,*(undefined4 *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x1c + iVar7));
    iVar2 = *(int *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x28 + iVar7);
    if (iVar2 != 0) {
      piVar10 = *(int **)(*(int *)(param_1 + 4) + 0x18);
      (**(code **)(*piVar10 + 0x24))(piVar10,iVar2);
    }
    bVar8 = uStack_10._3_1_ == '\0';
    if (iVar5 != 0) goto LAB_10006897;
  }
  else {
LAB_10006897:
    bVar8 = false;
  }
  *(int *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x18 + iVar7) = iVar5;
  piVar4 = *(int **)(*(int *)(param_1 + 4) + 0x54);
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x44) = *(undefined4 *)(*piVar4 + 0x18 + iVar7);
  if (bVar8 == false) {
    piVar10 = *(int **)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x38 + iVar7);
    (**(code **)(*piVar10 + 8))(piVar10);
    piVar4 = *(int **)(*(int *)(param_1 + 4) + 0x54);
    *(undefined4 *)(*piVar4 + 0x38 + iVar7) = 0;
  }
LAB_100068da:
  return CONCAT31((int3)((uint)piVar4 >> 8),bVar8);
}



/* ==== FUN_10006970 @ 10006970 ==== 
 * signature: undefined1 __stdcall FUN_10006970(void)
 * body: 10006970-10006974
 */

undefined1 FUN_10006970(void)

{
  return 0;
}



/* ==== FUN_10006980 @ 10006980 ==== 
 * signature: undefined __stdcall FUN_10006980(int param_1, undefined4 * param_2)
 * body: 10006980-10006a1b
 */

void FUN_10006980(int param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = param_2[1];
  if (iVar1 != 0) {
    if (((iVar1 == 1) || (iVar1 == 2)) && (param_2[3] != 0)) {
      iVar1 = thunk_FUN_10005a60(param_1,param_2[3]);
      if (-1 < iVar1) {
        iVar1 = iVar1 * 0x40;
        *(undefined4 *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 4 + iVar1) = 2;
        *(undefined4 *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x18 + iVar1) = param_2[2];
        *(undefined4 *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x10 + iVar1) = 0;
      }
    }
    return;
  }
  iVar1 = thunk_FUN_10005040(param_1,0,6,*param_2,0,0,(char *)0x0,(char *)0x0);
  if (iVar1 == 0) {
    param_2[3] = *(int *)(*(int *)(param_1 + 4) + 0x48) + -1;
    return;
  }
  param_2[3] = 0;
  return;
}



/* ==== FUN_10006a50 @ 10006a50 ==== 
 * signature: undefined __stdcall FUN_10006a50(int param_1, int param_2)
 * body: 10006a50-10006acd
 */

void FUN_10006a50(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 unaff_EDI;
  undefined1 local_4 [4];
  
  iVar3 = param_2 * 0x40;
  piVar1 = *(int **)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x10 + iVar3);
  if (piVar1 != (int *)0x0) {
    piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x24);
    (**(code **)(*piVar2 + 0x20))(piVar2,&DAT_10015de0,local_4);
    (**(code **)(*piVar1 + 0x14))(piVar1,unaff_EDI,0,0,0);
    *(undefined4 *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x18 + iVar3) = 0xffffffff;
    *(undefined4 *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 4 + iVar3) = 2;
    *(undefined4 *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x10 + iVar3) = 0;
  }
  return;
}



/* ==== FUN_10006af0 @ 10006af0 ==== 
 * signature: undefined __stdcall FUN_10006af0(int param_1, int param_2)
 * body: 10006af0-10006e50
 */

void FUN_10006af0(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int **unaff_EBX;
  int **ppiVar6;
  int *unaff_EBP;
  int **ppiVar7;
  undefined4 unaff_ESI;
  int iVar8;
  int **unaff_EDI;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  int **ppiStack_140;
  int *piStack_13c;
  int *piStack_138;
  int ***pppiStack_134;
  int *piStack_130;
  undefined4 uStack_12c;
  int *local_118;
  undefined4 local_114;
  int **local_110 [68];
  
  local_114 = 0;
  iVar8 = param_2 * 0x40;
  local_110[0] = (int **)0x0;
  local_118 = (int *)0x0;
  iVar2 = **(int **)(*(int *)(param_1 + 4) + 0x54) + iVar8;
  if (*(int *)(iVar2 + 0x28) == 0) {
    *(undefined4 *)(iVar2 + 0x18) = 0xffffffce;
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x44) =
         *(undefined4 *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x18 + iVar8);
    return;
  }
  piStack_130 = *(int **)(iVar2 + 0x14);
  uStack_12c = 0;
  pppiStack_134 = (int ***)0x10006b53;
  iVar2 = (**(code **)(*piStack_130 + 0x24))();
  if (iVar2 != 0) goto LAB_10006e07;
  pppiStack_134 = (int ***)&stack0xfffffee4;
  piStack_138 = (int *)&DAT_100135d0;
  ppiStack_140 = *(int ***)(*(int *)(param_1 + 4) + 8);
  piStack_13c = (int *)&DAT_100135e0;
  iVar2 = (*(code *)(*ppiStack_140)[3])();
  if (iVar2 != 0) goto LAB_10006e07;
  pppiStack_134 = (int ***)&stack0xfffffee0;
  piStack_138 = (int *)&DAT_100135a0;
  ppiStack_140 = *(int ***)(*(int *)(param_1 + 4) + 8);
  piStack_13c = (int *)&DAT_100135b0;
  iVar2 = (*(code *)(*ppiStack_140)[3])();
  if (iVar2 == 0) {
    pppiStack_134 = (int ***)0x0;
    piVar11 = *(int **)(*(int *)(param_1 + 4) + 0x18);
    piStack_138 = (int *)0x0;
    piStack_13c = (int *)0xffffffff;
    ppiStack_140 = *(int ***)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x28 + iVar8);
    piVar3 = (int *)(**(code **)(*piVar11 + 0x20))();
    iVar2 = (**(code **)(*unaff_EBP + 0xc))(unaff_EBP);
    piVar10 = *(int **)(*(int *)(param_1 + 4) + 0x18);
    (**(code **)(*piVar10 + 0x24))
              (piVar10,*(undefined4 *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x28 + iVar8));
    if (iVar2 == 0) {
      iVar4 = (**(code **)(*piVar11 + 0x84))(piVar11);
      if (iVar4 == 0) {
        piStack_138 = (int *)0x0;
        puVar1 = *(undefined4 **)(*(int *)(param_1 + 4) + 8);
        iVar2 = (**(code **)*puVar1)(puVar1,&DAT_100130e0,&piStack_138);
        if (iVar2 != 0) goto LAB_10006cc8;
        piVar9 = (int *)0x4;
        iVar2 = (**(code **)(*piStack_138 + 0xc))(piStack_138,4,&piStack_130,0x104);
        if ((iVar2 == 0) &&
           (iVar2 = (**(code **)(*piVar10 + 0xc))(piVar10,&ppiStack_140,0xffffffff,0,0), iVar2 == 0)
           ) {
          iVar2 = (**(code **)(*piVar10 + 0x18))(piVar10);
          if (iVar2 == 0) {
            piVar10 = *(int **)(*(int *)(param_1 + 4) + 0x18);
            uVar5 = (**(code **)(*piVar10 + 0x20))
                              (piVar10,*(undefined4 *)
                                        (**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x28 + iVar8));
            iVar2 = (**(code **)(*piVar9 + 0x1c))(piVar9,uVar5);
          }
          piVar10 = *(int **)(*(int *)(param_1 + 4) + 0x18);
          (**(code **)(*piVar10 + 0x24))
                    (piVar10,*(undefined4 *)
                              (**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x28 + iVar8));
        }
        (**(code **)(*piVar3 + 8))(piVar3);
      }
      if (iVar2 == 0) {
        iVar2 = (*(code *)(*ppiStack_140)[4])(ppiStack_140,piVar11);
      }
    }
LAB_10006cc8:
    (**(code **)(*piVar11 + 8))(piVar11);
    if (iVar2 != 0) goto LAB_10006cd6;
  }
  else {
LAB_10006cd6:
    piStack_138 = *(int **)(*(int *)(param_1 + 4) + 0x18);
    pppiStack_134 = *(int ****)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x28 + iVar8);
    piStack_13c = (int *)0x10006cec;
    piStack_13c = (int *)(**(code **)(*piStack_138 + 0x20))();
    ppiStack_140 = unaff_EDI;
    iVar2 = (*(code *)(*unaff_EDI)[3])();
    piVar11 = *(int **)(*(int *)(param_1 + 4) + 0x18);
    (**(code **)(*piVar11 + 0x24))
              (piVar11,*(undefined4 *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x28 + iVar8));
    if (iVar2 != 0) goto LAB_10006e07;
  }
  piStack_138 = (int *)0x10006d21;
  iVar2 = (*(code *)(*unaff_EBX)[0x12])();
  if (iVar2 == 0) {
    pppiStack_134 = local_110;
    piStack_138 = *(int **)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x14 + iVar8);
    piStack_13c = (int *)0x10006d42;
    iVar2 = (**(code **)(*piStack_138 + 0x28))();
    if (iVar2 == 0) {
      ppiVar6 = (int **)0x4b000;
      if (local_110[0] < (int **)0x4b000) {
        ppiVar6 = local_110[0];
      }
      do {
        piStack_138 = *(int **)(*(int *)(param_1 + 4) + 0x18);
        piStack_13c = (int *)0x10006d67;
        pppiStack_134 = (int ***)ppiVar6;
        pppiStack_134 = (int ***)(**(code **)(*piStack_138 + 0xc))();
        if (pppiStack_134 != (int ***)0x0) break;
        ppiVar6 = (int **)((uint)ppiVar6 >> 1);
      } while (ppiVar6 != (int **)0x0);
      piStack_138 = *(int **)(*(int *)(param_1 + 4) + 0x18);
      piStack_13c = (int *)0x10006d7f;
      unaff_EBX = (int **)(**(code **)(*piStack_138 + 0x20))();
      piStack_13c = (int *)&stack0xfffffee0;
      ppiStack_140 = ppiVar6;
      iVar2 = (*(code *)(*unaff_EDI)[6])(unaff_EDI);
      if (iVar2 == 0) {
        pppiStack_134 = (int ***)0x0;
        piStack_138 = (int *)0x2;
        piStack_13c = local_118;
        ppiStack_140 = (int **)0x10006da7;
        iVar2 = (**(code **)(*local_118 + 0xc))();
        if (iVar2 == 0) {
          while( true ) {
            ppiVar7 = ppiVar6;
            if (unaff_EBX < ppiVar6) {
              ppiVar7 = unaff_EBX;
            }
            if (ppiVar7 == (int **)0x0) break;
            ppiStack_140 = &local_118;
            piVar11 = *(int **)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x14 + iVar8);
            iVar2 = (**(code **)(*piVar11 + 0x14))(piVar11,unaff_ESI,ppiVar7);
            if (iVar2 != 0) break;
            ppiStack_140 = &local_118;
            iVar2 = (*(code *)(*unaff_EDI)[7])(unaff_EDI,unaff_ESI,ppiVar7);
            if (iVar2 != 0) break;
            unaff_EBX = (int **)((int)unaff_EBX - (int)ppiVar7);
          }
        }
        ppiStack_140 = unaff_EDI;
        iVar2 = (*(code *)(*unaff_EDI)[4])();
      }
    }
  }
LAB_10006e07:
  if (local_118 != (int *)0x0) {
    pppiStack_134 = (int ***)local_118;
    piStack_138 = (int *)0x10006e18;
    (**(code **)(*local_118 + 8))();
  }
  *(int *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x18 + iVar8) = iVar2;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x44) =
       *(undefined4 *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x18 + iVar8);
  if (unaff_EBX != (int **)0x0) {
    piStack_138 = (int *)0x10006e44;
    pppiStack_134 = (int ***)unaff_EBX;
    (*(code *)(*unaff_EBX)[2])();
  }
  return;
}



/* ==== FUN_10006f30 @ 10006f30 ==== 
 * signature: undefined4 __stdcall FUN_10006f30(int param_1)
 * body: 10006f30-10007006
 */

undefined4 FUN_10006f30(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined4 unaff_EBX;
  undefined4 unaff_ESI;
  int *unaff_EDI;
  bool bVar4;
  undefined1 local_14 [16];
  int *piStack_4;
  
  puVar1 = *(undefined4 **)(*(int *)(param_1 + 4) + 8);
  iVar3 = (**(code **)*puVar1)(puVar1,&DAT_100134d0,local_14);
  if (iVar3 != 0) {
    return 0xffffffff;
  }
  bVar4 = piStack_4 == (int *)0x0;
  if (bVar4) {
    (**(code **)(*unaff_EDI + 0x18))(unaff_EDI,&piStack_4);
  }
  (**(code **)(*unaff_EDI + 8))(unaff_EDI);
  piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x24);
  iVar3 = (**(code **)(*piVar2 + 0x20))(piVar2,s_instance_10015de8,&stack0xffffffe4);
  if (iVar3 == 0) {
    iVar3 = (**(code **)(*piStack_4 + 0xc))(piStack_4,unaff_EBX,local_14);
    if (iVar3 != 0) goto LAB_10006fe0;
    piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x24);
    (**(code **)(*piVar2 + 0x34))(piVar2,local_14,&stack0xffffffe4);
  }
  if (iVar3 == 0) {
    piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x24);
    (**(code **)(*piVar2 + 0x30))(piVar2,local_14);
  }
LAB_10006fe0:
  if (bVar4) {
    (**(code **)(*piStack_4 + 8))(piStack_4);
  }
  if (iVar3 != 0) {
    return 0xffffffff;
  }
  return unaff_ESI;
}



/* ==== FUN_10007040 @ 10007040 ==== 
 * signature: undefined __stdcall FUN_10007040(int param_1)
 * body: 10007040-100070a0
 */

void FUN_10007040(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = -1;
  iVar5 = 0;
  iVar2 = thunk_FUN_10006f30(param_1);
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 0x4c);
  if (0 < iVar1) {
    piVar3 = (int *)**(undefined4 **)(*(int *)(param_1 + 4) + 0x54);
    do {
      if (((*piVar3 == 3) && (piVar3[0xe] != 0)) && ((iVar2 == -1 || (piVar3[0xf] == iVar2)))) {
        thunk_FUN_100070c0(param_1,iVar5);
        iVar4 = iVar5;
        break;
      }
      piVar3 = piVar3 + 0x10;
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar1);
  }
  if (-1 < iVar4) {
    thunk_FUN_10004a10(param_1,iVar4);
  }
  return;
}



/* ==== FUN_100070c0 @ 100070c0 ==== 
 * signature: undefined __stdcall FUN_100070c0(int param_1, int param_2)
 * body: 100070c0-10007131
 */

void FUN_100070c0(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 local_4;
  
  iVar3 = param_2 * 0x40;
  iVar1 = *(int *)(param_1 + 4);
  local_4 = *(undefined4 *)(**(int **)(iVar1 + 0x54) + 0x34 + iVar3);
  (**(code **)(**(int **)(iVar1 + 0x38) + 0x18))
            (*(int **)(iVar1 + 0x38),*(undefined4 *)(**(int **)(iVar1 + 0x54) + 0x38 + iVar3));
  *(undefined4 **)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x34 + iVar3) = &local_4;
  piVar2 = *(int **)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x38 + iVar3);
  (**(code **)(*piVar2 + 8))(piVar2);
  *(undefined4 *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x38 + iVar3) = 0;
  return;
}



/* ==== FUN_10007150 @ 10007150 ==== 
 * signature: undefined4 __stdcall FUN_10007150(int * param_1, int * param_2, int * param_3, undefined4 * param_4)
 * body: 10007150-10007192
 */

undefined4 FUN_10007150(int *param_1,int *param_2,int *param_3,undefined4 *param_4)

{
  int iVar1;
  
  iVar1 = thunk_FUN_10002000(param_2,(int *)&DAT_10013690);
  if (iVar1 != 0) {
    iVar1 = thunk_FUN_10002000(param_3,(int *)&DAT_100136b0);
    if (iVar1 != 0) {
      *param_4 = param_1;
      (**(code **)(*param_1 + 4))(param_1);
      return 1;
    }
  }
  return 0;
}



/* ==== FUN_100071b0 @ 100071b0 ==== 
 * signature: undefined4 __stdcall FUN_100071b0(int param_1, undefined4 * param_2)
 * body: 100071b0-10007231
 */

undefined4 FUN_100071b0(int param_1,undefined4 *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;
  
  *param_2 = 0;
  piVar1 = (int *)(**(code **)(**(int **)(param_1 + 8) + 0x10))(*(int **)(param_1 + 8));
  if (piVar1 == (int *)0x0) {
    return 0x80040007;
  }
  (**(code **)(*piVar1 + 0x14))(piVar1,thunk_FUN_10007150);
  if (&stack0xfffffff8 == (undefined1 *)0x0) {
    uVar2 = 0x800407d1;
  }
  else {
    piVar3 = (int *)&DAT_100136b0;
    uVar2 = (**(code **)(*piVar1 + 0x20))(piVar1,&stack0xfffffff8,&DAT_100136b0,param_2);
    (**(code **)(*piVar3 + 8))(piVar3);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return uVar2;
}



/* ==== FUN_10007260 @ 10007260 ==== 
 * signature: int __stdcall FUN_10007260(int param_1)
 * body: 10007260-100072a1
 */

int FUN_10007260(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *local_4;
  
  iVar1 = thunk_FUN_100071b0(param_1,&local_4);
  if (iVar1 == 0) {
    piVar2 = (int *)(param_1 + 0x34);
    iVar1 = (**(code **)*local_4)(local_4,&DAT_100136d0);
    (**(code **)(*piVar2 + 8))(piVar2);
  }
  return iVar1;
}



/* ==== FUN_100072c0 @ 100072c0 ==== 
 * signature: undefined4 __stdcall FUN_100072c0(int * param_1)
 * body: 100072c0-100073a0
 */

undefined4 FUN_100072c0(int *param_1)

{
  undefined4 uVar1;
  int unaff_EDI;
  int *piVar2;
  int *piVar3;
  int *piStack_5c;
  int *piStack_58;
  undefined *puStack_54;
  int *piStack_50;
  int *piStack_4c;
  int *piStack_48;
  undefined4 uStack_44;
  undefined4 *puStack_40;
  int *piStack_3c;
  int **ppiStack_38;
  int *piStack_34;
  undefined *puStack_30;
  undefined *puStack_2c;
  int *piStack_28;
  int local_14 [5];
  
  piStack_28 = local_14;
  local_14[0] = 0;
  puStack_2c = &DAT_10013200;
  puStack_30 = &DAT_100137f0;
  piStack_34 = *(int **)(param_1[1] + 8);
  ppiStack_38 = (int **)0x100072ef;
  uVar1 = (**(code **)(*piStack_34 + 0xc))();
  if (unaff_EDI != 0) {
    ppiStack_38 = &piStack_28;
    piStack_3c = (int *)&DAT_10013210;
    puStack_40 = *(undefined4 **)(param_1[1] + 8);
    uStack_44 = 0x10007310;
    (**(code **)*puStack_40)();
    if (piStack_28 != (int *)0x0) {
      ppiStack_38 = (int **)param_1;
      piStack_3c = (int *)(param_1[1] + 0x40);
      puStack_40 = (undefined4 *)&DAT_100133f0;
      piStack_48 = piStack_28;
      piStack_4c = (int *)0x10007332;
      (**(code **)(*piStack_28 + 0xc))();
      piStack_4c = param_1;
      piStack_50 = (int *)0x0;
      puStack_54 = &DAT_10013410;
      piStack_58 = (int *)ppiStack_38;
      piStack_5c = piStack_3c;
      (**(code **)(*piStack_3c + 0xc))();
      piVar3 = (int *)0x0;
      piVar2 = piStack_50;
      (**(code **)(*piStack_50 + 0xc))(piStack_50,piStack_4c,&DAT_100137c0,0,param_1);
      piStack_5c = param_1;
      piStack_50 = (int *)0x0;
      piStack_58 = (int *)0x3;
      (**(code **)(*piVar3 + 0x14))(piVar3,&DAT_100137c0,&piStack_5c);
      (**(code **)(*piVar2 + 8))(piVar2);
    }
  }
  *(int *)(param_1[1] + 0x3c) = unaff_EDI;
  return uVar1;
}



/* ==== FUN_100073e0 @ 100073e0 ==== 
 * signature: undefined __stdcall FUN_100073e0(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 100073e0-100073f8
 */

void FUN_100073e0(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_10007400 @ 10007400 ==== 
 * signature: undefined __stdcall FUN_10007400(int param_1)
 * body: 10007400-10007418
 */

void FUN_10007400(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== FUN_10007420 @ 10007420 ==== 
 * signature: int __stdcall FUN_10007420(int param_1)
 * body: 10007420-1000745c
 */

int FUN_10007420(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 4);
  iVar2 = *(int *)(param_1 + 8) + -1;
  *(int *)(param_1 + 8) = iVar2;
  if (iVar2 == 0) {
    thunk_FUN_10007540();
    (**(code **)(*(int *)piVar1[3] + 0x10))((int *)piVar1[3],param_1);
    DAT_10015a84 = DAT_10015a84 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== FUN_10007470 @ 10007470 ==== 
 * signature: undefined4 __stdcall FUN_10007470(int * param_1, undefined4 * param_2)
 * body: 10007470-100074c3
 */

/* WARNING: Removing unreachable block (ram,0x100074a2) */

undefined4 FUN_10007470(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 local_4;
  
  local_4 = 0;
  thunk_FUN_100074e0();
  puVar1 = thunk_FUN_10002130(param_1,0xc,(undefined4 *)thunk_FUN_10007530);
  if (puVar1 == (undefined4 *)0x0) {
    local_4 = 0x80040002;
  }
  *param_2 = puVar1;
  return local_4;
}



/* ==== FUN_100074e0 @ 100074e0 ==== 
 * signature: undefined * __stdcall FUN_100074e0(void)
 * body: 100074e0-1000751d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_100074e0(void)

{
  if (DAT_10015df4 == '\0') {
    DAT_10015df4 = '\x01';
    _DAT_10017cf0 = thunk_FUN_100073e0;
    _DAT_10017cf4 = thunk_FUN_10007400;
    _DAT_10017cf8 = thunk_FUN_10007420;
    _DAT_10017cfc = thunk_FUN_10002950;
  }
  return &DAT_10017cf0;
}



/* ==== FUN_10007530 @ 10007530 ==== 
 * signature: undefined4 __stdcall FUN_10007530(void)
 * body: 10007530-10007534
 */

undefined4 FUN_10007530(void)

{
  return 0;
}



/* ==== FUN_10007540 @ 10007540 ==== 
 * signature: undefined __stdcall FUN_10007540(void)
 * body: 10007540-10007542
 */

void FUN_10007540(void)

{
  return;
}



/* ==== USER32.DLL::MessageBoxA @ 10007544 ==== 
 * signature: int __stdcall MessageBoxA(HWND hWnd, LPCSTR lpText, LPCSTR lpCaption, UINT uType)
 * body: 10007544-10007549
 * thunk to: USER32.DLL::MessageBoxA
 */

int MessageBoxA(HWND hWnd,LPCSTR lpText,LPCSTR lpCaption,UINT uType)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10007544. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = MessageBoxA(hWnd,lpText,lpCaption,uType);
  return iVar1;
}



/* ==== USER32.DLL::GetActiveWindow @ 1000754a ==== 
 * signature: HWND __stdcall GetActiveWindow(void)
 * body: 1000754a-1000754f
 * thunk to: USER32.DLL::GetActiveWindow
 */

HWND GetActiveWindow(void)

{
  HWND pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x1000754a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = GetActiveWindow();
  return pHVar1;
}



/* ==== USER32.DLL::wvsprintfA @ 10007550 ==== 
 * signature: int __stdcall wvsprintfA(LPSTR param_1, LPCSTR param_2, va_list arglist)
 * body: 10007550-10007555
 * thunk to: USER32.DLL::wvsprintfA
 */

int wvsprintfA(LPSTR param_1,LPCSTR param_2,va_list arglist)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10007550. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = wvsprintfA(param_1,param_2,arglist);
  return iVar1;
}



/* ==== FUN_10007556 @ 10007556 ==== 
 * signature: undefined FUN_10007556(void)
 * body: 10007556-10007556
 */

void FUN_10007556(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10007557 @ 10007557 ==== 
 * signature: undefined FUN_10007557(void)
 * body: 10007557-10007557
 */

void FUN_10007557(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10007558 @ 10007558 ==== 
 * signature: undefined FUN_10007558(void)
 * body: 10007558-10007558
 */

void FUN_10007558(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10007559 @ 10007559 ==== 
 * signature: undefined FUN_10007559(void)
 * body: 10007559-10007559
 */

void FUN_10007559(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000755a @ 1000755a ==== 
 * signature: undefined FUN_1000755a(void)
 * body: 1000755a-1000755a
 */

void FUN_1000755a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000755b @ 1000755b ==== 
 * signature: undefined FUN_1000755b(void)
 * body: 1000755b-1000755b
 */

void FUN_1000755b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000755c @ 1000755c ==== 
 * signature: undefined FUN_1000755c(void)
 * body: 1000755c-1000755c
 */

void FUN_1000755c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000755d @ 1000755d ==== 
 * signature: undefined FUN_1000755d(void)
 * body: 1000755d-1000755d
 */

void FUN_1000755d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000755e @ 1000755e ==== 
 * signature: undefined FUN_1000755e(void)
 * body: 1000755e-1000755e
 */

void FUN_1000755e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000755f @ 1000755f ==== 
 * signature: undefined FUN_1000755f(void)
 * body: 1000755f-1000755f
 */

void FUN_1000755f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10007560 @ 10007560 ==== 
 * signature: undefined FUN_10007560(void)
 * body: 10007560-10007567
 */

int FUN_10007560(int param_1)

{
  return param_1 + 0x20;
}



/* ==== FUN_10007568 @ 10007568 ==== 
 * signature: undefined FUN_10007568(void)
 * body: 10007568-10007568
 */

void FUN_10007568(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10007569 @ 10007569 ==== 
 * signature: undefined FUN_10007569(void)
 * body: 10007569-10007569
 */

void FUN_10007569(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000756a @ 1000756a ==== 
 * signature: undefined FUN_1000756a(void)
 * body: 1000756a-1000756a
 */

void FUN_1000756a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000756b @ 1000756b ==== 
 * signature: undefined FUN_1000756b(void)
 * body: 1000756b-1000756b
 */

void FUN_1000756b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000756c @ 1000756c ==== 
 * signature: undefined FUN_1000756c(void)
 * body: 1000756c-1000756c
 */

void FUN_1000756c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000756d @ 1000756d ==== 
 * signature: undefined FUN_1000756d(void)
 * body: 1000756d-1000756d
 */

void FUN_1000756d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000756e @ 1000756e ==== 
 * signature: undefined FUN_1000756e(void)
 * body: 1000756e-1000756e
 */

void FUN_1000756e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000756f @ 1000756f ==== 
 * signature: undefined FUN_1000756f(void)
 * body: 1000756f-1000756f
 */

void FUN_1000756f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== _tolower @ 10007570 ==== 
 * signature: int __cdecl _tolower(int _C)
 * body: 10007570-100075dd
 * note: Library Function - Single Match  _tolower  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _tolower
   
   Library: Visual Studio 1998 Release */

int __cdecl _tolower(int _C)

{
  bool bVar1;
  
  if (DAT_10016050 == 0) {
    if ((0x40 < _C) && (_C < 0x5b)) {
      return _C + 0x20;
    }
  }
  else {
    bVar1 = DAT_10019204 == 0;
    if (bVar1) {
      DAT_10019214 = DAT_10019214 + 1;
    }
    else {
      __lock(0x13);
    }
    _C = __tolower_lk(_C);
    if (!bVar1) {
      FUN_10008440(0x13);
      return _C;
    }
    DAT_10019214 = DAT_10019214 + -1;
  }
  return _C;
}



/* ==== __tolower_lk @ 100075e0 ==== 
 * signature: uint __cdecl __tolower_lk(uint param_1)
 * body: 100075e0-100076c4
 * note: Library Function - Single Match  __tolower_lk  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __tolower_lk
   
   Library: Visual Studio 1998 Release */

uint __cdecl __tolower_lk(uint param_1)

{
  uint uVar1;
  int iVar2;
  WCHAR local_8 [2];
  byte local_4;
  byte local_3;
  undefined1 local_2;
  
  if (DAT_10016050 == 0) {
    if ((0x40 < (int)param_1) && ((int)param_1 < 0x5b)) {
      param_1 = param_1 + 0x20;
    }
    return param_1;
  }
  if ((int)param_1 < 0x100) {
    if (DAT_1001627c < 2) {
      uVar1 = *(ushort *)(PTR_DAT_10016070 + param_1 * 2) & 1;
    }
    else {
      uVar1 = __isctype(param_1,1);
    }
    if (uVar1 == 0) {
      return param_1;
    }
  }
  local_4 = (byte)(param_1 >> 8);
  if ((PTR_DAT_10016070[(uint)local_4 * 2 + 1] & 0x80) == 0) {
    iVar2 = 1;
    local_3 = 0;
    local_4 = (byte)param_1;
  }
  else {
    iVar2 = 2;
    local_2 = 0;
    local_3 = (byte)param_1;
  }
  iVar2 = FUN_100087b0(DAT_10016050,0x100,(char *)&local_4,iVar2,local_8,3,0);
  if (iVar2 == 0) {
    return param_1;
  }
  if (iVar2 == 1) {
    return (uint)(byte)local_8[0];
  }
  return (uint)(ushort)local_8[0];
}



/* ==== _strncpy @ 100076d0 ==== 
 * signature: char * __cdecl _strncpy(char * _Dest, char * _Source, size_t _Count)
 * body: 100076d0-100077cd
 * note: Library Function - Single Match  _strncpy  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _strncpy
   
   Library: Visual Studio 1998 Release */

char * __cdecl _strncpy(char *_Dest,char *_Source,size_t _Count)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  uint uVar4;
  uint *puVar5;
  
  if (_Count == 0) {
    return _Dest;
  }
  puVar5 = (uint *)_Dest;
  if (((uint)_Source & 3) != 0) {
    while( true ) {
      uVar4 = *(uint *)_Source;
      _Source = (char *)((int)_Source + 1);
      *(char *)puVar5 = (char)uVar4;
      puVar5 = (uint *)((int)puVar5 + 1);
      _Count = _Count - 1;
      if (_Count == 0) {
        return _Dest;
      }
      if ((char)uVar4 == '\0') break;
      if (((uint)_Source & 3) == 0) {
        uVar4 = _Count >> 2;
        goto joined_r0x1000770e;
      }
    }
    do {
      if (((uint)puVar5 & 3) == 0) {
        uVar4 = _Count >> 2;
        cVar3 = '\0';
        if (uVar4 == 0) goto LAB_1000774b;
        goto LAB_100077b9;
      }
      *(char *)puVar5 = '\0';
      puVar5 = (uint *)((int)puVar5 + 1);
      _Count = _Count - 1;
    } while (_Count != 0);
    return _Dest;
  }
  uVar4 = _Count >> 2;
  if (uVar4 != 0) {
    do {
      uVar1 = *(uint *)_Source;
      uVar2 = *(uint *)_Source;
      _Source = (char *)((int)_Source + 4);
      if (((uVar1 ^ 0xffffffff ^ uVar1 + 0x7efefeff) & 0x81010100) != 0) {
        if ((char)uVar2 == '\0') {
          *puVar5 = 0;
joined_r0x100077b5:
          while( true ) {
            uVar4 = uVar4 - 1;
            puVar5 = puVar5 + 1;
            if (uVar4 == 0) break;
LAB_100077b9:
            *puVar5 = 0;
          }
          cVar3 = '\0';
          _Count = _Count & 3;
          if (_Count != 0) goto LAB_1000774b;
          return _Dest;
        }
        if ((char)(uVar2 >> 8) == '\0') {
          *puVar5 = uVar2 & 0xff;
          goto joined_r0x100077b5;
        }
        if ((uVar2 & 0xff0000) == 0) {
          *puVar5 = uVar2 & 0xffff;
          goto joined_r0x100077b5;
        }
        if ((uVar2 & 0xff000000) == 0) {
          *puVar5 = uVar2;
          goto joined_r0x100077b5;
        }
      }
      *puVar5 = uVar2;
      puVar5 = puVar5 + 1;
      uVar4 = uVar4 - 1;
joined_r0x1000770e:
    } while (uVar4 != 0);
    _Count = _Count & 3;
    if (_Count == 0) {
      return _Dest;
    }
  }
  do {
    cVar3 = (char)*(uint *)_Source;
    _Source = (char *)((int)_Source + 1);
    *(char *)puVar5 = cVar3;
    puVar5 = (uint *)((int)puVar5 + 1);
    if (cVar3 == '\0') {
      while (_Count = _Count - 1, _Count != 0) {
LAB_1000774b:
        *(char *)puVar5 = cVar3;
        puVar5 = (uint *)((int)puVar5 + 1);
      }
      return _Dest;
    }
    _Count = _Count - 1;
  } while (_Count != 0);
  return _Dest;
}



/* ==== FID_conflict:__wctime @ 100077d0 ==== 
 * signature: wchar_t * __cdecl FID_conflict:__wctime(time_t * _Time)
 * body: 100077d0-100077ed
 * note: Library Function - Multiple Matches With Different Base Names  __wctime  _ctime  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __wctime
    _ctime
   
   Library: Visual Studio 1998 Release */

wchar_t * __cdecl FID_conflict___wctime(time_t *_Time)

{
  tm *ptVar1;
  wchar_t *pwVar2;
  
  ptVar1 = _localtime(_Time);
  if (ptVar1 != (tm *)0x0) {
    pwVar2 = FUN_10008ab0(&ptVar1->tm_sec);
    return pwVar2;
  }
  return (wchar_t *)0x0;
}



/* ==== FUN_100077f0 @ 100077f0 ==== 
 * signature: undefined4 __stdcall FUN_100077f0(undefined4 param_1, int param_2)
 * body: 100077f0-1000793c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_100077f0(undefined4 param_1,int param_2)

{
  HMODULE hModule;
  FARPROC pFVar1;
  int iVar2;
  int unaff_retaddr;
  
  if (param_2 == 1) {
    DAT_1001628c = GetVersion();
    if (DAT_10015e14 == 0) {
      if (((char)DAT_1001628c == '\x03') && ((DAT_1001628c & 0x80000000) != 0)) {
        FUN_10009dd0(2);
      }
      hModule = GetModuleHandleA("kernel32.dll");
      if (hModule != (HMODULE)0x0) {
        pFVar1 = GetProcAddress(hModule,"IsTNT");
        if (pFVar1 != (FARPROC)0x0) {
          FUN_10009dd0(1);
        }
      }
    }
    FUN_10009110();
    _DAT_10016298 = DAT_1001628c >> 8 & 0xff;
    _DAT_10016294 = DAT_1001628c & 0xff;
    DAT_10015e00 = DAT_10015e00 + 1;
    DAT_1001628c = DAT_1001628c >> 0x10;
    _DAT_10016290 = _DAT_10016294 * 0x100 + _DAT_10016298;
    iVar2 = __mtinit();
    if (iVar2 == 0) {
      FUN_10009130();
      return 0;
    }
    DAT_10019218 = GetCommandLineA();
    DAT_10015e04 = FUN_10009c00();
    if ((DAT_10019218 != (LPSTR)0x0) && (DAT_10015e04 != (LPSTR)0x0)) {
      FUN_10009140();
      ___initmbctable();
      __setargv();
      FUN_10009380();
      __cinit(unaff_retaddr);
      return 1;
    }
    FUN_10009130();
    return 0;
  }
  if (param_2 != 0) {
    if (param_2 == 3) {
      __freeptd((_ptiddata)0x0);
    }
    return 1;
  }
  if (0 < DAT_10015e00) {
    DAT_10015e00 = DAT_10015e00 + -1;
    if (DAT_100162c4 == 0) {
      FUN_10008e00();
    }
    __ioterm();
    __mtterm();
    FUN_10009130();
    return 1;
  }
  return 0;
}



/* ==== entry @ 10007940 ==== 
 * signature: int __stdcall entry(undefined4 param_1, int param_2, undefined4 param_3)
 * body: 10007940-10007a09
 */

int entry(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 1;
  if (param_2 == 1) {
    DAT_10015e00 = DAT_10015e00 + 1;
  }
  else if (param_2 == 0) {
    if (DAT_10015e00 < 1) {
      return 0;
    }
    DAT_10015e00 = DAT_10015e00 + -1;
  }
  if ((param_2 == 1) || (param_2 == 2)) {
    if (DAT_10019228 != (code *)0x0) {
      iVar2 = (*DAT_10019228)(param_1,param_2,param_3);
    }
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar2 = FUN_100077f0(param_1,param_2);
      goto LAB_100079b5;
    }
LAB_100079c3:
    if (iVar1 != 0) goto LAB_100079d6;
  }
  else {
LAB_100079b5:
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar1 = thunk_FUN_10001fe0(param_1);
      goto LAB_100079c3;
    }
  }
  if (param_2 == 1) {
    __mtterm();
    FUN_10009130();
  }
LAB_100079d6:
  if ((param_2 == 0) || (param_2 == 3)) {
    iVar2 = FUN_100077f0(param_1,param_2);
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    if ((iVar1 != 0) && (DAT_10019228 != (code *)0x0)) {
      iVar1 = (*DAT_10019228)(param_1,param_2,param_3);
    }
  }
  return iVar1;
}



/* ==== __amsg_exit @ 10007a10 ==== 
 * signature: void __cdecl __amsg_exit(int param_1)
 * body: 10007a10-10007a43
 * note: Library Function - Single Match  __amsg_exit  Library: Visual Studio 1998 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 10007a44-10007a47
 */

/* Library Function - Single Match
    __amsg_exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __amsg_exit(int param_1)

{
  if ((DAT_10015e10 == 1) || ((DAT_10015e10 == 0 && (DAT_10015e14 == 1)))) {
    __FF_MSGBANNER();
  }
  FUN_10009e20(param_1);
  (*(code *)PTR___exit_10015e0c)(0xff);
  return;
}



/* ==== FUN_10007a50 @ 10007a50 ==== 
 * signature: char * __cdecl FUN_10007a50(int param_1, byte * param_2)
 * body: 10007a50-10007d12
 */

char * __cdecl FUN_10007a50(int param_1,byte *param_2)

{
  char cVar1;
  byte bVar2;
  bool bVar3;
  char *pcVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  uint uVar8;
  byte *pbVar9;
  byte *pbVar10;
  size_t sVar11;
  undefined4 *puVar12;
  undefined **ppuVar13;
  bool bVar14;
  int local_8c;
  int local_88;
  byte local_84 [132];
  
  if ((param_1 < 0) || (5 < param_1)) {
    return (char *)0x0;
  }
  __lock(0x13);
  DAT_10019204 = DAT_10019204 + 1;
  while (DAT_10019214 != 0) {
    Sleep(1);
  }
  if (param_1 != 0) {
    if (param_2 == (byte *)0x0) {
      pcVar4 = (&DAT_10015e24)[param_1 * 3];
    }
    else {
      pcVar4 = (char *)FUN_10007d20(param_1,param_2);
    }
    goto LAB_10007ce9;
  }
  bVar3 = true;
  local_8c = 0;
  if (param_2 != (byte *)0x0) {
    if (((*param_2 == 0x4c) && (param_2[1] == 0x43)) && (param_2[2] == 0x5f)) {
      do {
        pcVar4 = _strpbrk((char *)param_2,"=;");
        if (((pcVar4 == (char *)0x0) || (sVar11 = (int)pcVar4 - (int)param_2, sVar11 == 0)) ||
           (*pcVar4 == ';')) {
          FUN_10008440(0x13);
          DAT_10019204 = DAT_10019204 + -1;
          return (char *)0x0;
        }
        local_88 = 1;
        ppuVar13 = &PTR_s_LC_COLLATE_10015e2c;
        do {
          iVar5 = _strncmp(*ppuVar13,(char *)param_2,sVar11);
          if (iVar5 == 0) {
            uVar8 = 0xffffffff;
            pcVar6 = *ppuVar13;
            do {
              if (uVar8 == 0) break;
              uVar8 = uVar8 - 1;
              cVar1 = *pcVar6;
              pcVar6 = pcVar6 + 1;
            } while (cVar1 != '\0');
            if (~uVar8 - 1 == sVar11) break;
          }
          ppuVar13 = ppuVar13 + 3;
          local_88 = local_88 + 1;
        } while (ppuVar13 < (undefined **)((int)&PTR_s_LC_TIME_10015e5c + 1));
        pcVar4 = pcVar4 + 1;
        sVar11 = _strcspn(pcVar4,";");
        if ((sVar11 == 0) && (*pcVar4 != ';')) {
          FUN_10008440(0x13);
          DAT_10019204 = DAT_10019204 + -1;
          return (char *)0x0;
        }
        if (local_88 < 6) {
          _strncpy((char *)local_84,pcVar4,sVar11);
          local_84[sVar11] = 0;
          iVar5 = FUN_10007d20(local_88,local_84);
          if (iVar5 != 0) {
            local_8c = local_8c + 1;
          }
        }
      } while ((pcVar4[sVar11] != '\0') && (param_2 = (byte *)(pcVar4 + sVar11 + 1), *param_2 != 0))
      ;
      if (local_8c == 0) {
        pcVar4 = (char *)0x0;
        goto LAB_10007ce9;
      }
    }
    else {
      pcVar6 = FUN_10007f90(param_2,(char *)local_84,(undefined4 *)0x0,(uint *)0x0);
      pcVar4 = (char *)0x0;
      if (pcVar6 == (char *)0x0) goto LAB_10007ce9;
      iVar5 = 0;
      puVar12 = &DAT_10015e24;
      do {
        if ((LPVOID *)puVar12 != &DAT_10015e24) {
          pbVar9 = local_84;
          pbVar10 = (byte *)*puVar12;
          do {
            bVar2 = *pbVar9;
            bVar14 = bVar2 < *pbVar10;
            if (bVar2 != *pbVar10) {
LAB_10007c83:
              iVar7 = (1 - (uint)bVar14) - (uint)(bVar14 != 0);
              goto LAB_10007c88;
            }
            if (bVar2 == 0) break;
            bVar2 = pbVar9[1];
            bVar14 = bVar2 < pbVar10[1];
            if (bVar2 != pbVar10[1]) goto LAB_10007c83;
            pbVar9 = pbVar9 + 2;
            pbVar10 = pbVar10 + 2;
          } while (bVar2 != 0);
          iVar7 = 0;
LAB_10007c88:
          if ((iVar7 == 0) || (iVar7 = FUN_10007d20(iVar5,local_84), iVar7 != 0)) {
            local_8c = local_8c + 1;
          }
          else {
            bVar3 = false;
          }
        }
        puVar12 = puVar12 + 3;
        iVar5 = iVar5 + 1;
      } while (puVar12 < (undefined4 *)((int)&PTR_DAT_10015e60 + 1));
      if (bVar3) {
        pcVar4 = FUN_10007ea0();
        FUN_1000afe0(DAT_10015e24);
        DAT_10015e24 = (LPVOID)0x0;
        goto LAB_10007ce9;
      }
      if (local_8c == 0) {
        pcVar4 = (char *)0x0;
        goto LAB_10007ce9;
      }
    }
  }
  pcVar4 = FUN_10007ea0();
LAB_10007ce9:
  FUN_10008440(0x13);
  DAT_10019204 = DAT_10019204 + -1;
  return pcVar4;
}



/* ==== FUN_10007d13 @ 10007d13 ==== 
 * signature: undefined FUN_10007d13(void)
 * body: 10007d13-10007d13
 */

void FUN_10007d13(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10007d14 @ 10007d14 ==== 
 * signature: undefined FUN_10007d14(void)
 * body: 10007d14-10007d14
 */

void FUN_10007d14(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10007d15 @ 10007d15 ==== 
 * signature: undefined FUN_10007d15(void)
 * body: 10007d15-10007d15
 */

void FUN_10007d15(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10007d16 @ 10007d16 ==== 
 * signature: undefined FUN_10007d16(void)
 * body: 10007d16-10007d16
 */

void FUN_10007d16(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10007d17 @ 10007d17 ==== 
 * signature: undefined FUN_10007d17(void)
 * body: 10007d17-10007d17
 */

void FUN_10007d17(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10007d18 @ 10007d18 ==== 
 * signature: undefined FUN_10007d18(void)
 * body: 10007d18-10007d18
 */

void FUN_10007d18(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10007d19 @ 10007d19 ==== 
 * signature: undefined FUN_10007d19(void)
 * body: 10007d19-10007d19
 */

void FUN_10007d19(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10007d1a @ 10007d1a ==== 
 * signature: undefined FUN_10007d1a(void)
 * body: 10007d1a-10007d1a
 */

void FUN_10007d1a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10007d1b @ 10007d1b ==== 
 * signature: undefined FUN_10007d1b(void)
 * body: 10007d1b-10007d1b
 */

void FUN_10007d1b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10007d1c @ 10007d1c ==== 
 * signature: undefined FUN_10007d1c(void)
 * body: 10007d1c-10007d1c
 */

void FUN_10007d1c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10007d1d @ 10007d1d ==== 
 * signature: undefined FUN_10007d1d(void)
 * body: 10007d1d-10007d1d
 */

void FUN_10007d1d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10007d1e @ 10007d1e ==== 
 * signature: undefined FUN_10007d1e(void)
 * body: 10007d1e-10007d1e
 */

void FUN_10007d1e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10007d1f @ 10007d1f ==== 
 * signature: undefined FUN_10007d1f(void)
 * body: 10007d1f-10007d1f
 */

void FUN_10007d1f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10007d20 @ 10007d20 ==== 
 * signature: undefined4 __cdecl FUN_10007d20(int param_1, byte * param_2)
 * body: 10007d20-10007e9a
 */

undefined4 __cdecl FUN_10007d20(int param_1,byte *param_2)

{
  char cVar1;
  undefined1 *puVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  char *pcVar8;
  uint local_a0;
  undefined2 local_9c;
  uint local_98;
  undefined4 local_94;
  uint local_90;
  uint local_8c;
  undefined2 local_88;
  char local_84 [132];
  
  pcVar3 = FUN_10007f90(param_2,local_84,&local_a0,&local_98);
  if (pcVar3 == (char *)0x0) {
    return 0;
  }
  uVar5 = 0xffffffff;
  pcVar3 = local_84;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  pcVar3 = (char *)FUN_1000b0c0(~uVar5);
  if (pcVar3 == (char *)0x0) {
    return 0;
  }
  puVar2 = (undefined1 *)(&DAT_10015e24)[param_1 * 3];
  local_94 = *(undefined4 *)(&DAT_10016048 + param_1 * 4);
  iVar4 = param_1 * 6;
  local_8c = *(uint *)(&DAT_100165d0 + iVar4);
  local_88 = *(undefined2 *)(&DAT_100165d4 + iVar4);
  local_90 = DAT_10016060;
  uVar5 = 0xffffffff;
  pcVar7 = local_84;
  do {
    pcVar8 = pcVar7;
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    pcVar8 = pcVar7 + 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar8;
  } while (cVar1 != '\0');
  uVar5 = ~uVar5;
  pcVar7 = pcVar8 + -uVar5;
  pcVar8 = pcVar3;
  for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(undefined4 *)pcVar8 = *(undefined4 *)pcVar7;
    pcVar7 = pcVar7 + 4;
    pcVar8 = pcVar8 + 4;
  }
  for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *pcVar8 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    pcVar8 = pcVar8 + 1;
  }
  (&DAT_10015e24)[param_1 * 3] = pcVar3;
  *(uint *)(&DAT_10016048 + param_1 * 4) = local_a0 & 0xffff;
  *(uint *)(&DAT_100165d0 + iVar4) = local_a0;
  *(undefined2 *)(&DAT_100165d4 + iVar4) = local_9c;
  if (param_1 == 2) {
    DAT_10016060 = local_98;
  }
  iVar4 = (*(code *)(&PTR_FUN_10015e28)[param_1 * 3])();
  if (iVar4 != 0) {
    (&DAT_10015e24)[param_1 * 3] = puVar2;
    FUN_1000afe0(pcVar3);
    *(undefined4 *)(&DAT_10016048 + param_1 * 4) = local_94;
    DAT_10016060 = local_90;
    return 0;
  }
  if (puVar2 != &DAT_10015e18) {
    FUN_1000afe0(puVar2);
  }
  return (&DAT_10015e24)[param_1 * 3];
}



/* ==== FUN_10007e9b @ 10007e9b ==== 
 * signature: undefined FUN_10007e9b(void)
 * body: 10007e9b-10007e9b
 */

void FUN_10007e9b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10007e9c @ 10007e9c ==== 
 * signature: undefined FUN_10007e9c(void)
 * body: 10007e9c-10007e9c
 */

void FUN_10007e9c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10007e9d @ 10007e9d ==== 
 * signature: undefined FUN_10007e9d(void)
 * body: 10007e9d-10007e9d
 */

void FUN_10007e9d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10007e9e @ 10007e9e ==== 
 * signature: undefined FUN_10007e9e(void)
 * body: 10007e9e-10007e9e
 */

void FUN_10007e9e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10007e9f @ 10007e9f ==== 
 * signature: undefined FUN_10007e9f(void)
 * body: 10007e9f-10007e9f
 */

void FUN_10007e9f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10007ea0 @ 10007ea0 ==== 
 * signature: char * __stdcall FUN_10007ea0(void)
 * body: 10007ea0-10007f8f
 */

char * FUN_10007ea0(void)

{
  undefined **ppuVar1;
  char cVar2;
  byte bVar3;
  bool bVar4;
  byte *pbVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  undefined **ppuVar9;
  char *pcVar10;
  byte *pbVar11;
  char *pcVar12;
  char *pcVar13;
  bool bVar14;
  
  bVar4 = true;
  if (DAT_10015e24 == (char *)0x0) {
    DAT_10015e24 = (char *)FUN_1000b0c0(0x351);
  }
  *DAT_10015e24 = '\0';
  ppuVar9 = &PTR_DAT_10015e30;
  do {
    FUN_10008170(DAT_10015e24,3);
    if ((undefined **)((int)&PTR_s_LC_TIME_10015e5c + 3) < ppuVar9) {
      if (bVar4) {
        FUN_1000afe0(DAT_10015e24);
        DAT_10015e24 = (char *)0x0;
        return PTR_DAT_10015e3c;
      }
      return DAT_10015e24;
    }
    uVar6 = 0xffffffff;
    pcVar10 = ";";
    do {
      pcVar13 = pcVar10;
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      pcVar13 = pcVar10 + 1;
      cVar2 = *pcVar10;
      pcVar10 = pcVar13;
    } while (cVar2 != '\0');
    uVar6 = ~uVar6;
    iVar7 = -1;
    pcVar10 = DAT_10015e24;
    do {
      pcVar12 = pcVar10;
      if (iVar7 == 0) break;
      iVar7 = iVar7 + -1;
      pcVar12 = pcVar10 + 1;
      cVar2 = *pcVar10;
      pcVar10 = pcVar12;
    } while (cVar2 != '\0');
    pcVar10 = pcVar13 + -uVar6;
    pcVar13 = pcVar12 + -1;
    for (uVar8 = uVar6 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
      *(undefined4 *)pcVar13 = *(undefined4 *)pcVar10;
      pcVar10 = pcVar10 + 4;
      pcVar13 = pcVar13 + 4;
    }
    for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *pcVar13 = *pcVar10;
      pcVar10 = pcVar10 + 1;
      pcVar13 = pcVar13 + 1;
    }
    ppuVar1 = ppuVar9 + 3;
    pbVar5 = *ppuVar9;
    pbVar11 = *ppuVar1;
    do {
      bVar3 = *pbVar5;
      bVar14 = bVar3 < *pbVar11;
      if (bVar3 != *pbVar11) {
LAB_10007f53:
        iVar7 = (1 - (uint)bVar14) - (uint)(bVar14 != 0);
        goto LAB_10007f58;
      }
      if (bVar3 == 0) break;
      bVar3 = pbVar5[1];
      bVar14 = bVar3 < pbVar11[1];
      if (bVar3 != pbVar11[1]) goto LAB_10007f53;
      pbVar5 = pbVar5 + 2;
      pbVar11 = pbVar11 + 2;
    } while (bVar3 != 0);
    iVar7 = 0;
LAB_10007f58:
    ppuVar9 = ppuVar1;
    if (iVar7 != 0) {
      bVar4 = false;
    }
  } while( true );
}



/* ==== FUN_10007f90 @ 10007f90 ==== 
 * signature: char * __cdecl FUN_10007f90(byte * param_1, char * param_2, undefined4 * param_3, uint * param_4)
 * body: 10007f90-10008159
 */

char * __cdecl FUN_10007f90(byte *param_1,char *param_2,undefined4 *param_3,uint *param_4)

{
  char cVar1;
  byte bVar2;
  byte *pbVar3;
  int iVar4;
  byte *pbVar5;
  uint uVar6;
  uint uVar7;
  char *pcVar8;
  char *pcVar9;
  bool bVar10;
  char local_88 [136];
  
  if (param_1 == (byte *)0x0) {
    return (char *)0x0;
  }
  if ((*param_1 == 0x43) && (param_1[1] == 0)) {
    *param_2 = 'C';
    param_2[1] = '\0';
    if (param_3 != (undefined4 *)0x0) {
      *(undefined2 *)param_3 = 0;
      *(undefined2 *)((int)param_3 + 2) = 0;
      *(undefined2 *)(param_3 + 1) = 0;
    }
    if (param_4 != (uint *)0x0) {
      *param_4 = 0;
      return param_2;
    }
  }
  else {
    pbVar3 = &DAT_10015f00;
    pbVar5 = param_1;
    do {
      bVar2 = *pbVar3;
      bVar10 = bVar2 < *pbVar5;
      if (bVar2 != *pbVar5) {
LAB_10008022:
        iVar4 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
        goto LAB_10008027;
      }
      if (bVar2 == 0) break;
      bVar2 = pbVar3[1];
      bVar10 = bVar2 < pbVar5[1];
      if (bVar2 != pbVar5[1]) goto LAB_10008022;
      pbVar3 = pbVar3 + 2;
      pbVar5 = pbVar5 + 2;
    } while (bVar2 != 0);
    iVar4 = 0;
LAB_10008027:
    if (iVar4 != 0) {
      pbVar3 = &DAT_10015e78;
      pbVar5 = param_1;
      do {
        bVar2 = *pbVar3;
        bVar10 = bVar2 < *pbVar5;
        if (bVar2 != *pbVar5) {
LAB_10008056:
          iVar4 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
          goto LAB_1000805b;
        }
        if (bVar2 == 0) break;
        bVar2 = pbVar3[1];
        bVar10 = bVar2 < pbVar5[1];
        if (bVar2 != pbVar5[1]) goto LAB_10008056;
        pbVar3 = pbVar3 + 2;
        pbVar5 = pbVar5 + 2;
      } while (bVar2 != 0);
      iVar4 = 0;
LAB_1000805b:
      if (iVar4 != 0) {
        iVar4 = FUN_100081c0(local_88,(char *)param_1);
        if (iVar4 != 0) {
          return (char *)0x0;
        }
        iVar4 = FUN_1000b140(local_88,&DAT_10015e68,(LCTYPE)local_88);
        if (iVar4 == 0) {
          return (char *)0x0;
        }
        DAT_10015e70 = (uint)DAT_10015e6c;
        FUN_100082c0(&DAT_10015f00,local_88);
        if (*param_1 == 0) {
          param_1 = &DAT_10015f00;
        }
        uVar6 = 0xffffffff;
        do {
          pbVar5 = param_1;
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          pbVar5 = param_1 + 1;
          bVar2 = *param_1;
          param_1 = pbVar5;
        } while (bVar2 != 0);
        uVar6 = ~uVar6;
        pbVar5 = pbVar5 + -uVar6;
        pbVar3 = &DAT_10015e78;
        for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
          *(undefined4 *)pbVar3 = *(undefined4 *)pbVar5;
          pbVar5 = pbVar5 + 4;
          pbVar3 = pbVar3 + 4;
        }
        for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
          *pbVar3 = *pbVar5;
          pbVar5 = pbVar5 + 1;
          pbVar3 = pbVar3 + 1;
        }
      }
    }
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = DAT_10015e68;
      *(ushort *)(param_3 + 1) = DAT_10015e6c;
    }
    if (param_4 != (uint *)0x0) {
      *param_4 = DAT_10015e70;
    }
    uVar6 = 0xffffffff;
    pcVar8 = &DAT_10015f00;
    do {
      pcVar9 = pcVar8;
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      pcVar9 = pcVar8 + 1;
      cVar1 = *pcVar8;
      pcVar8 = pcVar9;
    } while (cVar1 != '\0');
    uVar6 = ~uVar6;
    pcVar8 = pcVar9 + -uVar6;
    for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)param_2 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      param_2 = param_2 + 4;
    }
    for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *param_2 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      param_2 = param_2 + 1;
    }
    param_2 = &DAT_10015f00;
  }
  return param_2;
}



/* ==== FUN_1000815a @ 1000815a ==== 
 * signature: undefined FUN_1000815a(void)
 * body: 1000815a-1000815a
 */

void FUN_1000815a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000815b @ 1000815b ==== 
 * signature: undefined FUN_1000815b(void)
 * body: 1000815b-1000815b
 */

void FUN_1000815b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000815c @ 1000815c ==== 
 * signature: undefined FUN_1000815c(void)
 * body: 1000815c-1000815c
 */

void FUN_1000815c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000815d @ 1000815d ==== 
 * signature: undefined FUN_1000815d(void)
 * body: 1000815d-1000815d
 */

void FUN_1000815d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000815e @ 1000815e ==== 
 * signature: undefined FUN_1000815e(void)
 * body: 1000815e-1000815e
 */

void FUN_1000815e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000815f @ 1000815f ==== 
 * signature: undefined FUN_1000815f(void)
 * body: 1000815f-1000815f
 */

void FUN_1000815f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10008160 @ 10008160 ==== 
 * signature: undefined4 __stdcall FUN_10008160(void)
 * body: 10008160-10008162
 */

undefined4 FUN_10008160(void)

{
  return 0;
}



/* ==== FUN_10008170 @ 10008170 ==== 
 * signature: undefined __cdecl FUN_10008170(char * param_1, int param_2)
 * body: 10008170-100081bd
 */

void __cdecl FUN_10008170(char *param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  
  iVar5 = 0;
  puVar6 = (undefined4 *)&stack0x0000000c;
  if (0 < param_2) {
    do {
      pcVar7 = (char *)*puVar6;
      puVar6 = puVar6 + 1;
      uVar2 = 0xffffffff;
      do {
        pcVar9 = pcVar7;
        if (uVar2 == 0) break;
        uVar2 = uVar2 - 1;
        pcVar9 = pcVar7 + 1;
        cVar1 = *pcVar7;
        pcVar7 = pcVar9;
      } while (cVar1 != '\0');
      uVar2 = ~uVar2;
      iVar3 = -1;
      pcVar7 = param_1;
      do {
        pcVar8 = pcVar7;
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        pcVar8 = pcVar7 + 1;
        cVar1 = *pcVar7;
        pcVar7 = pcVar8;
      } while (cVar1 != '\0');
      iVar5 = iVar5 + 1;
      pcVar7 = pcVar9 + -uVar2;
      pcVar9 = pcVar8 + -1;
      for (uVar4 = uVar2 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar7;
        pcVar7 = pcVar7 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
        *pcVar9 = *pcVar7;
        pcVar7 = pcVar7 + 1;
        pcVar9 = pcVar9 + 1;
      }
    } while (iVar5 < param_2);
  }
  return;
}



/* ==== FUN_100081be @ 100081be ==== 
 * signature: undefined FUN_100081be(void)
 * body: 100081be-100081be
 */

void FUN_100081be(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100081bf @ 100081bf ==== 
 * signature: undefined FUN_100081bf(void)
 * body: 100081bf-100081bf
 */

void FUN_100081bf(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100081c0 @ 100081c0 ==== 
 * signature: undefined4 __cdecl FUN_100081c0(char * param_1, char * param_2)
 * body: 100081c0-100082b4
 */

undefined4 __cdecl FUN_100081c0(char *param_1,char *param_2)

{
  char cVar1;
  size_t _Count;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  
  pcVar2 = param_1;
  for (iVar3 = 0x21; iVar3 != 0; iVar3 = iVar3 + -1) {
    pcVar2[0] = '\0';
    pcVar2[1] = '\0';
    pcVar2[2] = '\0';
    pcVar2[3] = '\0';
    pcVar2 = pcVar2 + 4;
  }
  *pcVar2 = '\0';
  if (*param_2 == '\0') {
    return 0;
  }
  if ((*param_2 != '.') || (param_2[1] == '\0')) {
    iVar3 = 0;
    do {
      _Count = _strcspn(param_2,"_.,");
      if (_Count == 0) {
        return 0xffffffff;
      }
      cVar1 = param_2[_Count];
      if (((iVar3 != 0) || (0x3f < (int)_Count)) || (pcVar2 = param_1, cVar1 == '.')) {
        if (((iVar3 == 1) && ((int)_Count < 0x40)) && (cVar1 != '_')) {
          pcVar2 = param_1 + 0x40;
        }
        else {
          if ((iVar3 != 2) || ((cVar1 != '\0' && (cVar1 != ',')))) {
            return 0xffffffff;
          }
          pcVar2 = param_1 + 0x80;
        }
      }
      _strncpy(pcVar2,param_2,_Count);
      if ((cVar1 == ',') || (cVar1 == '\0')) {
        return 0;
      }
      param_2 = param_2 + _Count + 1;
      iVar3 = iVar3 + 1;
    } while( true );
  }
  uVar4 = 0xffffffff;
  pcVar2 = param_2 + 1;
  do {
    pcVar6 = pcVar2;
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    pcVar6 = pcVar2 + 1;
    cVar1 = *pcVar2;
    pcVar2 = pcVar6;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4;
  pcVar2 = pcVar6 + -uVar4;
  pcVar6 = param_1 + 0x80;
  for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined4 *)pcVar6 = *(undefined4 *)pcVar2;
    pcVar2 = pcVar2 + 4;
    pcVar6 = pcVar6 + 4;
  }
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *pcVar6 = *pcVar2;
    pcVar2 = pcVar2 + 1;
    pcVar6 = pcVar6 + 1;
  }
  return 0;
}



/* ==== FUN_100082b5 @ 100082b5 ==== 
 * signature: undefined FUN_100082b5(void)
 * body: 100082b5-100082b5
 */

void FUN_100082b5(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100082b6 @ 100082b6 ==== 
 * signature: undefined FUN_100082b6(void)
 * body: 100082b6-100082b6
 */

void FUN_100082b6(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100082b7 @ 100082b7 ==== 
 * signature: undefined FUN_100082b7(void)
 * body: 100082b7-100082b7
 */

void FUN_100082b7(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100082b8 @ 100082b8 ==== 
 * signature: undefined FUN_100082b8(void)
 * body: 100082b8-100082b8
 */

void FUN_100082b8(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100082b9 @ 100082b9 ==== 
 * signature: undefined FUN_100082b9(void)
 * body: 100082b9-100082b9
 */

void FUN_100082b9(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100082ba @ 100082ba ==== 
 * signature: undefined FUN_100082ba(void)
 * body: 100082ba-100082ba
 */

void FUN_100082ba(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100082bb @ 100082bb ==== 
 * signature: undefined FUN_100082bb(void)
 * body: 100082bb-100082bb
 */

void FUN_100082bb(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100082bc @ 100082bc ==== 
 * signature: undefined FUN_100082bc(void)
 * body: 100082bc-100082bc
 */

void FUN_100082bc(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100082bd @ 100082bd ==== 
 * signature: undefined FUN_100082bd(void)
 * body: 100082bd-100082bd
 */

void FUN_100082bd(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100082be @ 100082be ==== 
 * signature: undefined FUN_100082be(void)
 * body: 100082be-100082be
 */

void FUN_100082be(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100082bf @ 100082bf ==== 
 * signature: undefined FUN_100082bf(void)
 * body: 100082bf-100082bf
 */

void FUN_100082bf(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100082c0 @ 100082c0 ==== 
 * signature: undefined __cdecl FUN_100082c0(char * param_1, char * param_2)
 * body: 100082c0-10008327
 */

void __cdecl FUN_100082c0(char *param_1,char *param_2)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
  
  uVar2 = 0xffffffff;
  pcVar4 = param_2;
  do {
    pcVar5 = pcVar4;
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    pcVar5 = pcVar4 + 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar5;
  } while (cVar1 != '\0');
  uVar2 = ~uVar2;
  pcVar4 = pcVar5 + -uVar2;
  pcVar5 = param_1;
  for (uVar3 = uVar2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
    *(undefined4 *)pcVar5 = *(undefined4 *)pcVar4;
    pcVar4 = pcVar4 + 4;
    pcVar5 = pcVar5 + 4;
  }
  for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *pcVar5 = *pcVar4;
    pcVar4 = pcVar4 + 1;
    pcVar5 = pcVar5 + 1;
  }
  if (param_2[0x40] != '\0') {
    FUN_10008170(param_1,2);
  }
  if (param_2[0x80] != '\0') {
    FUN_10008170(param_1,2);
  }
  return;
}



/* ==== FUN_10008328 @ 10008328 ==== 
 * signature: undefined FUN_10008328(void)
 * body: 10008328-10008328
 */

void FUN_10008328(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10008329 @ 10008329 ==== 
 * signature: undefined FUN_10008329(void)
 * body: 10008329-10008329
 */

void FUN_10008329(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000832a @ 1000832a ==== 
 * signature: undefined FUN_1000832a(void)
 * body: 1000832a-1000832a
 */

void FUN_1000832a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000832b @ 1000832b ==== 
 * signature: undefined FUN_1000832b(void)
 * body: 1000832b-1000832b
 */

void FUN_1000832b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000832c @ 1000832c ==== 
 * signature: undefined FUN_1000832c(void)
 * body: 1000832c-1000832c
 */

void FUN_1000832c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000832d @ 1000832d ==== 
 * signature: undefined FUN_1000832d(void)
 * body: 1000832d-1000832d
 */

void FUN_1000832d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000832e @ 1000832e ==== 
 * signature: undefined FUN_1000832e(void)
 * body: 1000832e-1000832e
 */

void FUN_1000832e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000832f @ 1000832f ==== 
 * signature: undefined FUN_1000832f(void)
 * body: 1000832f-1000832f
 */

void FUN_1000832f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __mtinitlocks @ 10008330 ==== 
 * signature: int __cdecl __mtinitlocks(void)
 * body: 10008330-10008359
 * note: Library Function - Single Match  __mtinitlocks  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtinitlocks
   
   Library: Visual Studio 1998 Release */

int __cdecl __mtinitlocks(void)

{
  int extraout_EAX;
  
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10015fcc);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10015fbc);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10015fac);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10015f8c);
  return extraout_EAX;
}



/* ==== __mtdeletelocks @ 10008360 ==== 
 * signature: void __cdecl __mtdeletelocks(void)
 * body: 10008360-100083c3
 * note: Library Function - Single Match  __mtdeletelocks  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtdeletelocks
   
   Library: Visual Studio 1998 Release */

void __cdecl __mtdeletelocks(void)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  
  iVar1 = 0;
  do {
    lpCriticalSection = (LPCRITICAL_SECTION)(&DAT_10015f88)[iVar1];
    if ((((lpCriticalSection != (LPCRITICAL_SECTION)0x0) && (iVar1 != 0x11)) && (iVar1 != 0xd)) &&
       ((iVar1 != 9 && (iVar1 != 1)))) {
      DeleteCriticalSection(lpCriticalSection);
      FUN_1000afe0((LPVOID)(&DAT_10015f88)[iVar1]);
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x30);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10015fac);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10015fbc);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10015fcc);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10015f8c);
  return;
}



/* ==== __lock @ 100083d0 ==== 
 * signature: void __cdecl __lock(int _File)
 * body: 100083d0-10008437
 * note: Library Function - Single Match  __lock  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __lock
   
   Library: Visual Studio 1998 Release */

void __cdecl __lock(int _File)

{
  int *piVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  
  piVar1 = &DAT_10015f88 + _File;
  if (*piVar1 == 0) {
    lpCriticalSection = (LPCRITICAL_SECTION)FUN_1000b0c0(0x18);
    if (lpCriticalSection == (LPCRITICAL_SECTION)0x0) {
      __amsg_exit(0x11);
    }
    __lock(0x11);
    if (*piVar1 == 0) {
      InitializeCriticalSection(lpCriticalSection);
      *piVar1 = (int)lpCriticalSection;
    }
    else {
      FUN_1000afe0(lpCriticalSection);
    }
    FUN_10008440(0x11);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)*piVar1);
  return;
}



/* ==== FUN_10008440 @ 10008440 ==== 
 * signature: undefined __cdecl FUN_10008440(int param_1)
 * body: 10008440-10008456
 */

void __cdecl FUN_10008440(int param_1)

{
  LeaveCriticalSection((LPCRITICAL_SECTION)(&DAT_10015f88)[param_1]);
  return;
}



/* ==== FID_conflict:__lock_file @ 10008460 ==== 
 * signature: void __cdecl FID_conflict:__lock_file(FILE * _File)
 * body: 10008460-10008495
 * note: Library Function - Multiple Matches With Different Base Names  __lock_file  __unlock_file  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __lock_file
    __unlock_file
   
   Library: Visual Studio 1998 Release */

void __cdecl FID_conflict___lock_file(FILE *_File)

{
  if (((FILE *)0x10016def < _File) && (_File < (FILE *)0x10017051)) {
    __lock(((int)&_File[-0x800b70]._file >> 5) + 0x1c);
    return;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(_File + 1));
  return;
}



/* ==== FID_conflict:__lock_file2 @ 100084a0 ==== 
 * signature: void __cdecl FID_conflict:__lock_file2(int _Index, void * _File)
 * body: 100084a0-100084c7
 * note: Library Function - Multiple Matches With Different Base Names  __lock_file2  __unlock_file2  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __lock_file2
    __unlock_file2
   
   Library: Visual Studio 1998 Release */

void __cdecl FID_conflict___lock_file2(int _Index,void *_File)

{
  if (_Index < 0x14) {
    __lock(_Index + 0x1c);
    return;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)((int)_File + 0x20));
  return;
}



/* ==== FID_conflict:__lock_file @ 100084d0 ==== 
 * signature: void __cdecl FID_conflict:__lock_file(FILE * _File)
 * body: 100084d0-10008505
 * note: Library Function - Multiple Matches With Different Base Names  __lock_file  __unlock_file  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __lock_file
    __unlock_file
   
   Library: Visual Studio 1998 Release */

void __cdecl FID_conflict___lock_file(FILE *_File)

{
  if (((FILE *)0x10016def < _File) && (_File < (FILE *)0x10017051)) {
    FUN_10008440(((int)&_File[-0x800b70]._file >> 5) + 0x1c);
    return;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(_File + 1));
  return;
}



/* ==== FID_conflict:__lock_file2 @ 10008510 ==== 
 * signature: void __cdecl FID_conflict:__lock_file2(int _Index, void * _File)
 * body: 10008510-10008537
 * note: Library Function - Multiple Matches With Different Base Names  __lock_file2  __unlock_file2  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __lock_file2
    __unlock_file2
   
   Library: Visual Studio 1998 Release */

void __cdecl FID_conflict___lock_file2(int _Index,void *_File)

{
  if (_Index < 0x14) {
    FUN_10008440(_Index + 0x1c);
    return;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((int)_File + 0x20));
  return;
}



/* ==== FUN_10008540 @ 10008540 ==== 
 * signature: undefined __cdecl FUN_10008540(LPCSTR param_1)
 * body: 10008540-10008558
 */

void __cdecl FUN_10008540(LPCSTR param_1)

{
  FatalAppExitA(0,param_1);
                    /* WARNING: Subroutine does not return */
  ExitProcess(0xff);
}



/* ==== FUN_10008559 @ 10008559 ==== 
 * signature: undefined FUN_10008559(void)
 * body: 10008559-10008559
 */

void FUN_10008559(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000855a @ 1000855a ==== 
 * signature: undefined FUN_1000855a(void)
 * body: 1000855a-1000855a
 */

void FUN_1000855a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000855b @ 1000855b ==== 
 * signature: undefined FUN_1000855b(void)
 * body: 1000855b-1000855b
 */

void FUN_1000855b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000855c @ 1000855c ==== 
 * signature: undefined FUN_1000855c(void)
 * body: 1000855c-1000855c
 */

void FUN_1000855c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000855d @ 1000855d ==== 
 * signature: undefined FUN_1000855d(void)
 * body: 1000855d-1000855d
 */

void FUN_1000855d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000855e @ 1000855e ==== 
 * signature: undefined FUN_1000855e(void)
 * body: 1000855e-1000855e
 */

void FUN_1000855e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000855f @ 1000855f ==== 
 * signature: undefined FUN_1000855f(void)
 * body: 1000855f-1000855f
 */

void FUN_1000855f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== ___crtLCMapStringW @ 10008560 ==== 
 * signature: int __cdecl ___crtLCMapStringW(LPCWSTR _LocaleName, DWORD _DWMapFlag, LPCWSTR _LpSrcStr, int _CchSrc, LPWSTR _LpDestStr, int _CchDest)
 * body: 10008560-1000876b
 * note: Library Function - Single Match  ___crtLCMapStringW  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___crtLCMapStringW
   
   Library: Visual Studio 1998 Release */

int __cdecl
___crtLCMapStringW(LPCWSTR _LocaleName,DWORD _DWMapFlag,LPCWSTR _LpSrcStr,int _CchSrc,
                  LPWSTR _LpDestStr,int _CchDest)

{
  int iVar1;
  SIZE_T cbMultiByte;
  LPCSTR lpMultiByteStr;
  SIZE_T cchDest;
  char *lpDestStr;
  UINT in_stack_0000001c;
  
  if (DAT_10016064 == 0) {
    iVar1 = LCMapStringW(0,0x100,L"",1,(LPWSTR)0x0,0);
    if (iVar1 == 0) {
      iVar1 = LCMapStringA(0,0x100,"",1,(LPSTR)0x0,0);
      if (iVar1 == 0) {
        return 0;
      }
      DAT_10016064 = 2;
    }
    else {
      DAT_10016064 = 1;
    }
  }
  iVar1 = DAT_10016064;
  if (0 < _CchSrc) {
    _CchSrc = wcsncnt(_LpSrcStr,_CchSrc);
    iVar1 = DAT_10016064;
  }
  DAT_10016064 = iVar1;
  if (iVar1 == 1) {
    iVar1 = LCMapStringW((LCID)_LocaleName,_DWMapFlag,_LpSrcStr,_CchSrc,_LpDestStr,_CchDest);
    return iVar1;
  }
  if (iVar1 == 2) {
    lpDestStr = (char *)0x0;
    if (in_stack_0000001c == 0) {
      in_stack_0000001c = DAT_10016060;
    }
    cbMultiByte = WideCharToMultiByte(in_stack_0000001c,0x220,_LpSrcStr,_CchSrc,(LPSTR)0x0,0,
                                      (LPCSTR)0x0,(LPBOOL)0x0);
    if (cbMultiByte == 0) {
      return 0;
    }
    lpMultiByteStr = (LPCSTR)FUN_1000b0c0(cbMultiByte);
    if (lpMultiByteStr == (LPCSTR)0x0) {
      return 0;
    }
    iVar1 = WideCharToMultiByte(in_stack_0000001c,0x220,_LpSrcStr,_CchSrc,lpMultiByteStr,cbMultiByte
                                ,(LPCSTR)0x0,(LPBOOL)0x0);
    if ((((iVar1 != 0) &&
         (cchDest = LCMapStringA((LCID)_LocaleName,_DWMapFlag,lpMultiByteStr,cbMultiByte,(LPSTR)0x0,
                                 0), cchDest != 0)) &&
        (lpDestStr = (char *)FUN_1000b0c0(cchDest), lpDestStr != (char *)0x0)) &&
       (iVar1 = LCMapStringA((LCID)_LocaleName,_DWMapFlag,lpMultiByteStr,cbMultiByte,lpDestStr,
                             cchDest), iVar1 != 0)) {
      if ((_DWMapFlag & 0x400) != 0) {
        if (_CchDest != 0) {
          if ((int)cchDest <= _CchDest) {
            _CchDest = cchDest;
          }
          _strncpy((char *)_LpDestStr,lpDestStr,_CchDest);
        }
LAB_10008753:
        FUN_1000afe0(lpMultiByteStr);
        FUN_1000afe0(lpDestStr);
        return cchDest;
      }
      if (_CchDest == 0) {
        cchDest = MultiByteToWideChar(in_stack_0000001c,1,lpDestStr,cchDest,(LPWSTR)0x0,0);
      }
      else {
        cchDest = MultiByteToWideChar(in_stack_0000001c,1,lpDestStr,cchDest,_LpDestStr,_CchDest);
      }
      if (cchDest != 0) goto LAB_10008753;
    }
    FUN_1000afe0(lpMultiByteStr);
    FUN_1000afe0(lpDestStr);
    iVar1 = 0;
  }
  return iVar1;
}



/* ==== wcsncnt @ 10008770 ==== 
 * signature: int __cdecl wcsncnt(short * param_1, int param_2)
 * body: 10008770-100087a2
 * note: Library Function - Single Match  _wcsncnt  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _wcsncnt
   
   Library: Visual Studio 1998 Release */

int __cdecl wcsncnt(short *param_1,int param_2)

{
  int iVar1;
  short *psVar2;
  
  psVar2 = param_1;
  iVar1 = param_2;
  while (iVar1 != 0) {
    iVar1 = iVar1 + -1;
    if (*psVar2 == 0) goto LAB_10008799;
    psVar2 = psVar2 + 1;
  }
  if (*psVar2 == 0) {
LAB_10008799:
    param_2 = (int)psVar2 - (int)param_1 >> 1;
  }
  return param_2;
}



/* ==== FUN_100087b0 @ 100087b0 ==== 
 * signature: int __cdecl FUN_100087b0(LCID param_1, uint param_2, char * param_3, int param_4, LPWSTR param_5, int param_6, UINT param_7)
 * body: 100087b0-100089da
 */

int __cdecl
FUN_100087b0(LCID param_1,uint param_2,char *param_3,int param_4,LPWSTR param_5,int param_6,
            UINT param_7)

{
  int iVar1;
  LPCWSTR lpWideCharStr;
  int iVar2;
  LPCWSTR lpDestStr;
  
  if (DAT_10016068 == 0) {
    iVar1 = LCMapStringA(0,0x100,"",1,(LPSTR)0x0,0);
    if (iVar1 == 0) {
      iVar1 = LCMapStringW(0,0x100,L"",1,(LPWSTR)0x0,0);
      if (iVar1 == 0) {
        return 0;
      }
      DAT_10016068 = 1;
    }
    else {
      DAT_10016068 = 2;
    }
  }
  if (0 < param_4) {
    param_4 = FUN_100089e0(param_3,param_4);
  }
  if (DAT_10016068 == 2) {
    iVar1 = LCMapStringA(param_1,param_2,param_3,param_4,(LPSTR)param_5,param_6);
    return iVar1;
  }
  if (DAT_10016068 != 1) {
    return DAT_10016068;
  }
  lpDestStr = (LPCWSTR)0x0;
  if (param_7 == 0) {
    param_7 = DAT_10016060;
  }
  iVar1 = MultiByteToWideChar(param_7,9,param_3,param_4,(LPWSTR)0x0,0);
  if (iVar1 == 0) {
    return 0;
  }
  lpWideCharStr = (LPCWSTR)FUN_1000b0c0(iVar1 * 2);
  if (lpWideCharStr == (LPCWSTR)0x0) {
    return 0;
  }
  iVar2 = MultiByteToWideChar(param_7,1,param_3,param_4,lpWideCharStr,iVar1);
  if ((iVar2 != 0) &&
     (iVar2 = LCMapStringW(param_1,param_2,lpWideCharStr,iVar1,(LPWSTR)0x0,0), iVar2 != 0)) {
    if ((param_2 & 0x400) == 0) {
      lpDestStr = (LPCWSTR)FUN_1000b0c0(iVar2 * 2);
      if ((lpDestStr == (LPCWSTR)0x0) ||
         (iVar1 = LCMapStringW(param_1,param_2,lpWideCharStr,iVar1,lpDestStr,iVar2), iVar1 == 0))
      goto LAB_1000892b;
      if (param_6 == 0) {
        iVar2 = WideCharToMultiByte(param_7,0x220,lpDestStr,iVar2,(LPSTR)0x0,0,(LPCSTR)0x0,
                                    (LPBOOL)0x0);
        iVar1 = iVar2;
      }
      else {
        iVar2 = WideCharToMultiByte(param_7,0x220,lpDestStr,iVar2,(LPSTR)param_5,param_6,(LPCSTR)0x0
                                    ,(LPBOOL)0x0);
        iVar1 = iVar2;
      }
    }
    else {
      if (param_6 == 0) goto LAB_100089c2;
      if (param_6 < iVar2) goto LAB_1000892b;
      iVar1 = LCMapStringW(param_1,param_2,lpWideCharStr,iVar1,param_5,param_6);
    }
    if (iVar1 != 0) {
LAB_100089c2:
      FUN_1000afe0(lpWideCharStr);
      FUN_1000afe0(lpDestStr);
      return iVar2;
    }
  }
LAB_1000892b:
  FUN_1000afe0(lpWideCharStr);
  FUN_1000afe0(lpDestStr);
  return 0;
}



/* ==== FUN_100089e0 @ 100089e0 ==== 
 * signature: int __cdecl FUN_100089e0(char * param_1, int param_2)
 * body: 100089e0-10008a0b
 */

int __cdecl FUN_100089e0(char *param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  
  pcVar2 = param_1;
  iVar1 = param_2;
  while (iVar1 != 0) {
    iVar1 = iVar1 + -1;
    if (*pcVar2 == '\0') goto LAB_10008a05;
    pcVar2 = pcVar2 + 1;
  }
  if (*pcVar2 == '\0') {
LAB_10008a05:
    param_2 = (int)pcVar2 - (int)param_1;
  }
  return param_2;
}



/* ==== __isctype @ 10008a10 ==== 
 * signature: int __cdecl __isctype(int _C, int _Type)
 * body: 10008a10-10008aa0
 * note: Library Function - Single Match  __isctype  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __isctype
   
   Library: Visual Studio 1998 Release */

int __cdecl __isctype(int _C,int _Type)

{
  LPCSTR _LpSrcStr;
  BOOL BVar1;
  byte bVar2;
  BOOL unaff_EBX;
  undefined4 local_6;
  undefined1 local_2;
  
  if (_C + 1U < 0x101) {
    return (uint)*(ushort *)(PTR_DAT_10016070 + _C * 2) & _Type;
  }
  bVar2 = (byte)((uint)_C >> 8);
  if ((PTR_DAT_10016070[(uint)bVar2 * 2 + 1] & 0x80) == 0) {
    _LpSrcStr = (LPCSTR)0x1;
    local_6._0_3_ = CONCAT12((char)_C,(undefined2)local_6);
    local_6 = (uint)(uint3)local_6;
  }
  else {
    _LpSrcStr = (LPCSTR)0x2;
    local_6._0_3_ = CONCAT12(bVar2,(undefined2)local_6);
    local_2 = 0;
    local_6 = CONCAT13((char)_C,(uint3)local_6);
  }
  BVar1 = ___crtGetStringTypeA
                    ((_locale_t)0x1,(int)&local_6 + 2,_LpSrcStr,(int)&local_6,(LPWORD)0x0,0,
                     unaff_EBX);
  if (BVar1 == 0) {
    return 0;
  }
  return local_6 & 0xffff & _Type;
}



/* ==== FUN_10008ab0 @ 10008ab0 ==== 
 * signature: wchar_t * __cdecl FUN_10008ab0(int * param_1)
 * body: 10008ab0-10008b8e
 */

wchar_t * __cdecl FUN_10008ab0(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  _ptiddata p_Var4;
  wchar_t *pwVar5;
  char *pcVar6;
  int iVar7;
  wchar_t *pwVar8;
  wchar_t *pwVar9;
  
  p_Var4 = __getptd();
  if (p_Var4->_wnamebuf1 == (wchar_t *)0x0) {
    pwVar8 = (wchar_t *)&DAT_10017af8;
    pwVar5 = (wchar_t *)FUN_1000b0c0(0x1a);
    p_Var4->_wnamebuf1 = pwVar5;
    if (pwVar5 == (wchar_t *)0x0) goto LAB_10008ada;
  }
  pwVar8 = p_Var4->_wnamebuf1;
LAB_10008ada:
  iVar1 = param_1[6];
  iVar2 = param_1[4];
  iVar7 = 0;
  pwVar5 = pwVar8;
  do {
    pwVar9 = pwVar5;
    iVar3 = iVar7 + iVar1 * 3;
    iVar7 = iVar7 + 1;
    *(char *)pwVar9 = "SunMonTueWedThuFriSat"[iVar3];
    *(char *)(pwVar9 + 2) = "SunMonTueWedThuFriSat"[iVar7 + iVar2 * 3 + 0x17];
    pwVar5 = (wchar_t *)((int)pwVar9 + 1);
  } while (iVar7 < 3);
  *(char *)((int)pwVar9 + 1) = ' ';
  *(char *)((int)pwVar9 + 5) = ' ';
  pcVar6 = store_dt((char *)(pwVar9 + 3),param_1[3]);
  *pcVar6 = ' ';
  pcVar6 = store_dt(pcVar6 + 1,param_1[2]);
  *pcVar6 = ':';
  pcVar6 = store_dt(pcVar6 + 1,param_1[1]);
  *pcVar6 = ':';
  pcVar6 = store_dt(pcVar6 + 1,*param_1);
  *pcVar6 = ' ';
  pcVar6 = store_dt(pcVar6 + 1,param_1[5] / 100 + 0x13);
  pcVar6 = store_dt(pcVar6,param_1[5] % 100);
  *pcVar6 = '\n';
  pcVar6[1] = '\0';
  return pwVar8;
}



/* ==== store_dt @ 10008b90 ==== 
 * signature: char * __cdecl store_dt(char * param_1, int param_2)
 * body: 10008b90-10008bbd
 * note: Library Function - Single Match  _store_dt  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _store_dt
   
   Library: Visual Studio 1998 Release */

char * __cdecl store_dt(char *param_1,int param_2)

{
  *param_1 = (char)(param_2 / 10) + '0';
  param_1[1] = (char)(param_2 % 10) + '0';
  return param_1 + 2;
}



/* ==== _localtime @ 10008bc0 ==== 
 * signature: tm * __cdecl _localtime(time_t * _Time)
 * body: 10008bc0-10008d8a
 * note: Library Function - Single Match  _localtime  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _localtime
   
   Library: Visual Studio 1998 Release */

tm * __cdecl _localtime(time_t *_Time)

{
  tm *ptVar1;
  int iVar2;
  int local_4;
  
  if ((int)*_Time < 0) {
    return (tm *)0x0;
  }
  ___tzset();
  local_4 = (int)*_Time;
  if ((local_4 < 0x3f481) || (0x7ffc0b7e < local_4)) {
    ptVar1 = _gmtime(_Time);
    iVar2 = __isindst(ptVar1);
    if (iVar2 == 0) {
      local_4 = ptVar1->tm_sec - DAT_10017080;
    }
    else {
      local_4 = (ptVar1->tm_sec - DAT_10017080) - DAT_10017088;
    }
    iVar2 = local_4 % 0x3c;
    ptVar1->tm_sec = iVar2;
    if (iVar2 < 0) {
      ptVar1->tm_sec = iVar2 + 0x3c;
      local_4 = local_4 + -0x3c;
    }
    local_4 = ptVar1->tm_min + local_4 / 0x3c;
    iVar2 = local_4 % 0x3c;
    ptVar1->tm_min = iVar2;
    if (iVar2 < 0) {
      ptVar1->tm_min = iVar2 + 0x3c;
      local_4 = local_4 + -0x3c;
    }
    local_4 = ptVar1->tm_hour + local_4 / 0x3c;
    iVar2 = local_4 % 0x18;
    ptVar1->tm_hour = iVar2;
    if (iVar2 < 0) {
      ptVar1->tm_hour = iVar2 + 0x18;
      local_4 = local_4 + -0x18;
    }
    local_4 = local_4 / 0x18;
    if (0 < local_4) {
      ptVar1->tm_wday = (ptVar1->tm_wday + local_4) % 7;
      ptVar1->tm_mday = ptVar1->tm_mday + local_4;
      ptVar1->tm_yday = ptVar1->tm_yday + local_4;
      return ptVar1;
    }
    if (local_4 < 0) {
      ptVar1->tm_wday = (ptVar1->tm_wday + 7 + local_4) % 7;
      iVar2 = ptVar1->tm_mday + local_4;
      ptVar1->tm_mday = iVar2;
      if (iVar2 < 1) {
        ptVar1->tm_mday = iVar2 + 0x1f;
        ptVar1->tm_yday = 0x16c;
        ptVar1->tm_mon = 0xb;
        ptVar1->tm_year = ptVar1->tm_year + -1;
        return ptVar1;
      }
      ptVar1->tm_yday = ptVar1->tm_yday + local_4;
    }
  }
  else {
    local_4 = local_4 - DAT_10017080;
    ptVar1 = _gmtime((time_t *)&local_4);
    if (DAT_10017084 != 0) {
      iVar2 = __isindst(ptVar1);
      if (iVar2 != 0) {
        local_4 = local_4 - DAT_10017088;
        ptVar1 = _gmtime((time_t *)&local_4);
        ptVar1->tm_isdst = 1;
        return ptVar1;
      }
    }
  }
  return ptVar1;
}



/* ==== __cinit @ 10008d90 ==== 
 * signature: int __cdecl __cinit(int param_1)
 * body: 10008d90-10008dbf
 * note: Library Function - Single Match  __cinit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __cinit
   
   Library: Visual Studio 1998 Release */

int __cdecl __cinit(int param_1)

{
  int iVar1;
  
  if (DAT_10019200 != (code *)0x0) {
    (*DAT_10019200)();
  }
  __initterm((undefined4 *)&DAT_10015208,(undefined4 *)&DAT_10015410);
  iVar1 = __initterm((undefined4 *)&DAT_10015000,(undefined4 *)&DAT_10015104);
  return iVar1;
}



/* ==== FUN_10008dc0 @ 10008dc0 ==== 
 * signature: undefined __cdecl FUN_10008dc0(UINT param_1)
 * body: 10008dc0-10008dd1
 */

void __cdecl FUN_10008dc0(UINT param_1)

{
  FUN_10008e20(param_1,0,0);
  return;
}



/* ==== __exit @ 10008de0 ==== 
 * signature: noreturn void __cdecl __exit(int _Code)
 * body: 10008de0-10008df1
 * note: Library Function - Single Match  __exit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __exit(int _Code)

{
  FUN_10008e20(_Code,1,0);
  return;
}



/* ==== FUN_10008e00 @ 10008e00 ==== 
 * signature: undefined __stdcall FUN_10008e00(void)
 * body: 10008e00-10008e0e
 */

void FUN_10008e00(void)

{
  FUN_10008e20(0,0,1);
  return;
}



/* ==== FUN_10008e10 @ 10008e10 ==== 
 * signature: undefined __stdcall FUN_10008e10(void)
 * body: 10008e10-10008e1e
 */

void FUN_10008e10(void)

{
  FUN_10008e20(0,1,1);
  return;
}



/* ==== FUN_10008e1f @ 10008e1f ==== 
 * signature: undefined FUN_10008e1f(void)
 * body: 10008e1f-10008e1f
 */

void FUN_10008e1f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10008e20 @ 10008e20 ==== 
 * signature: undefined __cdecl FUN_10008e20(UINT param_1, int param_2, int param_3)
 * body: 10008e20-10008ecc
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 10008ecd-10008ed0
 */

void __cdecl FUN_10008e20(UINT param_1,int param_2,int param_3)

{
  HANDLE hProcess;
  undefined4 *puVar1;
  UINT uExitCode;
  
  FUN_10008ee0();
  if (DAT_100162c8 == 1) {
    uExitCode = param_1;
    hProcess = GetCurrentProcess();
    TerminateProcess(hProcess,uExitCode);
  }
  DAT_100162c4 = 1;
  DAT_100162c0 = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_100191fc != (undefined4 *)0x0) &&
       (puVar1 = (undefined4 *)(DAT_100191ec + -4), DAT_100191fc <= puVar1)) {
      do {
        if ((code *)*puVar1 != (code *)0x0) {
          (*(code *)*puVar1)();
        }
        puVar1 = puVar1 + -1;
      } while (DAT_100191fc <= puVar1);
    }
    __initterm((undefined4 *)&DAT_10015514,(undefined4 *)&DAT_1001571c);
  }
  __initterm((undefined4 *)&DAT_10015820,(undefined4 *)&DAT_10015924);
  if (param_3 != 0) {
    FUN_10008ef0();
    return;
  }
  DAT_100162c8 = 1;
                    /* WARNING: Subroutine does not return */
  ExitProcess(param_1);
}



/* ==== FUN_10008ee0 @ 10008ee0 ==== 
 * signature: undefined __stdcall FUN_10008ee0(void)
 * body: 10008ee0-10008eea
 */

void FUN_10008ee0(void)

{
  __lock(0xd);
  return;
}



/* ==== FUN_10008ef0 @ 10008ef0 ==== 
 * signature: undefined __stdcall FUN_10008ef0(void)
 * body: 10008ef0-10008efa
 */

void FUN_10008ef0(void)

{
  FUN_10008440(0xd);
  return;
}



/* ==== __initterm @ 10008f00 ==== 
 * signature: undefined __cdecl __initterm(undefined4 * param_1, undefined4 * param_2)
 * body: 10008f00-10008f1f
 * note: Library Function - Single Match  __initterm  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __initterm
   
   Library: Visual Studio 1998 Release */

void __cdecl __initterm(undefined4 *param_1,undefined4 *param_2)

{
  for (; param_1 < param_2; param_1 = param_1 + 1) {
    if ((code *)*param_1 != (code *)0x0) {
      (*(code *)*param_1)();
    }
  }
  return;
}



/* ==== __mtinit @ 10008f20 ==== 
 * signature: int __cdecl __mtinit(void)
 * body: 10008f20-10008f7f
 * note: Library Function - Single Match  __mtinit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtinit
   
   Library: Visual Studio 1998 Release */

int __cdecl __mtinit(void)

{
  _ptiddata _Ptd;
  BOOL BVar1;
  DWORD DVar2;
  pthreadlocinfo unaff_ESI;
  
  __mtinitlocks();
  DAT_100162cc = TlsAlloc();
  if (DAT_100162cc == 0xffffffff) {
    return 0;
  }
  _Ptd = FUN_1000c2a0(1,0x74);
  if (_Ptd != (_ptiddata)0x0) {
    BVar1 = TlsSetValue(DAT_100162cc,_Ptd);
    if (BVar1 != 0) {
      __initptd(_Ptd,unaff_ESI);
      DVar2 = GetCurrentThreadId();
      _Ptd->_tid = DVar2;
      _Ptd->_thandle = 0xffffffff;
      return 1;
    }
  }
  return 0;
}



/* ==== __mtterm @ 10008f80 ==== 
 * signature: void __cdecl __mtterm(void)
 * body: 10008f80-10008fa0
 * note: Library Function - Single Match  __mtterm  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtterm
   
   Library: Visual Studio 1998 Release */

void __cdecl __mtterm(void)

{
  __mtdeletelocks();
  if (DAT_100162cc != 0xffffffff) {
    TlsFree(DAT_100162cc);
    DAT_100162cc = 0xffffffff;
  }
  return;
}



/* ==== __initptd @ 10008fb0 ==== 
 * signature: void __cdecl __initptd(_ptiddata _Ptd, pthreadlocinfo _Locale)
 * body: 10008fb0-10008fc2
 * note: Library Function - Single Match  __initptd  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __initptd
   
   Library: Visual Studio 1998 Release */

void __cdecl __initptd(_ptiddata _Ptd,pthreadlocinfo _Locale)

{
  *(undefined **)(_Ptd->_con_ch_buf + 4) = &DAT_10017168;
  _Ptd->_holdrand = 1;
  return;
}



/* ==== __getptd @ 10008fd0 ==== 
 * signature: _ptiddata __cdecl __getptd(void)
 * body: 10008fd0-1000903e
 * note: Library Function - Single Match  __getptd  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __getptd
   
   Library: Visual Studio 1998 Release */

_ptiddata __cdecl __getptd(void)

{
  DWORD dwErrCode;
  _ptiddata _Ptd;
  BOOL BVar1;
  DWORD DVar2;
  pthreadlocinfo unaff_EDI;
  
  dwErrCode = GetLastError();
  _Ptd = TlsGetValue(DAT_100162cc);
  if (_Ptd == (_ptiddata)0x0) {
    _Ptd = FUN_1000c2a0(1,0x74);
    if (_Ptd != (_ptiddata)0x0) {
      BVar1 = TlsSetValue(DAT_100162cc,_Ptd);
      if (BVar1 != 0) {
        __initptd(_Ptd,unaff_EDI);
        DVar2 = GetCurrentThreadId();
        _Ptd->_tid = DVar2;
        _Ptd->_thandle = 0xffffffff;
        goto LAB_10009033;
      }
    }
    __amsg_exit(0x10);
  }
LAB_10009033:
  SetLastError(dwErrCode);
  return _Ptd;
}



/* ==== __freeptd @ 10009040 ==== 
 * signature: void __cdecl __freeptd(_ptiddata _Ptd)
 * body: 10009040-100090e0
 * note: Library Function - Single Match  __freeptd  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __freeptd
   
   Library: Visual Studio 1998 Release */

void __cdecl __freeptd(_ptiddata _Ptd)

{
  if (DAT_100162cc != 0xffffffff) {
    if ((_Ptd != (_ptiddata)0x0) || (_Ptd = TlsGetValue(DAT_100162cc), _Ptd != (_ptiddata)0x0)) {
      if (_Ptd->_errmsg != (char *)0x0) {
        FUN_1000afe0(_Ptd->_errmsg);
      }
      if (_Ptd->_werrmsg != (wchar_t *)0x0) {
        FUN_1000afe0(_Ptd->_werrmsg);
      }
      if (_Ptd->_wnamebuf0 != (wchar_t *)0x0) {
        FUN_1000afe0(_Ptd->_wnamebuf0);
      }
      if (_Ptd->_wnamebuf1 != (wchar_t *)0x0) {
        FUN_1000afe0(_Ptd->_wnamebuf1);
      }
      if (_Ptd->_wasctimebuf != (wchar_t *)0x0) {
        FUN_1000afe0(_Ptd->_wasctimebuf);
      }
      if (_Ptd->_gmtimebuf != (LPVOID)0x0) {
        FUN_1000afe0(_Ptd->_gmtimebuf);
      }
      FUN_1000afe0(_Ptd);
    }
    TlsSetValue(DAT_100162cc,(LPVOID)0x0);
    return;
  }
  return;
}



/* ==== KERNEL32.DLL::GetCurrentThreadId @ 100090f0 ==== 
 * signature: DWORD __stdcall GetCurrentThreadId(void)
 * body: 100090f0-100090f5
 * thunk to: KERNEL32.DLL::GetCurrentThreadId
 */

DWORD GetCurrentThreadId(void)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x100090f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetCurrentThreadId();
  return DVar1;
}



/* ==== FUN_100090f6 @ 100090f6 ==== 
 * signature: undefined FUN_100090f6(void)
 * body: 100090f6-100090f6
 */

void FUN_100090f6(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100090f7 @ 100090f7 ==== 
 * signature: undefined FUN_100090f7(void)
 * body: 100090f7-100090f7
 */

void FUN_100090f7(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100090f8 @ 100090f8 ==== 
 * signature: undefined FUN_100090f8(void)
 * body: 100090f8-100090f8
 */

void FUN_100090f8(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100090f9 @ 100090f9 ==== 
 * signature: undefined FUN_100090f9(void)
 * body: 100090f9-100090f9
 */

void FUN_100090f9(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100090fa @ 100090fa ==== 
 * signature: undefined FUN_100090fa(void)
 * body: 100090fa-100090fa
 */

void FUN_100090fa(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100090fb @ 100090fb ==== 
 * signature: undefined FUN_100090fb(void)
 * body: 100090fb-100090fb
 */

void FUN_100090fb(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100090fc @ 100090fc ==== 
 * signature: undefined FUN_100090fc(void)
 * body: 100090fc-100090fc
 */

void FUN_100090fc(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100090fd @ 100090fd ==== 
 * signature: undefined FUN_100090fd(void)
 * body: 100090fd-100090fd
 */

void FUN_100090fd(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100090fe @ 100090fe ==== 
 * signature: undefined FUN_100090fe(void)
 * body: 100090fe-100090fe
 */

void FUN_100090fe(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100090ff @ 100090ff ==== 
 * signature: undefined FUN_100090ff(void)
 * body: 100090ff-100090ff
 */

void FUN_100090ff(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== KERNEL32.DLL::GetCurrentThread @ 10009100 ==== 
 * signature: HANDLE __stdcall GetCurrentThread(void)
 * body: 10009100-10009105
 * thunk to: KERNEL32.DLL::GetCurrentThread
 */

HANDLE GetCurrentThread(void)

{
  HANDLE pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10009100. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = GetCurrentThread();
  return pvVar1;
}



/* ==== FUN_10009106 @ 10009106 ==== 
 * signature: undefined FUN_10009106(void)
 * body: 10009106-10009106
 */

void FUN_10009106(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10009107 @ 10009107 ==== 
 * signature: undefined FUN_10009107(void)
 * body: 10009107-10009107
 */

void FUN_10009107(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10009108 @ 10009108 ==== 
 * signature: undefined FUN_10009108(void)
 * body: 10009108-10009108
 */

void FUN_10009108(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10009109 @ 10009109 ==== 
 * signature: undefined FUN_10009109(void)
 * body: 10009109-10009109
 */

void FUN_10009109(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000910a @ 1000910a ==== 
 * signature: undefined FUN_1000910a(void)
 * body: 1000910a-1000910a
 */

void FUN_1000910a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000910b @ 1000910b ==== 
 * signature: undefined FUN_1000910b(void)
 * body: 1000910b-1000910b
 */

void FUN_1000910b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000910c @ 1000910c ==== 
 * signature: undefined FUN_1000910c(void)
 * body: 1000910c-1000910c
 */

void FUN_1000910c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000910d @ 1000910d ==== 
 * signature: undefined FUN_1000910d(void)
 * body: 1000910d-1000910d
 */

void FUN_1000910d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000910e @ 1000910e ==== 
 * signature: undefined FUN_1000910e(void)
 * body: 1000910e-1000910e
 */

void FUN_1000910e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000910f @ 1000910f ==== 
 * signature: undefined FUN_1000910f(void)
 * body: 1000910f-1000910f
 */

void FUN_1000910f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10009110 @ 10009110 ==== 
 * signature: undefined __stdcall FUN_10009110(void)
 * body: 10009110-10009124
 */

void FUN_10009110(void)

{
  DAT_100191e0 = HeapCreate(0,0x1000,0);
  return;
}



/* ==== FUN_10009130 @ 10009130 ==== 
 * signature: undefined __stdcall FUN_10009130(void)
 * body: 10009130-1000913c
 */

void FUN_10009130(void)

{
  HeapDestroy(DAT_100191e0);
  return;
}



/* ==== FUN_10009140 @ 10009140 ==== 
 * signature: undefined __stdcall FUN_10009140(void)
 * body: 10009140-10009319
 */

void FUN_10009140(void)

{
  undefined4 *puVar1;
  DWORD DVar2;
  HANDLE hFile;
  byte *pbVar3;
  UINT UVar4;
  UINT UVar5;
  undefined4 *puVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  UINT *pUVar10;
  int iVar11;
  _STARTUPINFOA local_44;
  
  puVar1 = (undefined4 *)FUN_1000b0c0(0x480);
  if (puVar1 == (undefined4 *)0x0) {
    __amsg_exit(0x1b);
  }
  DAT_100191dc = 0x20;
  DAT_100190a0 = puVar1;
  if (puVar1 < puVar1 + 0x120) {
    do {
      *(undefined1 *)(puVar1 + 1) = 0;
      puVar6 = puVar1 + 9;
      *puVar1 = 0xffffffff;
      *(undefined1 *)((int)puVar1 + 5) = 10;
      puVar1[2] = 0;
      puVar1 = puVar6;
    } while (puVar6 < DAT_100190a0 + 0x120);
  }
  GetStartupInfoA(&local_44);
  if ((local_44.cbReserved2 != 0) && ((UINT *)local_44.lpReserved2 != (UINT *)0x0)) {
    UVar4 = *(UINT *)local_44.lpReserved2;
    pUVar10 = (UINT *)((int)local_44.lpReserved2 + 4);
    pbVar3 = (byte *)((int)pUVar10 + UVar4);
    if (0x7ff < (int)UVar4) {
      UVar4 = 0x800;
    }
    UVar5 = UVar4;
    if ((int)DAT_100191dc < (int)UVar4) {
      piVar7 = &DAT_100190a4;
      do {
        puVar1 = (undefined4 *)FUN_1000b0c0(0x480);
        UVar5 = DAT_100191dc;
        if (puVar1 == (undefined4 *)0x0) break;
        *piVar7 = (int)puVar1;
        DAT_100191dc = DAT_100191dc + 0x20;
        if (puVar1 < puVar1 + 0x120) {
          do {
            *(undefined1 *)(puVar1 + 1) = 0;
            puVar6 = puVar1 + 9;
            *puVar1 = 0xffffffff;
            *(undefined1 *)((int)puVar1 + 5) = 10;
            puVar1[2] = 0;
            puVar1 = puVar6;
          } while (puVar6 < (undefined4 *)(*piVar7 + 0x480));
        }
        piVar7 = piVar7 + 1;
        UVar5 = UVar4;
      } while ((int)DAT_100191dc < (int)UVar4);
    }
    uVar8 = 0;
    if (0 < (int)UVar5) {
      do {
        if (((*(HANDLE *)pbVar3 != (HANDLE)0xffffffff) && ((*pUVar10 & 1) != 0)) &&
           (DVar2 = GetFileType(*(HANDLE *)pbVar3), DVar2 != 0)) {
          puVar1 = (undefined4 *)
                   ((uVar8 & 0x1f) * 0x24 +
                   *(int *)((int)&DAT_100190a0 + ((int)(uVar8 & 0xffffffe7) >> 3)));
          *puVar1 = *(undefined4 *)pbVar3;
          *(byte *)(puVar1 + 1) = (byte)*pUVar10;
        }
        uVar8 = uVar8 + 1;
        pUVar10 = (UINT *)((int)pUVar10 + 1);
        pbVar3 = pbVar3 + 4;
      } while ((int)uVar8 < (int)UVar5);
    }
  }
  iVar9 = 0;
  iVar11 = 0;
  do {
    piVar7 = (int *)((int)DAT_100190a0 + iVar9);
    if (*piVar7 == -1) {
      DVar2 = 0xfffffff6;
      *(undefined1 *)(piVar7 + 1) = 0x81;
      if (iVar9 != 0) {
        DVar2 = (iVar11 == 1) - 0xc;
      }
      hFile = GetStdHandle(DVar2);
      if ((hFile == (HANDLE)0xffffffff) || (DVar2 = GetFileType(hFile), DVar2 == 0)) {
        *(byte *)(piVar7 + 1) = *(byte *)(piVar7 + 1) | 0x40;
      }
      else {
        *piVar7 = (int)hFile;
        if ((DVar2 & 0xff) == 2) {
          *(byte *)(piVar7 + 1) = *(byte *)(piVar7 + 1) | 0x40;
        }
        else if ((DVar2 & 0xff) == 3) {
          *(byte *)(piVar7 + 1) = *(byte *)(piVar7 + 1) | 8;
        }
      }
    }
    else {
      *(byte *)(piVar7 + 1) = *(byte *)(piVar7 + 1) | 0x80;
    }
    iVar9 = iVar9 + 0x24;
    iVar11 = iVar11 + 1;
  } while (iVar9 < 0x6c);
  SetHandleCount(DAT_100191dc);
  return;
}



/* ==== __ioterm @ 10009320 ==== 
 * signature: void __cdecl __ioterm(void)
 * body: 10009320-10009374
 * note: Library Function - Single Match  __ioterm  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __ioterm
   
   Library: Visual Studio 1998 Release */

void __cdecl __ioterm(void)

{
  uint uVar1;
  uint *puVar2;
  
  puVar2 = &DAT_100190a0;
  do {
    uVar1 = *puVar2;
    if (uVar1 != 0) {
      if (uVar1 < uVar1 + 0x480) {
        do {
          if (*(int *)(uVar1 + 8) != 0) {
            DeleteCriticalSection((LPCRITICAL_SECTION)(uVar1 + 0xc));
          }
          uVar1 = uVar1 + 0x24;
        } while (uVar1 < *puVar2 + 0x480);
      }
      FUN_1000afe0((LPVOID)*puVar2);
    }
    puVar2 = puVar2 + 1;
  } while (puVar2 < &DAT_100191a0);
  return;
}



/* ==== FUN_10009380 @ 10009380 ==== 
 * signature: undefined __stdcall FUN_10009380(void)
 * body: 10009380-1000945b
 */

void FUN_10009380(void)

{
  char cVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  
  iVar6 = 0;
  cVar1 = *DAT_10015e04;
  pcVar7 = DAT_10015e04;
  while (cVar1 != '\0') {
    if (*pcVar7 != '=') {
      iVar6 = iVar6 + 1;
    }
    uVar3 = 0xffffffff;
    pcVar9 = pcVar7;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar9;
      pcVar9 = pcVar9 + 1;
    } while (cVar1 != '\0');
    pcVar7 = pcVar7 + ~uVar3;
    cVar1 = *pcVar7;
  }
  piVar2 = (int *)FUN_1000b0c0(iVar6 * 4 + 4);
  DAT_100162a8 = piVar2;
  if (piVar2 == (int *)0x0) {
    __amsg_exit(9);
  }
  cVar1 = *DAT_10015e04;
  pcVar7 = DAT_10015e04;
  do {
    if (cVar1 == '\0') {
      FUN_1000afe0(DAT_10015e04);
      *piVar2 = 0;
      return;
    }
    uVar3 = 0xffffffff;
    pcVar9 = pcVar7;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar9;
      pcVar9 = pcVar9 + 1;
    } while (cVar1 != '\0');
    if (*pcVar7 != '=') {
      iVar6 = FUN_1000b0c0(~uVar3);
      *piVar2 = iVar6;
      if (iVar6 == 0) {
        __amsg_exit(9);
      }
      uVar4 = 0xffffffff;
      pcVar9 = pcVar7;
      do {
        pcVar8 = pcVar9;
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        pcVar8 = pcVar9 + 1;
        cVar1 = *pcVar9;
        pcVar9 = pcVar8;
      } while (cVar1 != '\0');
      uVar4 = ~uVar4;
      pcVar9 = (char *)*piVar2;
      piVar2 = piVar2 + 1;
      pcVar8 = pcVar8 + -uVar4;
      for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar8;
        pcVar8 = pcVar8 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *pcVar9 = *pcVar8;
        pcVar8 = pcVar8 + 1;
        pcVar9 = pcVar9 + 1;
      }
    }
    pcVar7 = pcVar7 + ~uVar3;
    cVar1 = *pcVar7;
  } while( true );
}



/* ==== __setargv @ 10009460 ==== 
 * signature: int __cdecl __setargv(void)
 * body: 10009460-100094fa
 * note: Library Function - Single Match  __setargv  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __setargv
   
   Library: Visual Studio 1998 Release */

int __cdecl __setargv(void)

{
  undefined4 *puVar1;
  byte *pbVar2;
  int local_8;
  int local_4;
  
  GetModuleFileNameA((HMODULE)0x0,&DAT_10017b18,0x104);
  _DAT_100162b8 = &DAT_10017b18;
  pbVar2 = &DAT_10017b18;
  if (*DAT_10019218 != 0) {
    pbVar2 = DAT_10019218;
  }
  FUN_10009500(pbVar2,(undefined4 *)0x0,(byte *)0x0,&local_8,&local_4);
  puVar1 = (undefined4 *)FUN_1000b0c0(local_8 * 4 + local_4);
  if (puVar1 == (undefined4 *)0x0) {
    __amsg_exit(8);
  }
  FUN_10009500(pbVar2,puVar1,(byte *)(puVar1 + local_8),&local_8,&local_4);
  _DAT_100162a0 = puVar1;
  _DAT_1001629c = local_8 + -1;
  return local_8 + -1;
}



/* ==== FUN_10009500 @ 10009500 ==== 
 * signature: undefined __cdecl FUN_10009500(byte * param_1, undefined4 * param_2, byte * param_3, int * param_4, int * param_5)
 * body: 10009500-100096cf
 */

void __cdecl FUN_10009500(byte *param_1,undefined4 *param_2,byte *param_3,int *param_4,int *param_5)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  byte *pbVar4;
  uint uVar5;
  byte *pbVar6;
  
  *param_5 = 0;
  *param_4 = 1;
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = param_3;
    param_2 = param_2 + 1;
  }
  if (*param_1 == 0x22) {
    pbVar4 = param_1 + 1;
    bVar1 = *pbVar4;
    while ((bVar1 != 0x22 && (*pbVar4 != 0))) {
      if (((*(byte *)((int)&DAT_10016300 + *pbVar4 + 1) & 4) != 0) &&
         (*param_5 = *param_5 + 1, param_3 != (byte *)0x0)) {
        bVar1 = *pbVar4;
        pbVar4 = pbVar4 + 1;
        *param_3 = bVar1;
        param_3 = param_3 + 1;
      }
      *param_5 = *param_5 + 1;
      if (param_3 != (byte *)0x0) {
        *param_3 = *pbVar4;
        param_3 = param_3 + 1;
      }
      pbVar4 = pbVar4 + 1;
      bVar1 = *pbVar4;
    }
    *param_5 = *param_5 + 1;
    if (param_3 != (byte *)0x0) {
      *param_3 = 0;
      param_3 = param_3 + 1;
    }
    if (*pbVar4 == 0x22) {
      pbVar4 = pbVar4 + 1;
    }
  }
  else {
    do {
      *param_5 = *param_5 + 1;
      if (param_3 != (byte *)0x0) {
        *param_3 = *param_1;
        param_3 = param_3 + 1;
      }
      bVar1 = *param_1;
      pbVar4 = param_1 + 1;
      if ((*(byte *)((int)&DAT_10016300 + bVar1 + 1) & 4) != 0) {
        *param_5 = *param_5 + 1;
        if (param_3 != (byte *)0x0) {
          *param_3 = *pbVar4;
          param_3 = param_3 + 1;
        }
        pbVar4 = param_1 + 2;
      }
      if (bVar1 == 0x20) break;
      if (bVar1 == 0) goto LAB_10009570;
      param_1 = pbVar4;
    } while (bVar1 != 9);
    if (bVar1 == 0) {
LAB_10009570:
      pbVar4 = pbVar4 + -1;
    }
    else if (param_3 != (byte *)0x0) {
      param_3[-1] = 0;
    }
  }
  bVar3 = false;
  while (*pbVar4 != 0) {
    for (; (*pbVar4 == 0x20 || (*pbVar4 == 9)); pbVar4 = pbVar4 + 1) {
    }
    if (*pbVar4 == 0) break;
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = param_3;
      param_2 = param_2 + 1;
    }
    *param_4 = *param_4 + 1;
    while( true ) {
      bVar2 = true;
      uVar5 = 0;
      bVar1 = *pbVar4;
      while (bVar1 == 0x5c) {
        pbVar4 = pbVar4 + 1;
        uVar5 = uVar5 + 1;
        bVar1 = *pbVar4;
      }
      if (*pbVar4 == 0x22) {
        pbVar6 = pbVar4;
        if ((uVar5 & 1) == 0) {
          if ((!bVar3) || (pbVar6 = pbVar4 + 1, *pbVar6 != 0x22)) {
            bVar2 = false;
            pbVar6 = pbVar4;
          }
          bVar3 = !bVar3;
        }
        uVar5 = uVar5 >> 1;
        pbVar4 = pbVar6;
      }
      while (uVar5 != 0) {
        uVar5 = uVar5 - 1;
        if (param_3 != (byte *)0x0) {
          *param_3 = 0x5c;
          param_3 = param_3 + 1;
        }
        *param_5 = *param_5 + 1;
      }
      bVar1 = *pbVar4;
      if ((bVar1 == 0) || ((!bVar3 && ((bVar1 == 0x20 || (bVar1 == 9)))))) break;
      if (bVar2) {
        if (param_3 == (byte *)0x0) {
          if ((*(byte *)((int)&DAT_10016300 + bVar1 + 1) & 4) != 0) {
            pbVar4 = pbVar4 + 1;
            *param_5 = *param_5 + 1;
          }
          *param_5 = *param_5 + 1;
          goto LAB_1000969f;
        }
        pbVar6 = param_3;
        if ((*(byte *)((int)&DAT_10016300 + bVar1 + 1) & 4) != 0) {
          *param_3 = bVar1;
          pbVar4 = pbVar4 + 1;
          pbVar6 = param_3 + 1;
          *param_5 = *param_5 + 1;
        }
        bVar1 = *pbVar4;
        param_3 = pbVar6 + 1;
        pbVar4 = pbVar4 + 1;
        *pbVar6 = bVar1;
        *param_5 = *param_5 + 1;
      }
      else {
LAB_1000969f:
        pbVar4 = pbVar4 + 1;
      }
    }
    if (param_3 != (byte *)0x0) {
      *param_3 = 0;
      param_3 = param_3 + 1;
    }
    *param_5 = *param_5 + 1;
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0;
  }
  *param_4 = *param_4 + 1;
  return;
}



/* ==== __setmbcp @ 100096d0 ==== 
 * signature: int __cdecl __setmbcp(int _CodePage)
 * body: 100096d0-100098f2
 * note: Library Function - Single Match  __setmbcp  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __setmbcp
   
   Library: Visual Studio 1998 Release */

int __cdecl __setmbcp(int _CodePage)

{
  byte *pbVar1;
  byte bVar2;
  UINT CodePage;
  UINT *pUVar3;
  BOOL BVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  BYTE *pBVar8;
  byte *pbVar9;
  undefined4 *puVar10;
  int local_18;
  _cpinfo local_14;
  
  __lock(0x19);
  CodePage = getSystemCP(_CodePage);
  if (DAT_10016404 == CodePage) {
    FUN_10008440(0x19);
    return 0;
  }
  if (CodePage == 0) {
    setSBCS();
    FUN_10008440(0x19);
    return 0;
  }
  local_18 = 0;
  pUVar3 = &DAT_10016428;
  do {
    if (*pUVar3 == CodePage) {
      uVar5 = 0;
      puVar10 = &DAT_10016300;
      for (iVar6 = 0x40; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar10 = 0;
        puVar10 = puVar10 + 1;
      }
      *(undefined1 *)puVar10 = 0;
      do {
        pbVar9 = &DAT_10016438 + (local_18 * 6 + uVar5) * 8;
        bVar2 = *pbVar9;
        while ((bVar2 != 0 && (pbVar9[1] != 0))) {
          uVar7 = (uint)*pbVar9;
          if (uVar7 <= pbVar9[1]) {
            bVar2 = (&DAT_10016420)[uVar5];
            do {
              pbVar1 = (byte *)((int)&DAT_10016300 + uVar7 + 1);
              *pbVar1 = *pbVar1 | bVar2;
              uVar7 = uVar7 + 1;
            } while (uVar7 <= pbVar9[1]);
          }
          pbVar9 = pbVar9 + 2;
          bVar2 = *pbVar9;
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < 4);
      DAT_10016404 = CodePage;
      DAT_10016408 = _CPtoLCID(CodePage);
      DAT_10016414 = *(undefined4 *)(&DAT_10016430 + local_18 * 0x30);
      DAT_10016410 = *(undefined4 *)(&DAT_1001642c + local_18 * 0x30);
      DAT_10016418 = *(undefined4 *)(local_18 * 0x30 + 0x10016434);
      FUN_10008440(0x19);
      return 0;
    }
    pUVar3 = pUVar3 + 0xc;
    local_18 = local_18 + 1;
  } while (pUVar3 < &DAT_10016518);
  BVar4 = GetCPInfo(CodePage,&local_14);
  if (BVar4 == 1) {
    puVar10 = &DAT_10016300;
    for (iVar6 = 0x40; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar10 = 0;
      puVar10 = puVar10 + 1;
    }
    *(undefined1 *)puVar10 = 0;
    if (local_14.MaxCharSize < 2) {
      DAT_10016408 = 0;
      DAT_10016404 = 0;
    }
    else {
      pBVar8 = local_14.LeadByte;
      while ((local_14.LeadByte[0] != 0 && (pBVar8[1] != 0))) {
        uVar5 = (uint)*pBVar8;
        if (uVar5 <= pBVar8[1]) {
          do {
            pbVar9 = (byte *)((int)&DAT_10016300 + uVar5 + 1);
            *pbVar9 = *pbVar9 | 4;
            uVar5 = uVar5 + 1;
          } while (uVar5 <= pBVar8[1]);
        }
        pBVar8 = pBVar8 + 2;
        local_14.LeadByte[0] = *pBVar8;
      }
      uVar5 = 1;
      do {
        pbVar9 = (byte *)((int)&DAT_10016300 + uVar5 + 1);
        *pbVar9 = *pbVar9 | 8;
        uVar5 = uVar5 + 1;
      } while (uVar5 < 0xff);
      DAT_10016404 = CodePage;
      DAT_10016408 = _CPtoLCID(CodePage);
    }
    DAT_10016410 = 0;
    DAT_10016414 = 0;
    DAT_10016418 = 0;
    FUN_10008440(0x19);
    return 0;
  }
  if (DAT_1001641c == 0) {
    FUN_10008440(0x19);
    return -1;
  }
  setSBCS();
  FUN_10008440(0x19);
  return 0;
}



/* ==== getSystemCP @ 10009900 ==== 
 * signature: int __cdecl getSystemCP(int param_1)
 * body: 10009900-1000994c
 * note: Library Function - Single Match  _getSystemCP  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _getSystemCP
   
   Library: Visual Studio 1998 Release */

int __cdecl getSystemCP(int param_1)

{
  int iVar1;
  bool bVar2;
  
  if (param_1 == -2) {
    DAT_1001641c = 1;
                    /* WARNING: Could not recover jumptable at 0x1000991d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetOEMCP();
    return iVar1;
  }
  if (param_1 == -3) {
    DAT_1001641c = 1;
                    /* WARNING: Could not recover jumptable at 0x10009932. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetACP();
    return iVar1;
  }
  bVar2 = param_1 == -4;
  if (bVar2) {
    param_1 = DAT_10016060;
  }
  DAT_1001641c = (uint)bVar2;
  return param_1;
}



/* ==== _CPtoLCID @ 10009950 ==== 
 * signature: undefined4 __cdecl _CPtoLCID(undefined4 param_1)
 * body: 10009950-10009987
 * note: Library Function - Single Match  _CPtoLCID  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _CPtoLCID
   
   Library: Visual Studio 1998 Release */

undefined4 __cdecl _CPtoLCID(undefined4 param_1)

{
  switch(param_1) {
  case 0x3a4:
    return 0x411;
  default:
    return 0;
  case 0x3a8:
    return 0x804;
  case 0x3b5:
    return 0x412;
  case 0x3b6:
    return 0x404;
  }
}



/* ==== setSBCS @ 100099b0 ==== 
 * signature: undefined __cdecl setSBCS(void)
 * body: 100099b0-100099db
 * note: Library Function - Single Match  _setSBCS  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _setSBCS
   
   Library: Visual Studio 1998 Release */

void __cdecl setSBCS(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_10016300;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_10016410 = 0;
  DAT_10016404 = 0;
  DAT_10016408 = 0;
  DAT_10016414 = 0;
  DAT_10016418 = 0;
  return;
}



/* ==== FUN_100099e0 @ 100099e0 ==== 
 * signature: undefined4 __stdcall FUN_100099e0(void)
 * body: 100099e0-100099e5
 */

undefined4 FUN_100099e0(void)

{
  return DAT_10016404;
}



/* ==== FUN_100099e6 @ 100099e6 ==== 
 * signature: undefined FUN_100099e6(void)
 * body: 100099e6-100099e6
 */

void FUN_100099e6(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100099e7 @ 100099e7 ==== 
 * signature: undefined FUN_100099e7(void)
 * body: 100099e7-100099e7
 */

void FUN_100099e7(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100099e8 @ 100099e8 ==== 
 * signature: undefined FUN_100099e8(void)
 * body: 100099e8-100099e8
 */

void FUN_100099e8(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100099e9 @ 100099e9 ==== 
 * signature: undefined FUN_100099e9(void)
 * body: 100099e9-100099e9
 */

void FUN_100099e9(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100099ea @ 100099ea ==== 
 * signature: undefined FUN_100099ea(void)
 * body: 100099ea-100099ea
 */

void FUN_100099ea(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100099eb @ 100099eb ==== 
 * signature: undefined FUN_100099eb(void)
 * body: 100099eb-100099eb
 */

void FUN_100099eb(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100099ec @ 100099ec ==== 
 * signature: undefined FUN_100099ec(void)
 * body: 100099ec-100099ec
 */

void FUN_100099ec(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100099ed @ 100099ed ==== 
 * signature: undefined FUN_100099ed(void)
 * body: 100099ed-100099ed
 */

void FUN_100099ed(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100099ee @ 100099ee ==== 
 * signature: undefined FUN_100099ee(void)
 * body: 100099ee-100099ee
 */

void FUN_100099ee(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100099ef @ 100099ef ==== 
 * signature: undefined FUN_100099ef(void)
 * body: 100099ef-100099ef
 */

void FUN_100099ef(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== ___initmbctable @ 100099f0 ==== 
 * signature: undefined __stdcall ___initmbctable(void)
 * body: 100099f0-100099fa
 * note: Library Function - Single Match  ___initmbctable  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___initmbctable
   
   Library: Visual Studio 1998 Release */

void ___initmbctable(void)

{
  __setmbcp(-3);
  return;
}



/* ==== ___crtGetEnvironmentStringsW @ 10009a00 ==== 
 * signature: LPVOID __cdecl ___crtGetEnvironmentStringsW(void)
 * body: 10009a00-10009bfc
 * note: Library Function - Single Match  ___crtGetEnvironmentStringsW  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___crtGetEnvironmentStringsW
   
   Library: Visual Studio 1998 Release */

LPVOID __cdecl ___crtGetEnvironmentStringsW(void)

{
  char cVar1;
  WCHAR WVar2;
  LPWSTR in_EAX;
  LPWSTR pWVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  WCHAR *pWVar7;
  uint uVar9;
  LPWCH pWVar10;
  LPWSTR pWVar11;
  LPWSTR pWVar12;
  undefined4 *puVar13;
  LPWSTR pWVar14;
  int local_4;
  WCHAR *pWVar8;
  
  local_4 = 0;
  pWVar3 = (LPWSTR)0x0;
  if (DAT_10016518 == 0) {
    in_EAX = GetEnvironmentStringsW();
    if (in_EAX == (LPWCH)0x0) {
      in_EAX = (LPWSTR)GetEnvironmentStrings();
      if (in_EAX == (LPWSTR)0x0) {
        return (LPVOID)0x0;
      }
      DAT_10016518 = 2;
      pWVar3 = in_EAX;
    }
    else {
      DAT_10016518 = 1;
      pWVar3 = in_EAX;
    }
  }
  if (DAT_10016518 == 1) {
    if ((pWVar3 == (LPWSTR)0x0) && (pWVar3 = GetEnvironmentStringsW(), pWVar3 == (LPWCH)0x0)) {
      return (LPVOID)0x0;
    }
    WVar2 = *pWVar3;
    pWVar7 = pWVar3;
    while (WVar2 != L'\0') {
      do {
        pWVar8 = pWVar7;
        pWVar7 = pWVar8 + 1;
      } while (*pWVar7 != L'\0');
      pWVar7 = pWVar8 + 2;
      WVar2 = *pWVar7;
    }
    uVar9 = (int)pWVar7 + (2 - (int)pWVar3);
    puVar4 = (undefined4 *)FUN_1000b0c0(uVar9);
    if (puVar4 != (undefined4 *)0x0) {
      pWVar10 = pWVar3;
      puVar13 = puVar4;
      for (uVar6 = uVar9 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *puVar13 = *(undefined4 *)pWVar10;
        pWVar10 = pWVar10 + 2;
        puVar13 = puVar13 + 1;
      }
      for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
        *(char *)puVar13 = (char)*pWVar10;
        pWVar10 = (LPWCH)((int)pWVar10 + 1);
        puVar13 = (undefined4 *)((int)puVar13 + 1);
      }
      FreeEnvironmentStringsW(pWVar3);
      return puVar4;
    }
    FreeEnvironmentStringsW(pWVar3);
    return (LPVOID)0x0;
  }
  if (DAT_10016518 == 2) {
    if ((pWVar3 == (LPWSTR)0x0) && (pWVar3 = (LPWSTR)GetEnvironmentStrings(), pWVar3 == (LPWSTR)0x0)
       ) {
      return (LPVOID)0x0;
    }
    cVar1 = (char)*pWVar3;
    pWVar11 = pWVar3;
    while (cVar1 != '\0') {
      iVar5 = MultiByteToWideChar(DAT_10016060,1,(LPCSTR)pWVar11,-1,(LPWSTR)0x0,0);
      if (iVar5 == 0) {
        return (LPVOID)0x0;
      }
      uVar9 = 0xffffffff;
      local_4 = local_4 + iVar5;
      pWVar12 = pWVar11;
      do {
        if (uVar9 == 0) break;
        uVar9 = uVar9 - 1;
        WVar2 = *pWVar12;
        pWVar12 = (LPWSTR)((int)pWVar12 + 1);
      } while ((char)WVar2 != '\0');
      pWVar11 = (LPWSTR)((int)pWVar11 + ~uVar9);
      cVar1 = (char)*pWVar11;
    }
    in_EAX = (LPWSTR)FUN_1000b0c0((local_4 + 1) * 2);
    if (in_EAX == (LPWSTR)0x0) {
      FreeEnvironmentStringsA((LPCH)pWVar3);
      return (LPVOID)0x0;
    }
    cVar1 = (char)*pWVar3;
    pWVar11 = in_EAX;
    pWVar12 = pWVar3;
    while (cVar1 != '\0') {
      iVar5 = MultiByteToWideChar(DAT_10016060,1,(LPCSTR)pWVar12,-1,pWVar11,
                                  (local_4 + 1) - ((int)pWVar11 - (int)in_EAX >> 1));
      if (iVar5 == 0) {
        FUN_1000afe0(in_EAX);
        FreeEnvironmentStringsA((LPCH)pWVar3);
        return (LPVOID)0x0;
      }
      uVar9 = 0xffffffff;
      pWVar14 = pWVar12;
      do {
        if (uVar9 == 0) break;
        uVar9 = uVar9 - 1;
        WVar2 = *pWVar14;
        pWVar14 = (LPWSTR)((int)pWVar14 + 1);
      } while ((char)WVar2 != '\0');
      pWVar12 = (LPWSTR)((int)pWVar12 + ~uVar9);
      iVar5 = FUN_1000c480(pWVar11);
      pWVar11 = pWVar11 + iVar5 + 1;
      cVar1 = (char)*pWVar12;
    }
    *pWVar11 = L'\0';
    FreeEnvironmentStringsA((LPCH)pWVar3);
  }
  return in_EAX;
}



/* ==== FUN_10009c00 @ 10009c00 ==== 
 * signature: LPSTR __stdcall FUN_10009c00(void)
 * body: 10009c00-10009d94
 */

LPSTR FUN_10009c00(void)

{
  char cVar1;
  WCHAR WVar2;
  LPWCH pWVar3;
  SIZE_T cbMultiByte;
  LPSTR pCVar4;
  uint uVar5;
  LPWCH pWVar6;
  char *pcVar7;
  WCHAR *pWVar8;
  int iVar10;
  LPSTR pCVar11;
  LPWCH local_4;
  WCHAR *pWVar9;
  
  pWVar3 = local_4;
  if (DAT_1001651c == 0) {
    pWVar3 = GetEnvironmentStringsW();
    if (pWVar3 == (LPWCH)0x0) {
      local_4 = (LPWCH)GetEnvironmentStrings();
      if (local_4 == (LPWCH)0x0) {
        return (LPSTR)0x0;
      }
      DAT_1001651c = 2;
    }
    else {
      DAT_1001651c = 1;
    }
  }
  if (DAT_1001651c != 1) {
    if (DAT_1001651c != 2) {
      return (LPSTR)0x0;
    }
    if ((local_4 == (LPWCH)0x0) && (local_4 = (LPWCH)GetEnvironmentStrings(), local_4 == (LPWCH)0x0)
       ) {
      return (LPSTR)0x0;
    }
    cVar1 = (char)*local_4;
    pWVar3 = local_4;
    while (cVar1 != '\0') {
      do {
        pWVar6 = pWVar3;
        pWVar3 = (LPWCH)((int)pWVar6 + 1);
      } while (*(char *)pWVar3 != '\0');
      pWVar3 = pWVar6 + 1;
      cVar1 = (char)*pWVar3;
    }
    pcVar7 = (char *)((int)pWVar3 + (1 - (int)local_4));
    pCVar4 = (LPSTR)FUN_1000b0c0((SIZE_T)pcVar7);
    if (pCVar4 == (LPSTR)0x0) {
      FreeEnvironmentStringsA((LPCH)local_4);
      return (LPSTR)0x0;
    }
    pWVar3 = local_4;
    pCVar11 = pCVar4;
    for (uVar5 = (uint)pcVar7 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined4 *)pCVar11 = *(undefined4 *)pWVar3;
      pWVar3 = pWVar3 + 2;
      pCVar11 = pCVar11 + 4;
    }
    for (uVar5 = (uint)pcVar7 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pCVar11 = (CHAR)*pWVar3;
      pWVar3 = (LPWCH)((int)pWVar3 + 1);
      pCVar11 = pCVar11 + 1;
    }
    FreeEnvironmentStringsA((LPCH)local_4);
    return pCVar4;
  }
  if ((pWVar3 == (LPWCH)0x0) && (pWVar3 = GetEnvironmentStringsW(), pWVar3 == (LPWCH)0x0)) {
    return (LPSTR)0x0;
  }
  WVar2 = *pWVar3;
  pWVar8 = pWVar3;
  while (WVar2 != L'\0') {
    do {
      pWVar9 = pWVar8;
      pWVar8 = pWVar9 + 1;
    } while (*pWVar8 != L'\0');
    pWVar8 = pWVar9 + 2;
    WVar2 = *pWVar8;
  }
  iVar10 = ((int)pWVar8 - (int)pWVar3 >> 1) + 1;
  cbMultiByte = WideCharToMultiByte(0,0,pWVar3,iVar10,(LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0);
  if ((cbMultiByte != 0) && (pCVar4 = (LPSTR)FUN_1000b0c0(cbMultiByte), pCVar4 != (LPSTR)0x0)) {
    iVar10 = WideCharToMultiByte(0,0,pWVar3,iVar10,pCVar4,cbMultiByte,(LPCSTR)0x0,(LPBOOL)0x0);
    if (iVar10 == 0) {
      FUN_1000afe0(pCVar4);
      pCVar4 = (LPSTR)0x0;
    }
    FreeEnvironmentStringsW(pWVar3);
    return pCVar4;
  }
  FreeEnvironmentStringsW(pWVar3);
  return (LPSTR)0x0;
}



/* ==== FUN_10009da0 @ 10009da0 ==== 
 * signature: undefined4 __cdecl FUN_10009da0(int param_1)
 * body: 10009da0-10009dc9
 */

undefined4 __cdecl FUN_10009da0(int param_1)

{
  undefined4 uVar1;
  
  if (-1 < param_1) {
    if (param_1 < 3) {
      uVar1 = DAT_10015e10;
      DAT_10015e10 = param_1;
      return uVar1;
    }
    if (param_1 == 3) {
      return DAT_10015e10;
    }
  }
  return 0xffffffff;
}



/* ==== FUN_10009dca @ 10009dca ==== 
 * signature: undefined FUN_10009dca(void)
 * body: 10009dca-10009dca
 */

void FUN_10009dca(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10009dcb @ 10009dcb ==== 
 * signature: undefined FUN_10009dcb(void)
 * body: 10009dcb-10009dcb
 */

void FUN_10009dcb(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10009dcc @ 10009dcc ==== 
 * signature: undefined FUN_10009dcc(void)
 * body: 10009dcc-10009dcc
 */

void FUN_10009dcc(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10009dcd @ 10009dcd ==== 
 * signature: undefined FUN_10009dcd(void)
 * body: 10009dcd-10009dcd
 */

void FUN_10009dcd(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10009dce @ 10009dce ==== 
 * signature: undefined FUN_10009dce(void)
 * body: 10009dce-10009dce
 */

void FUN_10009dce(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10009dcf @ 10009dcf ==== 
 * signature: undefined FUN_10009dcf(void)
 * body: 10009dcf-10009dcf
 */

void FUN_10009dcf(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10009dd0 @ 10009dd0 ==== 
 * signature: undefined __cdecl FUN_10009dd0(undefined4 param_1)
 * body: 10009dd0-10009dd9
 */

void __cdecl FUN_10009dd0(undefined4 param_1)

{
  DAT_10015e14 = param_1;
  return;
}



/* ==== __FF_MSGBANNER @ 10009de0 ==== 
 * signature: void __cdecl __FF_MSGBANNER(void)
 * body: 10009de0-10009e1c
 * note: Library Function - Single Match  __FF_MSGBANNER  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __FF_MSGBANNER
   
   Library: Visual Studio 1998 Release */

void __cdecl __FF_MSGBANNER(void)

{
  if ((DAT_10015e10 == 1) || ((DAT_10015e10 == 0 && (DAT_10015e14 == 1)))) {
    FUN_10009e20(0xfc);
    if (DAT_100165a8 != (code *)0x0) {
      (*DAT_100165a8)();
    }
    FUN_10009e20(0xff);
  }
  return;
}



/* ==== FUN_10009e20 @ 10009e20 ==== 
 * signature: undefined __cdecl FUN_10009e20(int param_1)
 * body: 10009e20-1000a00c
 */

void __cdecl FUN_10009e20(int param_1)

{
  char cVar1;
  int *piVar2;
  DWORD DVar3;
  HANDLE hFile;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  char *pcVar8;
  char *pcVar9;
  CHAR *pCVar10;
  char *pcVar11;
  DWORD local_1a8;
  char local_1a4 [100];
  char acStack_140 [60];
  CHAR local_104 [260];
  
  iVar4 = 0;
  piVar2 = &DAT_10016520;
  do {
    if (*piVar2 == param_1) break;
    piVar2 = piVar2 + 2;
    iVar4 = iVar4 + 1;
  } while (piVar2 < &DAT_100165a8);
  if ((&DAT_10016520)[iVar4 * 2] == param_1) {
    if ((DAT_10015e10 == 1) || ((DAT_10015e10 == 0 && (DAT_10015e14 == 1)))) {
      hFile = *(HANDLE *)(DAT_100190a0 + 0x48);
      if (hFile == (HANDLE)0xffffffff) {
        hFile = GetStdHandle(0xfffffff4);
      }
      pcVar8 = *(char **)(iVar4 * 8 + 0x10016524);
      uVar6 = 0xffffffff;
      pcVar9 = pcVar8;
      do {
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        cVar1 = *pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (cVar1 != '\0');
      WriteFile(hFile,pcVar8,~uVar6 - 1,&local_1a8,(LPOVERLAPPED)0x0);
    }
    else if (param_1 != 0xfc) {
      DVar3 = GetModuleFileNameA((HMODULE)0x0,local_104,0x104);
      if (DVar3 == 0) {
        pcVar8 = "<program name unknown>";
        pCVar10 = local_104;
        for (iVar5 = 5; iVar5 != 0; iVar5 = iVar5 + -1) {
          *(undefined4 *)pCVar10 = *(undefined4 *)pcVar8;
          pcVar8 = pcVar8 + 4;
          pCVar10 = pCVar10 + 4;
        }
        *(undefined2 *)pCVar10 = *(undefined2 *)pcVar8;
        pCVar10[2] = pcVar8[2];
      }
      pcVar8 = local_104;
      uVar6 = 0xffffffff;
      pcVar9 = local_104;
      do {
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        cVar1 = *pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (cVar1 != '\0');
      if (0x3c < ~uVar6) {
        uVar6 = 0xffffffff;
        pcVar8 = local_104;
        do {
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          cVar1 = *pcVar8;
          pcVar8 = pcVar8 + 1;
        } while (cVar1 != '\0');
        pcVar8 = acStack_140 + ~uVar6;
        _strncpy(pcVar8,"...",3);
      }
      pcVar9 = "Runtime Error!\n\nProgram: ";
      pcVar11 = local_1a4;
      for (iVar5 = 6; iVar5 != 0; iVar5 = iVar5 + -1) {
        *(undefined4 *)pcVar11 = *(undefined4 *)pcVar9;
        pcVar9 = pcVar9 + 4;
        pcVar11 = pcVar11 + 4;
      }
      *(undefined2 *)pcVar11 = *(undefined2 *)pcVar9;
      uVar6 = 0xffffffff;
      do {
        pcVar9 = pcVar8;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar9 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar9;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6;
      iVar5 = -1;
      pcVar8 = local_1a4;
      do {
        pcVar11 = pcVar8;
        if (iVar5 == 0) break;
        iVar5 = iVar5 + -1;
        pcVar11 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar11;
      } while (cVar1 != '\0');
      pcVar8 = pcVar9 + -uVar6;
      pcVar9 = pcVar11 + -1;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar8;
        pcVar8 = pcVar8 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar9 = *pcVar8;
        pcVar8 = pcVar8 + 1;
        pcVar9 = pcVar9 + 1;
      }
      uVar6 = 0xffffffff;
      pcVar8 = "\n\n";
      do {
        pcVar9 = pcVar8;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar9 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar9;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6;
      iVar5 = -1;
      pcVar8 = local_1a4;
      do {
        pcVar11 = pcVar8;
        if (iVar5 == 0) break;
        iVar5 = iVar5 + -1;
        pcVar11 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar11;
      } while (cVar1 != '\0');
      pcVar8 = pcVar9 + -uVar6;
      pcVar9 = pcVar11 + -1;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar8;
        pcVar8 = pcVar8 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar9 = *pcVar8;
        pcVar8 = pcVar8 + 1;
        pcVar9 = pcVar9 + 1;
      }
      uVar6 = 0xffffffff;
      pcVar8 = *(char **)(iVar4 * 8 + 0x10016524);
      do {
        pcVar9 = pcVar8;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar9 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar9;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6;
      iVar4 = -1;
      pcVar8 = local_1a4;
      do {
        pcVar11 = pcVar8;
        if (iVar4 == 0) break;
        iVar4 = iVar4 + -1;
        pcVar11 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar11;
      } while (cVar1 != '\0');
      pcVar8 = pcVar9 + -uVar6;
      pcVar9 = pcVar11 + -1;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar8;
        pcVar8 = pcVar8 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar9 = *pcVar8;
        pcVar8 = pcVar8 + 1;
        pcVar9 = pcVar9 + 1;
      }
      ___crtMessageBoxA(local_1a4,"Microsoft Visual C++ Runtime Library",0x12010);
      return;
    }
  }
  return;
}



/* ==== FUN_1000a010 @ 1000a010 ==== 
 * signature: undefined4 __cdecl FUN_1000a010(int param_1)
 * body: 1000a010-1000a03f
 */

undefined4 __cdecl FUN_1000a010(int param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  piVar2 = &DAT_10016520;
  do {
    if (*piVar2 == param_1) break;
    piVar2 = piVar2 + 2;
    iVar1 = iVar1 + 1;
  } while (piVar2 < &DAT_100165a8);
  if ((&DAT_10016520)[iVar1 * 2] == param_1) {
    return *(undefined4 *)(iVar1 * 8 + 0x10016524);
  }
  return 0;
}



/* ==== FUN_1000a040 @ 1000a040 ==== 
 * signature: undefined4 __stdcall FUN_1000a040(void)
 * body: 1000a040-1000a0eb
 */

undefined4 FUN_1000a040(void)

{
  undefined4 *puVar1;
  uint uVar2;
  
  if (DAT_1001605c == 0) {
    PTR_PTR_100172ac = (undefined *)&PTR_DAT_10017200;
    FUN_1000a470(DAT_100165ac);
    FUN_1000afe0(DAT_100165ac);
    DAT_100165ac = (undefined4 *)0x0;
    return 0;
  }
  puVar1 = FUN_1000c2a0(1,0xac);
  if (puVar1 == (undefined4 *)0x0) {
    return 1;
  }
  uVar2 = __get_lc_time((LCTYPE)puVar1);
  if (uVar2 != 0) {
    FUN_1000a470(puVar1);
    FUN_1000afe0(puVar1);
    return 1;
  }
  PTR_PTR_100172ac = (undefined *)puVar1;
  FUN_1000a470(DAT_100165ac);
  FUN_1000afe0(DAT_100165ac);
  DAT_100165ac = puVar1;
  return 0;
}



/* ==== __get_lc_time @ 1000a0f0 ==== 
 * signature: uint __cdecl __get_lc_time(LCTYPE param_1)
 * body: 1000a0f0-1000a463
 * note: Library Function - Single Match  __get_lc_time  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __get_lc_time
   
   Library: Visual Studio 1998 Release */

uint __cdecl __get_lc_time(LCTYPE param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  uint uVar36;
  uint uVar37;
  uint uVar38;
  uint uVar39;
  uint uVar40;
  uint uVar41;
  uint uVar42;
  uint uVar43;
  void *unaff_EBP;
  
  uVar43 = (uint)DAT_100165f0;
  uVar40 = (uint)DAT_100165ee;
  if (param_1 == 0) {
    return 0xffffffff;
  }
  uVar1 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x31,param_1 + 4,unaff_EBP);
  uVar2 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x32,param_1 + 8,unaff_EBP);
  uVar3 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x33,param_1 + 0xc,unaff_EBP);
  uVar4 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x34,param_1 + 0x10,unaff_EBP);
  uVar5 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x35,param_1 + 0x14,unaff_EBP);
  uVar6 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x36,param_1 + 0x18,unaff_EBP);
  uVar7 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x37,param_1,unaff_EBP);
  uVar8 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x2a,param_1 + 0x20,unaff_EBP);
  uVar9 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x2b,param_1 + 0x24,unaff_EBP);
  uVar10 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x2c,param_1 + 0x28,unaff_EBP);
  uVar11 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x2d,param_1 + 0x2c,unaff_EBP);
  uVar12 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x2e,param_1 + 0x30,unaff_EBP);
  uVar13 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x2f,param_1 + 0x34,unaff_EBP);
  uVar14 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x30,param_1 + 0x1c,unaff_EBP);
  uVar15 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x44,param_1 + 0x38,unaff_EBP);
  uVar16 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x45,param_1 + 0x3c,unaff_EBP);
  uVar17 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x46,param_1 + 0x40,unaff_EBP);
  uVar18 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x47,param_1 + 0x44,unaff_EBP);
  uVar19 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x48,param_1 + 0x48,unaff_EBP);
  uVar20 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x49,param_1 + 0x4c,unaff_EBP);
  uVar21 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x4a,param_1 + 0x50,unaff_EBP);
  uVar22 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x4b,param_1 + 0x54,unaff_EBP);
  uVar23 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x4c,param_1 + 0x58,unaff_EBP);
  uVar24 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x4d,param_1 + 0x5c,unaff_EBP);
  uVar25 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x4e,param_1 + 0x60,unaff_EBP);
  uVar26 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x4f,param_1 + 100,unaff_EBP);
  uVar27 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x38,param_1 + 0x68,unaff_EBP);
  uVar28 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x39,param_1 + 0x6c,unaff_EBP);
  uVar29 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x3a,param_1 + 0x70,unaff_EBP);
  uVar30 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x3b,param_1 + 0x74,unaff_EBP);
  uVar31 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x3c,param_1 + 0x78,unaff_EBP);
  uVar32 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x3d,param_1 + 0x7c,unaff_EBP);
  uVar33 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x3e,param_1 + 0x80,unaff_EBP);
  uVar34 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x3f,param_1 + 0x84,unaff_EBP);
  uVar35 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)&DAT_00000040,param_1 + 0x88,unaff_EBP);
  uVar36 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x41,param_1 + 0x8c,unaff_EBP);
  uVar37 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x42,param_1 + 0x90,unaff_EBP);
  uVar38 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x43,param_1 + 0x94,unaff_EBP);
  uVar39 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x28,param_1 + 0x98,unaff_EBP);
  uVar40 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x29,param_1 + 0x9c,unaff_EBP);
  uVar41 = ___getlocaleinfo((_locale_t)0x1,uVar43,(LPCWSTR)0x1f,param_1 + 0xa0,unaff_EBP);
  uVar42 = ___getlocaleinfo((_locale_t)0x1,uVar43,(LPCWSTR)0x20,param_1 + 0xa4,unaff_EBP);
  uVar43 = storeTimeFmt(uVar43,param_1);
  return uVar1 | uVar2 | uVar3 | uVar4 | uVar5 | uVar6 | uVar7 | uVar8 | uVar9 | uVar10 | uVar11 |
         uVar12 | uVar13 | uVar14 | uVar15 | uVar16 | uVar17 | uVar18 | uVar19 | uVar20 | uVar21 |
         uVar22 | uVar23 | uVar24 | uVar25 | uVar26 | uVar27 | uVar28 | uVar29 | uVar30 | uVar31 |
         uVar32 | uVar33 | uVar34 | uVar35 | uVar36 | uVar37 | uVar38 | uVar39 | uVar40 | uVar41 |
         uVar42 | uVar43;
}



/* ==== FUN_1000a470 @ 1000a470 ==== 
 * signature: undefined __cdecl FUN_1000a470(undefined4 * param_1)
 * body: 1000a470-1000a6a2
 */

void __cdecl FUN_1000a470(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    FUN_1000afe0((LPVOID)param_1[1]);
    FUN_1000afe0((LPVOID)param_1[2]);
    FUN_1000afe0((LPVOID)param_1[3]);
    FUN_1000afe0((LPVOID)param_1[4]);
    FUN_1000afe0((LPVOID)param_1[5]);
    FUN_1000afe0((LPVOID)param_1[6]);
    FUN_1000afe0((LPVOID)*param_1);
    FUN_1000afe0((LPVOID)param_1[8]);
    FUN_1000afe0((LPVOID)param_1[9]);
    FUN_1000afe0((LPVOID)param_1[10]);
    FUN_1000afe0((LPVOID)param_1[0xb]);
    FUN_1000afe0((LPVOID)param_1[0xc]);
    FUN_1000afe0((LPVOID)param_1[0xd]);
    FUN_1000afe0((LPVOID)param_1[7]);
    FUN_1000afe0((LPVOID)param_1[0xe]);
    FUN_1000afe0((LPVOID)param_1[0xf]);
    FUN_1000afe0((LPVOID)param_1[0x10]);
    FUN_1000afe0((LPVOID)param_1[0x11]);
    FUN_1000afe0((LPVOID)param_1[0x12]);
    FUN_1000afe0((LPVOID)param_1[0x13]);
    FUN_1000afe0((LPVOID)param_1[0x14]);
    FUN_1000afe0((LPVOID)param_1[0x15]);
    FUN_1000afe0((LPVOID)param_1[0x16]);
    FUN_1000afe0((LPVOID)param_1[0x17]);
    FUN_1000afe0((LPVOID)param_1[0x18]);
    FUN_1000afe0((LPVOID)param_1[0x19]);
    FUN_1000afe0((LPVOID)param_1[0x1a]);
    FUN_1000afe0((LPVOID)param_1[0x1b]);
    FUN_1000afe0((LPVOID)param_1[0x1c]);
    FUN_1000afe0((LPVOID)param_1[0x1d]);
    FUN_1000afe0((LPVOID)param_1[0x1e]);
    FUN_1000afe0((LPVOID)param_1[0x1f]);
    FUN_1000afe0((LPVOID)param_1[0x20]);
    FUN_1000afe0((LPVOID)param_1[0x21]);
    FUN_1000afe0((LPVOID)param_1[0x22]);
    FUN_1000afe0((LPVOID)param_1[0x23]);
    FUN_1000afe0((LPVOID)param_1[0x24]);
    FUN_1000afe0((LPVOID)param_1[0x25]);
    FUN_1000afe0((LPVOID)param_1[0x26]);
    FUN_1000afe0((LPVOID)param_1[0x27]);
    FUN_1000afe0((LPVOID)param_1[0x28]);
    FUN_1000afe0((LPVOID)param_1[0x29]);
    FUN_1000afe0((LPVOID)param_1[0x2a]);
  }
  return;
}



/* ==== storeTimeFmt @ 1000a6b0 ==== 
 * signature: uint __cdecl storeTimeFmt(int param_1, int param_2)
 * body: 1000a6b0-1000a7a2
 * note: Library Function - Single Match  _storeTimeFmt  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _storeTimeFmt
   
   Library: Visual Studio 1998 Release */

uint __cdecl storeTimeFmt(int param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined1 *puVar5;
  char *pcVar6;
  char *pcVar7;
  void *unaff_EDI;
  char *local_c;
  int local_8;
  int local_4;
  
  local_4 = 0;
  local_8 = 0;
  uVar2 = ___getlocaleinfo((_locale_t)0x0,param_1,(LPCWSTR)0x23,(LCTYPE)&local_4,unaff_EDI);
  uVar3 = ___getlocaleinfo((_locale_t)0x0,param_1,(LPCWSTR)0x25,(LCTYPE)&local_8,unaff_EDI);
  uVar4 = ___getlocaleinfo((_locale_t)0x1,param_1,(LPCWSTR)0x1e,(LCTYPE)&local_c,unaff_EDI);
  uVar4 = uVar2 | uVar3 | uVar4;
  if (uVar4 != 0) {
    return uVar4;
  }
  puVar5 = (undefined1 *)FUN_1000b0c0(0xd);
  *(undefined1 **)(param_2 + 0xa8) = puVar5;
  if (local_4 == 0) {
    *puVar5 = 0x68;
    pcVar7 = puVar5 + 1;
    if (local_8 == 0) goto LAB_1000a74b;
    *pcVar7 = 'h';
  }
  else {
    *puVar5 = 0x48;
    pcVar7 = puVar5 + 1;
    if (local_8 == 0) goto LAB_1000a74b;
    *pcVar7 = 'H';
  }
  pcVar7 = puVar5 + 2;
LAB_1000a74b:
  cVar1 = *local_c;
  pcVar6 = local_c;
  while (cVar1 != '\0') {
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    *pcVar7 = cVar1;
    pcVar7 = pcVar7 + 1;
    cVar1 = *pcVar6;
  }
  *pcVar7 = 'm';
  pcVar6 = pcVar7 + 1;
  if (local_8 != 0) {
    *pcVar6 = 'm';
    pcVar6 = pcVar7 + 2;
  }
  cVar1 = *local_c;
  pcVar7 = local_c;
  while (cVar1 != '\0') {
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    *pcVar6 = cVar1;
    pcVar6 = pcVar6 + 1;
    cVar1 = *pcVar7;
  }
  *pcVar6 = 's';
  pcVar6[1] = 's';
  pcVar6[2] = '\0';
  FUN_1000afe0(local_c);
  return 0;
}



/* ==== ___init_numeric @ 1000a7b0 ==== 
 * signature: int __cdecl ___init_numeric(threadlocinfo * _LocInfo)
 * body: 1000a7b0-1000a9c5
 * note: Library Function - Single Match  ___init_numeric  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    ___init_numeric
   
   Library: Visual Studio 1998 Release */

int __cdecl ___init_numeric(threadlocinfo *_LocInfo)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  void *unaff_EDI;
  uint _Lc_type;
  
  _Lc_type = (uint)DAT_100165ea;
  if (DAT_10016058 != 0) {
    iVar1 = ___getlocaleinfo((_locale_t)0x1,_Lc_type,(LPCWSTR)0xe,0x100165b0,unaff_EDI);
    iVar2 = ___getlocaleinfo((_locale_t)0x1,_Lc_type,(LPCWSTR)0xf,0x100165b4,unaff_EDI);
    iVar3 = ___getlocaleinfo((_locale_t)0x1,_Lc_type,(LPCWSTR)0x10,0x100165b8,unaff_EDI);
    fix_grouping(DAT_100165b8);
    if ((iVar1 != 0 || iVar2 != 0) || iVar3 != 0) {
      FUN_1000afe0(DAT_100165b0);
      FUN_1000afe0(DAT_100165b4);
      FUN_1000afe0(DAT_100165b8);
      DAT_100165b0 = (LPVOID)0x0;
      DAT_100165b4 = (LPVOID)0x0;
      DAT_100165b8 = (char *)0x0;
      return -1;
    }
    if (*(undefined **)PTR_PTR_100172f0 != &DAT_100172b8) {
      FUN_1000afe0(*(undefined **)PTR_PTR_100172f0);
      FUN_1000afe0(*(LPVOID *)(PTR_PTR_100172f0 + 4));
      FUN_1000afe0(*(LPVOID *)(PTR_PTR_100172f0 + 8));
    }
    *(LPVOID *)PTR_PTR_100172f0 = DAT_100165b0;
    *(LPVOID *)(PTR_PTR_100172f0 + 4) = DAT_100165b4;
    *(char **)(PTR_PTR_100172f0 + 8) = DAT_100165b8;
    _DAT_10016284 = 1;
    DAT_10016280 = **(undefined1 **)PTR_PTR_100172f0;
    return 0;
  }
  FUN_1000afe0(DAT_100165b0);
  FUN_1000afe0(DAT_100165b4);
  FUN_1000afe0(DAT_100165b8);
  DAT_100165b0 = (LPVOID)0x0;
  DAT_100165b4 = (LPVOID)0x0;
  DAT_100165b8 = (char *)0x0;
  uVar4 = FUN_1000b0c0(2);
  *(undefined4 *)PTR_PTR_100172f0 = uVar4;
  if (*(undefined2 **)PTR_PTR_100172f0 == (undefined2 *)0x0) {
    return -1;
  }
  **(undefined2 **)PTR_PTR_100172f0 = 0x2e;
  uVar4 = FUN_1000b0c0(2);
  *(undefined4 *)(PTR_PTR_100172f0 + 4) = uVar4;
  if (*(undefined1 **)(PTR_PTR_100172f0 + 4) == (undefined1 *)0x0) {
    return -1;
  }
  **(undefined1 **)(PTR_PTR_100172f0 + 4) = 0;
  uVar4 = FUN_1000b0c0(2);
  *(undefined4 *)(PTR_PTR_100172f0 + 8) = uVar4;
  if (*(undefined1 **)(PTR_PTR_100172f0 + 8) == (undefined1 *)0x0) {
    return -1;
  }
  **(undefined1 **)(PTR_PTR_100172f0 + 8) = 0;
  _DAT_10016284 = 1;
  DAT_10016280 = **(undefined1 **)PTR_PTR_100172f0;
  return 0;
}



/* ==== fix_grouping @ 1000a9d0 ==== 
 * signature: undefined __cdecl fix_grouping(char * param_1)
 * body: 1000a9d0-1000aa16
 * note: Library Function - Single Match  _fix_grouping  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _fix_grouping
   
   Library: Visual Studio 1998 Release */

void __cdecl fix_grouping(char *param_1)

{
  char *pcVar1;
  char cVar2;
  char *pcVar3;
  
  cVar2 = *param_1;
  do {
    if (cVar2 == '\0') {
      return;
    }
    while( true ) {
      while ((cVar2 = *param_1, '/' < cVar2 && (cVar2 < ':'))) {
        *param_1 = cVar2 + -0x30;
        param_1 = param_1 + 1;
        if (*param_1 == '\0') {
          return;
        }
      }
      pcVar3 = param_1;
      if (cVar2 != ';') break;
      do {
        pcVar1 = pcVar3 + 1;
        *pcVar3 = *pcVar1;
        pcVar3 = pcVar1;
      } while (*pcVar1 != '\0');
      if (*param_1 == '\0') {
        return;
      }
    }
    param_1 = param_1 + 1;
    cVar2 = *param_1;
  } while( true );
}



/* ==== FUN_1000aae4 @ 1000aae4 ==== 
 * signature: undefined4 __fastcall FUN_1000aae4(undefined * param_1)
 * body: 1000aae4-1000ab0e
 */

undefined4 __fastcall FUN_1000aae4(undefined *param_1)

{
  int unaff_retaddr;
  
  PTR_DAT_100172c8 = param_1;
  FUN_1000acb0(unaff_retaddr);
  FUN_1000afe0(DAT_100165bc);
  DAT_100165bc = (LPVOID)0x0;
  return 0;
}



/* ==== FUN_1000ab0f @ 1000ab0f ==== 
 * signature: undefined FUN_1000ab0f(void)
 * body: 1000ab0f-1000ab0f
 */

void FUN_1000ab0f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000ab10 @ 1000ab10 ==== 
 * signature: undefined FUN_1000ab10(void)
 * body: 1000ab10-1000ac5e
 */

uint FUN_1000ab10(int param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  void *unaff_EBP;
  void *unaff_EDI;
  
  uVar15 = (uint)DAT_100165e4;
  if (param_1 == 0) {
    return 0xffffffff;
  }
  uVar1 = ___getlocaleinfo((_locale_t)0x1,uVar15,(LPCWSTR)&DAT_00000015,param_1 + 0xc,unaff_EBP);
  uVar2 = ___getlocaleinfo((_locale_t)0x1,uVar15,(LPCWSTR)&DAT_00000014,param_1 + 0x10,unaff_EBP);
  uVar3 = ___getlocaleinfo((_locale_t)0x1,uVar15,(LPCWSTR)&DAT_00000016,param_1 + 0x14,unaff_EBP);
  uVar4 = ___getlocaleinfo((_locale_t)0x1,uVar15,(LPCWSTR)&DAT_00000017,param_1 + 0x18,unaff_EBP);
  uVar5 = ___getlocaleinfo((_locale_t)0x1,uVar15,(LPCWSTR)&DAT_00000018,param_1 + 0x1cU,unaff_EBP);
  FUN_1000ac60(*(char **)(param_1 + 0x1cU));
  uVar6 = ___getlocaleinfo((_locale_t)0x1,uVar15,(LPCWSTR)&DAT_00000050,param_1 + 0x20,unaff_EDI);
  uVar7 = ___getlocaleinfo((_locale_t)0x1,uVar15,(LPCWSTR)&DAT_00000051,param_1 + 0x24,unaff_EDI);
  uVar8 = ___getlocaleinfo((_locale_t)0x0,uVar15,(LPCWSTR)&DAT_0000001a,param_1 + 0x28,unaff_EDI);
  uVar9 = ___getlocaleinfo((_locale_t)0x0,uVar15,(LPCWSTR)&DAT_00000019,param_1 + 0x29,unaff_EDI);
  uVar10 = ___getlocaleinfo((_locale_t)0x0,uVar15,(LPCWSTR)&DAT_00000054,param_1 + 0x2a,unaff_EDI);
  uVar11 = ___getlocaleinfo((_locale_t)0x0,uVar15,(LPCWSTR)&DAT_00000055,param_1 + 0x2b,unaff_EDI);
  uVar12 = ___getlocaleinfo((_locale_t)0x0,uVar15,(LPCWSTR)&DAT_00000056,param_1 + 0x2c,unaff_EDI);
  uVar13 = ___getlocaleinfo((_locale_t)0x0,uVar15,(LPCWSTR)&DAT_00000057,param_1 + 0x2d,unaff_EDI);
  uVar14 = ___getlocaleinfo((_locale_t)0x0,uVar15,(LPCWSTR)&DAT_00000052,param_1 + 0x2e,unaff_EDI);
  uVar15 = ___getlocaleinfo((_locale_t)0x0,uVar15,(LPCWSTR)&DAT_00000053,param_1 + 0x2f,unaff_EDI);
  return uVar1 | uVar2 | uVar3 | uVar4 | uVar5 | uVar6 | uVar7 | uVar8 | uVar9 | uVar10 | uVar11 |
         uVar12 | uVar13 | uVar14 | uVar15;
}



/* ==== FUN_1000ac5f @ 1000ac5f ==== 
 * signature: undefined FUN_1000ac5f(void)
 * body: 1000ac5f-1000ac5f
 */

void FUN_1000ac5f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000ac60 @ 1000ac60 ==== 
 * signature: undefined __stdcall FUN_1000ac60(char * param_1)
 * body: 1000ac60-1000ac60
 */

void FUN_1000ac60(char *param_1)

{
  char *pcVar1;
  char cVar2;
  char *pcVar3;
  
  cVar2 = *param_1;
  do {
    if (cVar2 == '\0') {
      return;
    }
    while( true ) {
      while ((cVar2 = *param_1, '/' < cVar2 && (cVar2 < ':'))) {
        *param_1 = cVar2 + -0x30;
        param_1 = param_1 + 1;
        if (*param_1 == '\0') {
          return;
        }
      }
      pcVar3 = param_1;
      if (cVar2 != ';') break;
      do {
        pcVar1 = pcVar3 + 1;
        *pcVar3 = *pcVar1;
        pcVar3 = pcVar1;
      } while (*pcVar1 != '\0');
      if (*param_1 == '\0') {
        return;
      }
    }
    param_1 = param_1 + 1;
    cVar2 = *param_1;
  } while( true );
}



/* ==== FUN_1000ac64 @ 1000ac64 ==== 
 * signature: undefined FUN_1000ac64(void)
 * body: 1000ac64-1000aca2
 */

void __fastcall FUN_1000ac64(undefined4 param_1,char *param_2)

{
  char *pcVar1;
  char cVar2;
  char *pcVar3;
  
  cVar2 = *param_2;
  do {
    if (cVar2 == '\0') {
      return;
    }
    while( true ) {
      while ((cVar2 = *param_2, '/' < cVar2 && (cVar2 < ':'))) {
        *param_2 = cVar2 + -0x30;
        param_2 = param_2 + 1;
        if (*param_2 == '\0') {
          return;
        }
      }
      pcVar3 = param_2;
      if (cVar2 != ';') break;
      do {
        pcVar1 = pcVar3 + 1;
        *pcVar3 = *pcVar1;
        pcVar3 = pcVar1;
      } while (*pcVar1 != '\0');
      if (*param_2 == '\0') {
        return;
      }
    }
    param_2 = param_2 + 1;
    cVar2 = *param_2;
  } while( true );
}



/* ==== FUN_1000aca3 @ 1000aca3 ==== 
 * signature: undefined FUN_1000aca3(void)
 * body: 1000aca3-1000aca3
 */

void FUN_1000aca3(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000aca4 @ 1000aca4 ==== 
 * signature: undefined FUN_1000aca4(void)
 * body: 1000aca4-1000aca4
 */

void FUN_1000aca4(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000aca5 @ 1000aca5 ==== 
 * signature: undefined FUN_1000aca5(void)
 * body: 1000aca5-1000aca5
 */

void FUN_1000aca5(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000aca6 @ 1000aca6 ==== 
 * signature: undefined FUN_1000aca6(void)
 * body: 1000aca6-1000aca6
 */

void FUN_1000aca6(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000aca7 @ 1000aca7 ==== 
 * signature: undefined FUN_1000aca7(void)
 * body: 1000aca7-1000aca7
 */

void FUN_1000aca7(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000aca8 @ 1000aca8 ==== 
 * signature: undefined FUN_1000aca8(void)
 * body: 1000aca8-1000aca8
 */

void FUN_1000aca8(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000aca9 @ 1000aca9 ==== 
 * signature: undefined FUN_1000aca9(void)
 * body: 1000aca9-1000aca9
 */

void FUN_1000aca9(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000acaa @ 1000acaa ==== 
 * signature: undefined FUN_1000acaa(void)
 * body: 1000acaa-1000acaa
 */

void FUN_1000acaa(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000acab @ 1000acab ==== 
 * signature: undefined FUN_1000acab(void)
 * body: 1000acab-1000acab
 */

void FUN_1000acab(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000acac @ 1000acac ==== 
 * signature: undefined FUN_1000acac(void)
 * body: 1000acac-1000acac
 */

void FUN_1000acac(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000acad @ 1000acad ==== 
 * signature: undefined FUN_1000acad(void)
 * body: 1000acad-1000acad
 */

void FUN_1000acad(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000acae @ 1000acae ==== 
 * signature: undefined FUN_1000acae(void)
 * body: 1000acae-1000acae
 */

void FUN_1000acae(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000acaf @ 1000acaf ==== 
 * signature: undefined FUN_1000acaf(void)
 * body: 1000acaf-1000acaf
 */

void FUN_1000acaf(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000acb0 @ 1000acb0 ==== 
 * signature: undefined __stdcall FUN_1000acb0(int param_1)
 * body: 1000acb0-1000acb0
 */

void FUN_1000acb0(int param_1)

{
  if ((param_1 != 0) && (*(undefined **)(param_1 + 0xc) != &DAT_100172bc)) {
    FUN_1000afe0(*(undefined **)(param_1 + 0xc));
    FUN_1000afe0(*(LPVOID *)(param_1 + 0x10));
    FUN_1000afe0(*(LPVOID *)(param_1 + 0x14));
    FUN_1000afe0(*(LPVOID *)(param_1 + 0x18));
    FUN_1000afe0(*(LPVOID *)(param_1 + 0x1c));
    FUN_1000afe0(*(LPVOID *)(param_1 + 0x20));
    FUN_1000afe0(*(LPVOID *)(param_1 + 0x24));
  }
  return;
}



/* ==== FUN_1000acb1 @ 1000acb1 ==== 
 * signature: undefined FUN_1000acb1(void)
 * body: 1000acb1-1000ad15
 */

void FUN_1000acb1(undefined4 param_1,int param_2)

{
  if ((param_2 != 0) && (*(undefined **)(param_2 + 0xc) != &DAT_100172bc)) {
    FUN_1000afe0(*(undefined **)(param_2 + 0xc));
    FUN_1000afe0(*(LPVOID *)(param_2 + 0x10));
    FUN_1000afe0(*(LPVOID *)(param_2 + 0x14));
    FUN_1000afe0(*(LPVOID *)(param_2 + 0x18));
    FUN_1000afe0(*(LPVOID *)(param_2 + 0x1c));
    FUN_1000afe0(*(LPVOID *)(param_2 + 0x20));
    FUN_1000afe0(*(LPVOID *)(param_2 + 0x24));
  }
  return;
}



/* ==== FUN_1000ad16 @ 1000ad16 ==== 
 * signature: undefined FUN_1000ad16(void)
 * body: 1000ad16-1000ad16
 */

void FUN_1000ad16(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000ad17 @ 1000ad17 ==== 
 * signature: undefined FUN_1000ad17(void)
 * body: 1000ad17-1000ad17
 */

void FUN_1000ad17(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000ad18 @ 1000ad18 ==== 
 * signature: undefined FUN_1000ad18(void)
 * body: 1000ad18-1000ad18
 */

void FUN_1000ad18(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000ad19 @ 1000ad19 ==== 
 * signature: undefined FUN_1000ad19(void)
 * body: 1000ad19-1000ad19
 */

void FUN_1000ad19(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000ad1a @ 1000ad1a ==== 
 * signature: undefined FUN_1000ad1a(void)
 * body: 1000ad1a-1000ad1a
 */

void FUN_1000ad1a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000ad1b @ 1000ad1b ==== 
 * signature: undefined FUN_1000ad1b(void)
 * body: 1000ad1b-1000ad1b
 */

void FUN_1000ad1b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000ad1c @ 1000ad1c ==== 
 * signature: undefined FUN_1000ad1c(void)
 * body: 1000ad1c-1000ad1c
 */

void FUN_1000ad1c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000ad1d @ 1000ad1d ==== 
 * signature: undefined FUN_1000ad1d(void)
 * body: 1000ad1d-1000ad1d
 */

void FUN_1000ad1d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000ad1e @ 1000ad1e ==== 
 * signature: undefined FUN_1000ad1e(void)
 * body: 1000ad1e-1000ad1e
 */

void FUN_1000ad1e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000ad1f @ 1000ad1f ==== 
 * signature: undefined FUN_1000ad1f(void)
 * body: 1000ad1f-1000ad1f
 */

void FUN_1000ad1f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== ___init_ctype @ 1000ad20 ==== 
 * signature: int __cdecl ___init_ctype(threadlocinfo * _LocInfo)
 * body: 1000ad20-1000afcb
 * note: Library Function - Single Match  ___init_ctype  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___init_ctype
   
   Library: Visual Studio 1998 Release */

int __cdecl ___init_ctype(threadlocinfo *_LocInfo)

{
  byte bVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined2 *puVar4;
  BOOL BVar5;
  uint uVar6;
  undefined1 *puVar7;
  LPCWSTR pWVar8;
  undefined2 *puVar9;
  BYTE *pBVar10;
  void *unaff_EBP;
  undefined1 *_DWInfoType;
  LPCWSTR local_18;
  _cpinfo local_14;
  
  _DWInfoType = (undefined1 *)0x0;
  local_18 = (LPCWSTR)0x0;
  if (DAT_10016050 == 0) {
    PTR_DAT_10016070 = &DAT_1001607a;
    PTR_DAT_10016074 = &DAT_1001607a;
    FUN_1000afe0(DAT_100165c0);
    FUN_1000afe0(DAT_100165c4);
    DAT_100165c0 = (undefined2 *)0x0;
    DAT_100165c4 = (undefined2 *)0x0;
    return 0;
  }
  if ((DAT_10016060 != 0) ||
     (iVar2 = ___getlocaleinfo((_locale_t)0x0,(uint)DAT_100165dc,(LPCWSTR)0xb,0x10016060,unaff_EBP),
     puVar4 = (undefined2 *)local_14.MaxCharSize, puVar3 = (undefined2 *)local_14.MaxCharSize,
     iVar2 == 0)) {
    puVar3 = (undefined2 *)FUN_1000b0c0(0x202);
    puVar4 = (undefined2 *)FUN_1000b0c0(0x202);
    _DWInfoType = (undefined1 *)FUN_1000b0c0(0x101);
    local_18 = (LPCWSTR)FUN_1000b0c0(0x202);
    if ((puVar3 != (undefined2 *)0x0) &&
       (((puVar4 != (undefined2 *)0x0 && (_DWInfoType != (undefined1 *)0x0)) &&
        (local_18 != (LPCWSTR)0x0)))) {
      iVar2 = 0;
      puVar7 = _DWInfoType;
      do {
        *puVar7 = (char)iVar2;
        puVar7 = puVar7 + 1;
        iVar2 = iVar2 + 1;
      } while (iVar2 < 0x100);
      BVar5 = GetCPInfo(DAT_10016060,&local_14);
      if ((BVar5 != 0) && (local_14.MaxCharSize < (undefined2 *)0x3)) {
        DAT_1001627c = local_14.MaxCharSize & 0xffff;
        if (1 < DAT_1001627c) {
          pBVar10 = local_14.LeadByte;
          bVar1 = local_14.LeadByte[0];
          while ((bVar1 != 0 && (pBVar10[1] != 0))) {
            uVar6 = (uint)*pBVar10;
            if (uVar6 <= pBVar10[1]) {
              do {
                _DWInfoType[uVar6] = 0;
                uVar6 = uVar6 + 1;
              } while ((int)uVar6 <= (int)(uint)pBVar10[1]);
            }
            pBVar10 = pBVar10 + 2;
            bVar1 = *pBVar10;
          }
        }
        BVar5 = ___crtGetStringTypeA
                          ((_locale_t)0x1,(DWORD)_DWInfoType,(LPCSTR)0x100,(int)(puVar3 + 1),
                           (LPWORD)0x0,0,(BOOL)unaff_EBP);
        if (BVar5 != 0) {
          *puVar3 = 0;
          iVar2 = 0;
          pWVar8 = local_18;
          do {
            *pWVar8 = (WCHAR)iVar2;
            pWVar8 = pWVar8 + 1;
            iVar2 = iVar2 + 1;
          } while (iVar2 < 0x100);
          BVar5 = ___crtGetStringTypeW(1,local_18,0x100,puVar4 + 1,0,0);
          if (BVar5 != 0) {
            *puVar4 = 0;
            if (1 < (int)DAT_1001627c) {
              pBVar10 = local_14.LeadByte;
              while ((local_14.LeadByte[0] != 0 && (pBVar10[1] != 0))) {
                uVar6 = (uint)*pBVar10;
                if (uVar6 <= pBVar10[1]) {
                  puVar9 = puVar3 + uVar6 + 1;
                  do {
                    *puVar9 = 0x8000;
                    puVar9 = puVar9 + 1;
                    uVar6 = uVar6 + 1;
                  } while ((int)uVar6 <= (int)(uint)pBVar10[1]);
                }
                pBVar10 = pBVar10 + 2;
                local_14.LeadByte[0] = *pBVar10;
              }
            }
            PTR_DAT_10016070 = (undefined *)(puVar3 + 1);
            PTR_DAT_10016074 = (undefined *)(puVar4 + 1);
            if (DAT_100165c0 != (LPVOID)0x0) {
              FUN_1000afe0(DAT_100165c0);
            }
            DAT_100165c0 = puVar3;
            if (DAT_100165c4 != (LPVOID)0x0) {
              FUN_1000afe0(DAT_100165c4);
            }
            DAT_100165c4 = puVar4;
            FUN_1000afe0(_DWInfoType);
            FUN_1000afe0(local_18);
            return 0;
          }
        }
      }
    }
  }
  FUN_1000afe0(puVar3);
  FUN_1000afe0(puVar4);
  FUN_1000afe0(_DWInfoType);
  FUN_1000afe0(local_18);
  return 1;
}



/* ==== FUN_1000afd0 @ 1000afd0 ==== 
 * signature: undefined4 __stdcall FUN_1000afd0(void)
 * body: 1000afd0-1000afd2
 */

undefined4 FUN_1000afd0(void)

{
  return 0;
}



/* ==== FUN_1000afe0 @ 1000afe0 ==== 
 * signature: undefined __cdecl FUN_1000afe0(LPVOID param_1)
 * body: 1000afe0-1000aff7
 */

void __cdecl FUN_1000afe0(LPVOID param_1)

{
  if (param_1 != (LPVOID)0x0) {
    HeapFree(DAT_100191e0,0,param_1);
  }
  return;
}



/* ==== _strcspn @ 1000b000 ==== 
 * signature: size_t __cdecl _strcspn(char * _Str, char * _Control)
 * body: 1000b000-1000b03d
 * note: Library Function - Single Match  _strcspn  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _strcspn
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

size_t __cdecl _strcspn(char *_Str,char *_Control)

{
  byte bVar1;
  size_t sVar2;
  byte abStack_28 [32];
  
  abStack_28[0x1c] = 0;
  abStack_28[0x1d] = 0;
  abStack_28[0x1e] = 0;
  abStack_28[0x1f] = 0;
  abStack_28[0x18] = 0;
  abStack_28[0x19] = 0;
  abStack_28[0x1a] = 0;
  abStack_28[0x1b] = 0;
  abStack_28[0x14] = 0;
  abStack_28[0x15] = 0;
  abStack_28[0x16] = 0;
  abStack_28[0x17] = 0;
  abStack_28[0x10] = 0;
  abStack_28[0x11] = 0;
  abStack_28[0x12] = 0;
  abStack_28[0x13] = 0;
  abStack_28[0xc] = 0;
  abStack_28[0xd] = 0;
  abStack_28[0xe] = 0;
  abStack_28[0xf] = 0;
  abStack_28[8] = 0;
  abStack_28[9] = 0;
  abStack_28[10] = 0;
  abStack_28[0xb] = 0;
  abStack_28[4] = 0;
  abStack_28[5] = 0;
  abStack_28[6] = 0;
  abStack_28[7] = 0;
  abStack_28[0] = 0;
  abStack_28[1] = 0;
  abStack_28[2] = 0;
  abStack_28[3] = 0;
  while( true ) {
    bVar1 = *_Control;
    if (bVar1 == 0) break;
    _Control = _Control + 1;
    abStack_28[(int)(uint)bVar1 >> 3] = abStack_28[(int)(uint)bVar1 >> 3] | '\x01' << (bVar1 & 7);
  }
  sVar2 = 0xffffffff;
  do {
    sVar2 = sVar2 + 1;
    bVar1 = *_Str;
    if (bVar1 == 0) {
      return sVar2;
    }
    _Str = _Str + 1;
  } while ((abStack_28[(int)(uint)bVar1 >> 3] >> (bVar1 & 7) & 1) == 0);
  return sVar2;
}



/* ==== _strncmp @ 1000b040 ==== 
 * signature: int __cdecl _strncmp(char * _Str1, char * _Str2, size_t _MaxCount)
 * body: 1000b040-1000b077
 * note: Library Function - Single Match  _strncmp  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _strncmp
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

int __cdecl _strncmp(char *_Str1,char *_Str2,size_t _MaxCount)

{
  char cVar1;
  char cVar2;
  size_t sVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  
  uVar5 = 0;
  sVar3 = _MaxCount;
  pcVar6 = _Str1;
  if (_MaxCount != 0) {
    do {
      if (sVar3 == 0) break;
      sVar3 = sVar3 - 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    iVar4 = _MaxCount - sVar3;
    do {
      pcVar6 = _Str2;
      pcVar7 = _Str1;
      if (iVar4 == 0) break;
      iVar4 = iVar4 + -1;
      pcVar7 = _Str1 + 1;
      pcVar6 = _Str2 + 1;
      cVar2 = *_Str1;
      cVar1 = *_Str2;
      _Str2 = pcVar6;
      _Str1 = pcVar7;
    } while (cVar1 == cVar2);
    uVar5 = 0;
    if ((byte)pcVar6[-1] <= (byte)pcVar7[-1]) {
      if (pcVar6[-1] == pcVar7[-1]) {
        return 0;
      }
      uVar5 = 0xfffffffe;
    }
    uVar5 = ~uVar5;
  }
  return uVar5;
}



/* ==== _strpbrk @ 1000b080 ==== 
 * signature: char * __cdecl _strpbrk(char * _Str, char * _Control)
 * body: 1000b080-1000b0b9
 * note: Library Function - Single Match  _strpbrk  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _strpbrk
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

char * __cdecl _strpbrk(char *_Str,char *_Control)

{
  byte bVar1;
  byte *pbVar2;
  byte abStack_28 [32];
  
  abStack_28[0x1c] = 0;
  abStack_28[0x1d] = 0;
  abStack_28[0x1e] = 0;
  abStack_28[0x1f] = 0;
  abStack_28[0x18] = 0;
  abStack_28[0x19] = 0;
  abStack_28[0x1a] = 0;
  abStack_28[0x1b] = 0;
  abStack_28[0x14] = 0;
  abStack_28[0x15] = 0;
  abStack_28[0x16] = 0;
  abStack_28[0x17] = 0;
  abStack_28[0x10] = 0;
  abStack_28[0x11] = 0;
  abStack_28[0x12] = 0;
  abStack_28[0x13] = 0;
  abStack_28[0xc] = 0;
  abStack_28[0xd] = 0;
  abStack_28[0xe] = 0;
  abStack_28[0xf] = 0;
  abStack_28[8] = 0;
  abStack_28[9] = 0;
  abStack_28[10] = 0;
  abStack_28[0xb] = 0;
  abStack_28[4] = 0;
  abStack_28[5] = 0;
  abStack_28[6] = 0;
  abStack_28[7] = 0;
  abStack_28[0] = 0;
  abStack_28[1] = 0;
  abStack_28[2] = 0;
  abStack_28[3] = 0;
  while( true ) {
    bVar1 = *_Control;
    if (bVar1 == 0) break;
    _Control = _Control + 1;
    abStack_28[(int)(uint)bVar1 >> 3] = abStack_28[(int)(uint)bVar1 >> 3] | '\x01' << (bVar1 & 7);
  }
  do {
    pbVar2 = (byte *)_Str;
    bVar1 = *pbVar2;
    if (bVar1 == 0) {
      return (char *)0x0;
    }
    _Str = (char *)(pbVar2 + 1);
  } while ((abStack_28[(int)(uint)bVar1 >> 3] >> (bVar1 & 7) & 1) == 0);
  return (char *)pbVar2;
}



/* ==== FUN_1000b0c0 @ 1000b0c0 ==== 
 * signature: undefined __cdecl FUN_1000b0c0(SIZE_T param_1)
 * body: 1000b0c0-1000b0d3
 */

void __cdecl FUN_1000b0c0(SIZE_T param_1)

{
  FUN_1000b0e0(param_1,DAT_100172f4);
  return;
}



/* ==== FUN_1000b0e0 @ 1000b0e0 ==== 
 * signature: int __cdecl FUN_1000b0e0(SIZE_T param_1, int param_2)
 * body: 1000b0e0-1000b11f
 */

int __cdecl FUN_1000b0e0(SIZE_T param_1,int param_2)

{
  int iVar1;
  
  if (0xffffffe0 < param_1) {
    return 0;
  }
  if (param_1 == 0) {
    param_1 = 1;
  }
  while( true ) {
    iVar1 = FUN_1000b120(param_1);
    if (iVar1 != 0) {
      return iVar1;
    }
    if (param_2 == 0) break;
    iVar1 = __callnewh(param_1);
    if (iVar1 == 0) {
      return 0;
    }
  }
  return 0;
}



/* ==== FUN_1000b120 @ 1000b120 ==== 
 * signature: undefined __cdecl FUN_1000b120(SIZE_T param_1)
 * body: 1000b120-1000b134
 */

void __cdecl FUN_1000b120(SIZE_T param_1)

{
  HeapAlloc(DAT_100191e0,0,param_1);
  return;
}



/* ==== FUN_1000b140 @ 1000b140 ==== 
 * signature: undefined4 __cdecl FUN_1000b140(char * param_1, undefined4 * param_2, LCTYPE param_3)
 * body: 1000b140-1000b43e
 */

undefined4 __cdecl FUN_1000b140(char *param_1,undefined4 *param_2,LCTYPE param_3)

{
  ushort extraout_AX;
  uint uVar2;
  undefined3 extraout_var;
  BOOL BVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  bool bVar8;
  ushort local_8c;
  ushort uStack_8a;
  ushort local_88;
  int local_84;
  LCID local_80 [32];
  LCID LVar1;
  
  local_84 = 0;
  if ((param_2 == (undefined4 *)0x0) && (param_3 == 0)) {
    return 0;
  }
  local_8c = 0;
  uStack_8a = 0;
  local_88 = 0;
  if (((param_1 != (char *)0x0) && (*param_1 != '\0')) &&
     (local_8c = trans_lang_lang(param_1), local_8c == 0)) {
    return 0;
  }
  if (((param_1 != (char *)0xffffffc0) && (param_1[0x40] != '\0')) &&
     (uStack_8a = trans_ctry_ctry(param_1 + 0x40), uStack_8a == 0)) {
    return 0;
  }
  if (param_1 != (char *)0xffffff80) {
    pcVar5 = param_1 + 0x80;
    bVar8 = *pcVar5 == '\0';
    if (!bVar8) {
      iVar4 = 4;
      pcVar6 = pcVar5;
      pcVar7 = "ACP";
      do {
        if (iVar4 == 0) break;
        iVar4 = iVar4 + -1;
        bVar8 = *pcVar6 == *pcVar7;
        pcVar6 = pcVar6 + 1;
        pcVar7 = pcVar7 + 1;
      } while (bVar8);
      if (!bVar8) {
        iVar4 = 4;
        pcVar6 = pcVar5;
        pcVar7 = "OCP";
        do {
          if (iVar4 == 0) break;
          iVar4 = iVar4 + -1;
          bVar8 = *pcVar6 == *pcVar7;
          pcVar6 = pcVar6 + 1;
          pcVar7 = pcVar7 + 1;
        } while (bVar8);
        if (bVar8) {
          local_84 = 1;
        }
        else {
          local_88 = FUN_1000d8b0(pcVar5);
          if (local_88 == 0) {
            return 0;
          }
        }
      }
    }
  }
  if (local_8c == 0) {
    if (uStack_8a == 0) {
      LVar1 = GetUserDefaultLCID();
      extraout_AX = (ushort)LVar1;
      local_8c = extraout_AX;
      uStack_8a = extraout_AX;
      if (local_88 == 0) {
        local_80[0] = GetUserDefaultLCID();
      }
    }
    else {
      uVar2 = FUN_1000b500(uStack_8a);
      local_8c = (ushort)uVar2;
      uStack_8a = local_8c;
      if (local_88 == 0) {
        local_80[0] = uVar2 & 0xffff;
      }
    }
  }
  else if (uStack_8a == 0) {
    uStack_8a = local_8c;
    if (local_88 == 0) {
      local_80[0] = (LCID)local_8c;
    }
  }
  else {
    bVar8 = FUN_1000b570(&uStack_8a,&local_8c);
    if (CONCAT31(extraout_var,bVar8) == 0) {
      return 0;
    }
    if (local_88 == 0) {
      local_80[0] = (LCID)uStack_8a;
    }
  }
  if (local_88 == 0) {
    iVar4 = ___crtGetLocaleInfoW
                      (local_80[0],(-(uint)(local_84 == 0) & 0xff9) + 0xb,(LPWSTR)local_80,0x40,0);
    if (iVar4 == 0) {
      return 0;
    }
    local_88 = FUN_1000d5b0((wint_t *)local_80,(undefined4 *)0x0,10);
  }
  BVar3 = IsValidCodePage((uint)local_88);
  if (BVar3 == 0) {
    return 0;
  }
  BVar3 = IsValidLocale((uint)local_8c,1);
  if (BVar3 == 0) {
    return 0;
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = CONCAT22(uStack_8a,local_8c);
    *(ushort *)(param_2 + 1) = local_88;
  }
  if (param_3 != 0) {
    iVar4 = ___crtGetLocaleInfoA
                      ((_locale_t)(uint)local_8c,(LPCWSTR)&DAT_00001001,param_3,&DAT_00000040,0);
    if (iVar4 == 0) {
      return 0;
    }
    iVar4 = ___crtGetLocaleInfoA
                      ((_locale_t)(uint)uStack_8a,(LPCWSTR)&DAT_00001002,param_3 + 0x40,
                       &DAT_00000040,0);
    if (iVar4 == 0) {
      return 0;
    }
    FUN_1000d250((uint)local_88,(char *)(param_3 + 0x80),10);
  }
  return 1;
}



/* ==== FUN_1000b43f @ 1000b43f ==== 
 * signature: undefined FUN_1000b43f(void)
 * body: 1000b43f-1000b43f
 */

void FUN_1000b43f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== trans_lang_lang @ 1000b440 ==== 
 * signature: undefined2 __cdecl trans_lang_lang(char * param_1)
 * body: 1000b440-1000b494
 * note: Library Function - Single Match  _trans_lang_lang  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _trans_lang_lang
   
   Library: Visual Studio 1998 Release */

undefined2 __cdecl trans_lang_lang(char *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 99;
  iVar4 = 0;
  do {
    iVar1 = (iVar4 + iVar3) / 2;
    iVar2 = __strcmpi(param_1,*(char **)(iVar1 * 8 + 0x100165f8));
    if (iVar2 == 0) {
      return *(undefined2 *)(iVar1 * 8 + 0x100165fc);
    }
    if (iVar2 < 0) {
      iVar3 = iVar1;
      iVar1 = iVar4;
    }
    iVar4 = iVar1;
  } while (iVar1 - iVar3 != -1);
  return 0;
}



/* ==== trans_ctry_ctry @ 1000b4a0 ==== 
 * signature: undefined2 __cdecl trans_ctry_ctry(char * param_1)
 * body: 1000b4a0-1000b4f4
 * note: Library Function - Single Match  _trans_ctry_ctry  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _trans_ctry_ctry
   
   Library: Visual Studio 1998 Release */

undefined2 __cdecl trans_ctry_ctry(char *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 0x57;
  iVar4 = 0;
  do {
    iVar1 = (iVar4 + iVar3) / 2;
    iVar2 = __strcmpi(param_1,*(char **)(iVar1 * 8 + 0x10016910));
    if (iVar2 == 0) {
      return *(undefined2 *)(iVar1 * 8 + 0x10016914);
    }
    if (iVar2 < 0) {
      iVar3 = iVar1;
      iVar1 = iVar4;
    }
    iVar4 = iVar1;
  } while (iVar1 - iVar3 != -1);
  return 0;
}



/* ==== FUN_1000b500 @ 1000b500 ==== 
 * signature: uint __cdecl FUN_1000b500(ushort param_1)
 * body: 1000b500-1000b541
 */

uint __cdecl FUN_1000b500(ushort param_1)

{
  uint in_EAX;
  
  if ((100 < param_1) && (in_EAX = FUN_1000b550(param_1), (short)in_EAX != 0)) {
    return in_EAX;
  }
  if ((ushort)((uint)param_1 % 100) < 0x5b) {
    return (uint)*(ushort *)(&DAT_10016bc8 + ((uint)param_1 % 100) * 6);
  }
  return in_EAX & 0xffff0000;
}



/* ==== FUN_1000b542 @ 1000b542 ==== 
 * signature: undefined FUN_1000b542(void)
 * body: 1000b542-1000b542
 */

void FUN_1000b542(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b543 @ 1000b543 ==== 
 * signature: undefined FUN_1000b543(void)
 * body: 1000b543-1000b543
 */

void FUN_1000b543(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b544 @ 1000b544 ==== 
 * signature: undefined FUN_1000b544(void)
 * body: 1000b544-1000b544
 */

void FUN_1000b544(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b545 @ 1000b545 ==== 
 * signature: undefined FUN_1000b545(void)
 * body: 1000b545-1000b545
 */

void FUN_1000b545(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b546 @ 1000b546 ==== 
 * signature: undefined FUN_1000b546(void)
 * body: 1000b546-1000b546
 */

void FUN_1000b546(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b547 @ 1000b547 ==== 
 * signature: undefined FUN_1000b547(void)
 * body: 1000b547-1000b547
 */

void FUN_1000b547(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b548 @ 1000b548 ==== 
 * signature: undefined FUN_1000b548(void)
 * body: 1000b548-1000b548
 */

void FUN_1000b548(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b549 @ 1000b549 ==== 
 * signature: undefined FUN_1000b549(void)
 * body: 1000b549-1000b549
 */

void FUN_1000b549(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b54a @ 1000b54a ==== 
 * signature: undefined FUN_1000b54a(void)
 * body: 1000b54a-1000b54a
 */

void FUN_1000b54a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b54b @ 1000b54b ==== 
 * signature: undefined FUN_1000b54b(void)
 * body: 1000b54b-1000b54b
 */

void FUN_1000b54b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b54c @ 1000b54c ==== 
 * signature: undefined FUN_1000b54c(void)
 * body: 1000b54c-1000b54c
 */

void FUN_1000b54c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b54d @ 1000b54d ==== 
 * signature: undefined FUN_1000b54d(void)
 * body: 1000b54d-1000b54d
 */

void FUN_1000b54d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b54e @ 1000b54e ==== 
 * signature: undefined FUN_1000b54e(void)
 * body: 1000b54e-1000b54e
 */

void FUN_1000b54e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b54f @ 1000b54f ==== 
 * signature: undefined FUN_1000b54f(void)
 * body: 1000b54f-1000b54f
 */

void FUN_1000b54f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b550 @ 1000b550 ==== 
 * signature: undefined4 __cdecl FUN_1000b550(short param_1)
 * body: 1000b550-1000b568
 */

undefined4 __cdecl FUN_1000b550(short param_1)

{
  if (param_1 != 0x354) {
    return 0;
  }
  return 0xc04;
}



/* ==== FUN_1000b569 @ 1000b569 ==== 
 * signature: undefined FUN_1000b569(void)
 * body: 1000b569-1000b569
 */

void FUN_1000b569(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b56a @ 1000b56a ==== 
 * signature: undefined FUN_1000b56a(void)
 * body: 1000b56a-1000b56a
 */

void FUN_1000b56a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b56b @ 1000b56b ==== 
 * signature: undefined FUN_1000b56b(void)
 * body: 1000b56b-1000b56b
 */

void FUN_1000b56b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b56c @ 1000b56c ==== 
 * signature: undefined FUN_1000b56c(void)
 * body: 1000b56c-1000b56c
 */

void FUN_1000b56c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b56d @ 1000b56d ==== 
 * signature: undefined FUN_1000b56d(void)
 * body: 1000b56d-1000b56d
 */

void FUN_1000b56d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b56e @ 1000b56e ==== 
 * signature: undefined FUN_1000b56e(void)
 * body: 1000b56e-1000b56e
 */

void FUN_1000b56e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b56f @ 1000b56f ==== 
 * signature: undefined FUN_1000b56f(void)
 * body: 1000b56f-1000b56f
 */

void FUN_1000b56f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b570 @ 1000b570 ==== 
 * signature: bool __cdecl FUN_1000b570(ushort * param_1, ushort * param_2)
 * body: 1000b570-1000b5fd
 */

bool __cdecl FUN_1000b570(ushort *param_1,ushort *param_2)

{
  ushort uVar1;
  uint uVar2;
  ushort *puVar3;
  uint uVar4;
  
  uVar2 = (uint)*param_1 % 100;
  if (0x5a < (ushort)uVar2) {
    return false;
  }
  uVar4 = 0;
  puVar3 = (ushort *)(&DAT_10016bc8 + uVar2 * 6);
  do {
    uVar1 = *puVar3;
    if (uVar1 == 0) break;
    if (((uVar1 ^ *param_2) & 0x3ff) == 0) {
      if ((*param_2 & 0xfc00) == 0) {
        *param_2 = uVar1;
      }
      *param_1 = uVar1;
      return true;
    }
    puVar3 = puVar3 + 1;
    uVar4 = uVar4 + 1;
  } while (uVar4 < 3);
  uVar1 = *(ushort *)(&DAT_10016bc8 + uVar2 * 6);
  *param_1 = uVar1;
  return (bool)('\x01' - (uVar1 == 0));
}



/* ==== FUN_1000b5fe @ 1000b5fe ==== 
 * signature: undefined FUN_1000b5fe(void)
 * body: 1000b5fe-1000b5fe
 */

void FUN_1000b5fe(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b5ff @ 1000b5ff ==== 
 * signature: undefined FUN_1000b5ff(void)
 * body: 1000b5ff-1000b5ff
 */

void FUN_1000b5ff(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b600 @ 1000b600 ==== 
 * signature: undefined FUN_1000b600(void)
 * body: 1000b600-1000b6c6
 */

void FUN_1000b600(void)

{
  int iVar1;
  int iVar2;
  undefined **ppuVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  if (DAT_10019090 == 0) {
    DAT_10019090 = 0x200;
  }
  else if (DAT_10019090 < 0x14) {
    DAT_10019090 = 0x14;
  }
  DAT_10017d4c = FUN_1000c2a0(DAT_10019090,4);
  if (DAT_10017d4c == (LPVOID)0x0) {
    DAT_10019090 = 0x14;
    DAT_10017d4c = FUN_1000c2a0(0x14,4);
    if (DAT_10017d4c == (LPVOID)0x0) {
      __amsg_exit(0x1a);
    }
  }
  ppuVar3 = &PTR_DAT_10016df0;
  iVar1 = 0;
  do {
    iVar2 = iVar1 + 4;
    *(undefined ***)((int)DAT_10017d4c + iVar1) = ppuVar3;
    ppuVar3 = ppuVar3 + 8;
    iVar1 = iVar2;
  } while (iVar2 < 0x50);
  uVar5 = 0;
  puVar4 = &DAT_10016e00;
  do {
    iVar1 = *(int *)(*(int *)((int)&DAT_100190a0 + ((int)(uVar5 & 0xffffffe7) >> 3)) +
                    (uVar5 & 0x1f) * 0x24);
    if ((iVar1 == -1) || (iVar1 == 0)) {
      *puVar4 = 0xffffffff;
    }
    puVar4 = puVar4 + 8;
    uVar5 = uVar5 + 1;
  } while (puVar4 < &DAT_10016e60);
  return;
}



/* ==== FUN_1000b6c7 @ 1000b6c7 ==== 
 * signature: undefined FUN_1000b6c7(void)
 * body: 1000b6c7-1000b6c7
 */

void FUN_1000b6c7(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b6c8 @ 1000b6c8 ==== 
 * signature: undefined FUN_1000b6c8(void)
 * body: 1000b6c8-1000b6c8
 */

void FUN_1000b6c8(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b6c9 @ 1000b6c9 ==== 
 * signature: undefined FUN_1000b6c9(void)
 * body: 1000b6c9-1000b6c9
 */

void FUN_1000b6c9(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b6ca @ 1000b6ca ==== 
 * signature: undefined FUN_1000b6ca(void)
 * body: 1000b6ca-1000b6ca
 */

void FUN_1000b6ca(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b6cb @ 1000b6cb ==== 
 * signature: undefined FUN_1000b6cb(void)
 * body: 1000b6cb-1000b6cb
 */

void FUN_1000b6cb(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b6cc @ 1000b6cc ==== 
 * signature: undefined FUN_1000b6cc(void)
 * body: 1000b6cc-1000b6cc
 */

void FUN_1000b6cc(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b6cd @ 1000b6cd ==== 
 * signature: undefined FUN_1000b6cd(void)
 * body: 1000b6cd-1000b6cd
 */

void FUN_1000b6cd(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b6ce @ 1000b6ce ==== 
 * signature: undefined FUN_1000b6ce(void)
 * body: 1000b6ce-1000b6ce
 */

void FUN_1000b6ce(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b6cf @ 1000b6cf ==== 
 * signature: undefined FUN_1000b6cf(void)
 * body: 1000b6cf-1000b6cf
 */

void FUN_1000b6cf(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b6d0 @ 1000b6d0 ==== 
 * signature: undefined FUN_1000b6d0(void)
 * body: 1000b6d0-1000b6e3
 */

void FUN_1000b6d0(void)

{
  FUN_1000db20();
  if (DAT_100162c0 != '\0') {
    FUN_1000d990();
    return;
  }
  return;
}



/* ==== FUN_1000b6e4 @ 1000b6e4 ==== 
 * signature: undefined FUN_1000b6e4(void)
 * body: 1000b6e4-1000b6e4
 */

void FUN_1000b6e4(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b6e5 @ 1000b6e5 ==== 
 * signature: undefined FUN_1000b6e5(void)
 * body: 1000b6e5-1000b6e5
 */

void FUN_1000b6e5(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b6e6 @ 1000b6e6 ==== 
 * signature: undefined FUN_1000b6e6(void)
 * body: 1000b6e6-1000b6e6
 */

void FUN_1000b6e6(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b6e7 @ 1000b6e7 ==== 
 * signature: undefined FUN_1000b6e7(void)
 * body: 1000b6e7-1000b6e7
 */

void FUN_1000b6e7(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b6e8 @ 1000b6e8 ==== 
 * signature: undefined FUN_1000b6e8(void)
 * body: 1000b6e8-1000b6e8
 */

void FUN_1000b6e8(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b6e9 @ 1000b6e9 ==== 
 * signature: undefined FUN_1000b6e9(void)
 * body: 1000b6e9-1000b6e9
 */

void FUN_1000b6e9(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b6ea @ 1000b6ea ==== 
 * signature: undefined FUN_1000b6ea(void)
 * body: 1000b6ea-1000b6ea
 */

void FUN_1000b6ea(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b6eb @ 1000b6eb ==== 
 * signature: undefined FUN_1000b6eb(void)
 * body: 1000b6eb-1000b6eb
 */

void FUN_1000b6eb(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b6ec @ 1000b6ec ==== 
 * signature: undefined FUN_1000b6ec(void)
 * body: 1000b6ec-1000b6ec
 */

void FUN_1000b6ec(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b6ed @ 1000b6ed ==== 
 * signature: undefined FUN_1000b6ed(void)
 * body: 1000b6ed-1000b6ed
 */

void FUN_1000b6ed(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b6ee @ 1000b6ee ==== 
 * signature: undefined FUN_1000b6ee(void)
 * body: 1000b6ee-1000b6ee
 */

void FUN_1000b6ee(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b6ef @ 1000b6ef ==== 
 * signature: undefined FUN_1000b6ef(void)
 * body: 1000b6ef-1000b6ef
 */

void FUN_1000b6ef(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== ___crtGetStringTypeW @ 1000b6f0 ==== 
 * signature: BOOL __cdecl ___crtGetStringTypeW(DWORD param_1, LPCWSTR param_2, int param_3, LPWORD param_4, UINT param_5, LCID param_6)
 * body: 1000b6f0-1000b8a3
 * note: Library Function - Single Match  ___crtGetStringTypeW  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___crtGetStringTypeW
   
   Library: Visual Studio 1998 Release */

BOOL __cdecl
___crtGetStringTypeW
          (DWORD param_1,LPCWSTR param_2,int param_3,LPWORD param_4,UINT param_5,LCID param_6)

{
  LPWORD pWVar1;
  BOOL in_EAX;
  BOOL BVar2;
  int cbMultiByte;
  LPCSTR lpMultiByteStr;
  int iVar3;
  LPWORD lpCharType;
  BOOL local_4;
  
  local_4 = in_EAX;
  if (DAT_10017074 == 0) {
    local_4 = GetStringTypeW(1,L"",1,(LPWORD)&local_4);
    if (local_4 == 0) {
      local_4 = GetStringTypeA(0,1,"",1,(LPWORD)&local_4);
      if (local_4 == 0) {
        return 0;
      }
      DAT_10017074 = 2;
    }
    else {
      DAT_10017074 = 1;
    }
  }
  if (DAT_10017074 != 1) {
    if (DAT_10017074 == 2) {
      lpCharType = (LPWORD)0x0;
      local_4 = 0;
      if (param_5 == 0) {
        param_5 = DAT_10016060;
      }
      cbMultiByte = WideCharToMultiByte(param_5,0x220,param_2,param_3,(LPSTR)0x0,0,(LPCSTR)0x0,
                                        (LPBOOL)0x0);
      if (cbMultiByte == 0) {
        return 0;
      }
      lpMultiByteStr = FUN_1000c2a0(1,cbMultiByte);
      if (lpMultiByteStr == (LPCSTR)0x0) {
        return 0;
      }
      iVar3 = WideCharToMultiByte(param_5,0x220,param_2,param_3,lpMultiByteStr,cbMultiByte,
                                  (LPCSTR)0x0,(LPBOOL)0x0);
      if ((iVar3 != 0) &&
         (lpCharType = (LPWORD)FUN_1000b0c0(cbMultiByte * 2 + 2), lpCharType != (LPWORD)0x0)) {
        if (param_6 == 0) {
          param_6 = DAT_10016050;
        }
        pWVar1 = lpCharType + param_3;
        *pWVar1 = 0xffff;
        pWVar1[-1] = 0xffff;
        local_4 = GetStringTypeA(param_6,param_1,lpMultiByteStr,cbMultiByte,lpCharType);
        if ((pWVar1[-1] == 0xffff) || (*pWVar1 != 0xffff)) {
          local_4 = 0;
        }
        else {
          FID_conflict__memcpy(param_4,lpCharType,param_3 * 2);
        }
      }
      FUN_1000afe0(lpMultiByteStr);
      FUN_1000afe0(lpCharType);
    }
    return local_4;
  }
  BVar2 = GetStringTypeW(param_1,param_2,param_3,param_4);
  return BVar2;
}



/* ==== ___crtGetStringTypeA @ 1000b8b0 ==== 
 * signature: BOOL __cdecl ___crtGetStringTypeA(_locale_t _Plocinfo, DWORD _DWInfoType, LPCSTR _LpSrcStr, int _CchSrc, LPWORD _LpCharType, int _Code_page, BOOL _BError)
 * body: 1000b8b0-1000b9d2
 * note: Library Function - Single Match  ___crtGetStringTypeA  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___crtGetStringTypeA
   
   Library: Visual Studio 1998 Release */

BOOL __cdecl
___crtGetStringTypeA
          (_locale_t _Plocinfo,DWORD _DWInfoType,LPCSTR _LpSrcStr,int _CchSrc,LPWORD _LpCharType,
          int _Code_page,BOOL _BError)

{
  BOOL BVar1;
  int iVar2;
  int iVar3;
  LPCWSTR lpWideCharStr;
  WORD local_2;
  
  iVar3 = DAT_10017078;
  if (DAT_10017078 == 0) {
    BVar1 = GetStringTypeA(0,1,"",1,&local_2);
    if (BVar1 == 0) {
      BVar1 = GetStringTypeW(1,L"",1,&local_2);
      if (BVar1 == 0) {
        return 0;
      }
      iVar3 = 1;
    }
    else {
      iVar3 = 2;
    }
  }
  DAT_10017078 = iVar3;
  if (iVar3 != 2) {
    if (iVar3 == 1) {
      BVar1 = 0;
      lpWideCharStr = (LPCWSTR)0x0;
      if (_LpCharType == (LPWORD)0x0) {
        _LpCharType = DAT_10016060;
      }
      iVar2 = MultiByteToWideChar((UINT)_LpCharType,9,(LPCSTR)_DWInfoType,(int)_LpSrcStr,(LPWSTR)0x0
                                  ,0);
      iVar3 = BVar1;
      if (((iVar2 != 0) && (lpWideCharStr = FUN_1000c2a0(2,iVar2), lpWideCharStr != (LPCWSTR)0x0))
         && (iVar2 = MultiByteToWideChar((UINT)_LpCharType,1,(LPCSTR)_DWInfoType,(int)_LpSrcStr,
                                         lpWideCharStr,iVar2), iVar2 != 0)) {
        iVar3 = GetStringTypeW((DWORD)_Plocinfo,lpWideCharStr,iVar2,(LPWORD)_CchSrc);
      }
      FUN_1000afe0(lpWideCharStr);
    }
    return iVar3;
  }
  if (_Code_page == 0) {
    _Code_page = DAT_10016050;
  }
  BVar1 = GetStringTypeA(_Code_page,(DWORD)_Plocinfo,(LPCSTR)_DWInfoType,(int)_LpSrcStr,
                         (LPWORD)_CchSrc);
  return BVar1;
}



/* ==== ___tzset @ 1000b9e0 ==== 
 * signature: void __cdecl ___tzset(void)
 * body: 1000b9e0-1000ba11
 * note: Library Function - Single Match  ___tzset  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___tzset
   
   Library: Visual Studio 1998 Release */

void __cdecl ___tzset(void)

{
  if (DAT_1001713c == 0) {
    __lock(0xb);
    if (DAT_1001713c == 0) {
      FUN_1000ba40();
      DAT_1001713c = DAT_1001713c + 1;
    }
    FUN_10008440(0xb);
  }
  return;
}



/* ==== FUN_1000ba20 @ 1000ba20 ==== 
 * signature: undefined __stdcall FUN_1000ba20(void)
 * body: 1000ba20-1000ba39
 */

void FUN_1000ba20(void)

{
  __lock(0xb);
  FUN_1000ba40();
  FUN_10008440(0xb);
  return;
}



/* ==== FUN_1000ba3a @ 1000ba3a ==== 
 * signature: undefined FUN_1000ba3a(void)
 * body: 1000ba3a-1000ba3a
 */

void FUN_1000ba3a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000ba3b @ 1000ba3b ==== 
 * signature: undefined FUN_1000ba3b(void)
 * body: 1000ba3b-1000ba3b
 */

void FUN_1000ba3b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000ba3c @ 1000ba3c ==== 
 * signature: undefined FUN_1000ba3c(void)
 * body: 1000ba3c-1000ba3c
 */

void FUN_1000ba3c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000ba3d @ 1000ba3d ==== 
 * signature: undefined FUN_1000ba3d(void)
 * body: 1000ba3d-1000ba3d
 */

void FUN_1000ba3d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000ba3e @ 1000ba3e ==== 
 * signature: undefined FUN_1000ba3e(void)
 * body: 1000ba3e-1000ba3e
 */

void FUN_1000ba3e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000ba3f @ 1000ba3f ==== 
 * signature: undefined FUN_1000ba3f(void)
 * body: 1000ba3f-1000ba3f
 */

void FUN_1000ba3f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000ba40 @ 1000ba40 ==== 
 * signature: undefined __stdcall FUN_1000ba40(void)
 * body: 1000ba40-1000bd1c
 */

void FUN_1000ba40(void)

{
  byte bVar1;
  byte bVar2;
  byte *_Source;
  DWORD DVar3;
  int iVar4;
  long lVar5;
  uint uVar6;
  uint uVar7;
  byte *pbVar8;
  byte *pbVar9;
  bool bVar10;
  
  __lock(0xc);
  DAT_10017c20 = 0;
  DAT_10017130 = 0xffffffff;
  DAT_10017120 = 0xffffffff;
  _Source = (byte *)FID_conflict___getenv_lk("TZ");
  if (_Source == (byte *)0x0) {
    FUN_10008440(0xc);
    DVar3 = GetTimeZoneInformation((LPTIME_ZONE_INFORMATION)&DAT_10017c28);
    if (DVar3 != 0) {
      DAT_10017080 = DAT_10017c28 * 0x3c;
      DAT_10017c20 = 1;
      if (DAT_10017c6e != 0) {
        DAT_10017080 = DAT_10017080 + DAT_10017c7c * 0x3c;
      }
      if ((DAT_10017cc2 == 0) || (DAT_10017cd0 == 0)) {
        DAT_10017084 = 0;
      }
      else {
        DAT_10017084 = 1;
        DAT_10017088 = (DAT_10017cd0 - DAT_10017c7c) * 0x3c;
      }
      FID_conflict__mbtowc((wchar_t *)PTR_DAT_10017110,&DAT_10017c2c,0x40);
      FID_conflict__mbtowc((wchar_t *)PTR_DAT_10017114,&DAT_10017c80,0x40);
      PTR_DAT_10017114[0x3f] = 0;
      PTR_DAT_10017110[0x3f] = PTR_DAT_10017114[0x3f];
      return;
    }
  }
  else {
    if (*_Source != 0) {
      pbVar9 = _Source;
      pbVar8 = DAT_10017118;
      if (DAT_10017118 == (byte *)0x0) {
LAB_1000bba8:
        FUN_1000afe0(DAT_10017118);
        uVar6 = 0xffffffff;
        pbVar9 = _Source;
        do {
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          bVar1 = *pbVar9;
          pbVar9 = pbVar9 + 1;
        } while (bVar1 != 0);
        DAT_10017118 = (byte *)FUN_1000b0c0(~uVar6);
        if (DAT_10017118 == (byte *)0x0) {
          FUN_10008440(0xc);
          return;
        }
        uVar6 = 0xffffffff;
        pbVar9 = _Source;
        do {
          pbVar8 = pbVar9;
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          pbVar8 = pbVar9 + 1;
          bVar1 = *pbVar9;
          pbVar9 = pbVar8;
        } while (bVar1 != 0);
        uVar6 = ~uVar6;
        pbVar9 = pbVar8 + -uVar6;
        pbVar8 = DAT_10017118;
        for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
          *(undefined4 *)pbVar8 = *(undefined4 *)pbVar9;
          pbVar9 = pbVar9 + 4;
          pbVar8 = pbVar8 + 4;
        }
        for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
          *pbVar8 = *pbVar9;
          pbVar9 = pbVar9 + 1;
          pbVar8 = pbVar8 + 1;
        }
        FUN_10008440(0xc);
        pbVar9 = _Source + 3;
        _strncpy(PTR_DAT_10017110,(char *)_Source,3);
        PTR_DAT_10017110[3] = 0;
        bVar1 = *pbVar9;
        if (bVar1 == 0x2d) {
          pbVar9 = _Source + 4;
        }
        lVar5 = _atol((char *)pbVar9);
        DAT_10017080 = lVar5 * 0xe10;
        for (; (bVar2 = *pbVar9, bVar2 == 0x2b || (('/' < (char)bVar2 && ((char)bVar2 < ':'))));
            pbVar9 = pbVar9 + 1) {
        }
        if (*pbVar9 == 0x3a) {
          pbVar9 = pbVar9 + 1;
          lVar5 = _atol((char *)pbVar9);
          DAT_10017080 = DAT_10017080 + lVar5 * 0x3c;
          bVar2 = *pbVar9;
          while (('/' < (char)bVar2 && ((char)*pbVar9 < ':'))) {
            pbVar9 = pbVar9 + 1;
            bVar2 = *pbVar9;
          }
          if (*pbVar9 == 0x3a) {
            pbVar9 = pbVar9 + 1;
            lVar5 = _atol((char *)pbVar9);
            DAT_10017080 = DAT_10017080 + lVar5;
            bVar2 = *pbVar9;
            while (('/' < (char)bVar2 && ((char)*pbVar9 < ':'))) {
              pbVar9 = pbVar9 + 1;
              bVar2 = *pbVar9;
            }
          }
        }
        if (bVar1 == 0x2d) {
          DAT_10017080 = -DAT_10017080;
        }
        DAT_10017084 = (int)(char)*pbVar9;
        if (DAT_10017084 != 0) {
          _strncpy(PTR_DAT_10017114,(char *)pbVar9,3);
          PTR_DAT_10017114[3] = 0;
          return;
        }
        *PTR_DAT_10017114 = 0;
        return;
      }
      do {
        bVar1 = *pbVar9;
        bVar10 = bVar1 < *pbVar8;
        if (bVar1 != *pbVar8) {
LAB_1000bb9b:
          iVar4 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
          goto LAB_1000bba0;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar9[1];
        bVar10 = bVar1 < pbVar8[1];
        if (bVar1 != pbVar8[1]) goto LAB_1000bb9b;
        pbVar9 = pbVar9 + 2;
        pbVar8 = pbVar8 + 2;
      } while (bVar1 != 0);
      iVar4 = 0;
LAB_1000bba0:
      if (iVar4 != 0) goto LAB_1000bba8;
    }
    FUN_10008440(0xc);
  }
  return;
}



/* ==== __isindst @ 1000bd20 ==== 
 * signature: int __cdecl __isindst(tm * _Time)
 * body: 1000bd20-1000bd47
 * note: Library Function - Single Match  __isindst  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __isindst
   
   Library: Visual Studio 1998 Release */

int __cdecl __isindst(tm *_Time)

{
  int iVar1;
  
  __lock(0xb);
  iVar1 = __isindst_lk(&_Time->tm_sec);
  FUN_10008440(0xb);
  return iVar1;
}



/* ==== __isindst_lk @ 1000bd50 ==== 
 * signature: undefined4 __cdecl __isindst_lk(int * param_1)
 * body: 1000bd50-1000bfaa
 * note: Library Function - Single Match  __isindst_lk  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __isindst_lk
   
   Library: Visual Studio 1998 Release */

undefined4 __cdecl __isindst_lk(int *param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  
  if (DAT_10017084 == 0) {
    return 0;
  }
  uVar3 = param_1[5];
  if ((DAT_10017120 == uVar3) && (DAT_10017130 == uVar3)) goto LAB_1000beed;
  if (DAT_10017c20 == 0) {
    FUN_1000bfb0(1,1,uVar3,4,1,0,0,2,0,0,0);
    uVar7 = 0;
    uVar10 = 0;
    uVar9 = 0;
    uVar3 = param_1[5];
    uVar8 = 2;
    uVar6 = 0;
    uVar5 = 5;
    uVar4 = 10;
LAB_1000bee1:
    uVar1 = 0;
    iVar2 = 1;
  }
  else {
    if (DAT_10017cc0 != 0) {
      uVar7 = (uint)DAT_10017cc6;
      uVar6 = 0;
      uVar5 = 0;
    }
    else {
      uVar7 = 0;
      uVar6 = (uint)DAT_10017cc4;
      uVar5 = (uint)DAT_10017cc6;
    }
    FUN_1000bfb0(1,(uint)(DAT_10017cc0 == 0),uVar3,(uint)DAT_10017cc2,uVar5,uVar6,uVar7,
                 (uint)DAT_10017cc8,(uint)DAT_10017cca,(uint)DAT_10017ccc,(uint)DAT_10017cce);
    if (DAT_10017c6c == 0) {
      uVar7 = (uint)DAT_10017c7a;
      uVar10 = (uint)DAT_10017c78;
      uVar9 = (uint)DAT_10017c76;
      uVar8 = (uint)DAT_10017c74;
      uVar6 = (uint)DAT_10017c70;
      uVar5 = (uint)DAT_10017c72;
      uVar3 = param_1[5];
      uVar4 = (uint)DAT_10017c6e;
      goto LAB_1000bee1;
    }
    uVar7 = (uint)DAT_10017c7a;
    uVar10 = (uint)DAT_10017c78;
    uVar9 = (uint)DAT_10017c76;
    uVar8 = (uint)DAT_10017c74;
    uVar1 = (uint)DAT_10017c72;
    uVar3 = param_1[5];
    uVar6 = 0;
    uVar5 = 0;
    uVar4 = (uint)DAT_10017c6e;
    iVar2 = 0;
  }
  FUN_1000bfb0(0,iVar2,uVar3,uVar4,uVar5,uVar6,uVar1,uVar8,uVar9,uVar10,uVar7);
LAB_1000beed:
  iVar2 = param_1[7];
  if (DAT_10017124 < DAT_10017134) {
    if ((iVar2 < DAT_10017124) || (DAT_10017134 < iVar2)) {
      return 0;
    }
    if ((DAT_10017124 < iVar2) && (iVar2 < DAT_10017134)) {
      return 1;
    }
  }
  else {
    if (iVar2 < DAT_10017134) {
      return 1;
    }
    if (DAT_10017124 < iVar2) {
      return 1;
    }
    if ((DAT_10017134 < iVar2) && (iVar2 < DAT_10017124)) {
      return 0;
    }
  }
  iVar2 = ((param_1[2] * 0x3c + param_1[1]) * 0x3c + *param_1) * 1000;
  if (param_1[7] == DAT_10017124) {
    if (iVar2 < DAT_10017128) {
      return 0;
    }
  }
  else if (DAT_10017138 <= iVar2) {
    return 0;
  }
  return 1;
}



/* ==== FUN_1000bfb0 @ 1000bfb0 ==== 
 * signature: undefined __cdecl FUN_1000bfb0(int param_1, int param_2, uint param_3, int param_4, int param_5, int param_6, int param_7, int param_8, int param_9, int param_10, int param_11)
 * body: 1000bfb0-1000c13a
 */

void __cdecl
FUN_1000bfb0(int param_1,int param_2,uint param_3,int param_4,int param_5,int param_6,int param_7,
            int param_8,int param_9,int param_10,int param_11)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_2 == 1) {
    if ((param_3 & 3) == 0) {
      iVar3 = (&DAT_100172fc)[param_4];
    }
    else {
      iVar3 = *(int *)(&DAT_10017334 + param_4 * 4);
    }
    iVar2 = (int)(((int)(param_3 - 1) >> 2) + param_3 * 0x16d + -0x63db + iVar3 + 1) % 7;
    iVar1 = param_5;
    if (iVar2 < param_6) {
      iVar1 = param_5 + -1;
    }
    iVar3 = iVar3 + 1 + (iVar1 * 7 - iVar2) + param_6;
    if (param_5 == 5) {
      if ((param_3 & 3) == 0) {
        iVar1 = *(int *)(&DAT_10017300 + param_4 * 4);
      }
      else {
        iVar1 = (&DAT_10017338)[param_4];
      }
      if (iVar1 < iVar3) {
        iVar3 = iVar3 + -7;
      }
    }
  }
  else {
    if ((param_3 & 3) == 0) {
      iVar3 = (&DAT_100172fc)[param_4];
    }
    else {
      iVar3 = *(int *)(&DAT_10017334 + param_4 * 4);
    }
    iVar3 = iVar3 + param_7;
  }
  if (param_1 != 1) {
    DAT_10017134 = iVar3;
    DAT_10017138 = param_11 + ((param_8 * 0x3c + param_9) * 0x3c + DAT_10017088 + param_10) * 1000;
    if (DAT_10017138 < 0) {
      DAT_10017138 = DAT_10017138 + 86399999;
    }
    else if (86399999 < DAT_10017138) {
      DAT_10017138 = DAT_10017138 + -86399999;
    }
    DAT_10017130 = param_3;
    return;
  }
  DAT_10017124 = iVar3;
  DAT_10017120 = param_3;
  DAT_10017128 = param_11 + ((param_8 * 0x3c + param_9) * 0x3c + param_10) * 1000;
  return;
}



/* ==== _gmtime @ 1000c140 ==== 
 * signature: tm * __cdecl _gmtime(time_t * _Time)
 * body: 1000c140-1000c293
 * note: Library Function - Single Match  _gmtime  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _gmtime
   
   Library: Visual Studio 1998 Release */

tm * __cdecl _gmtime(time_t *_Time)

{
  bool bVar1;
  _ptiddata p_Var2;
  wchar_t *pwVar3;
  int iVar4;
  tm *ptVar5;
  int iVar6;
  undefined4 *puVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  
  bVar1 = false;
  iVar9 = (int)*_Time;
  p_Var2 = __getptd();
  if (iVar9 < 0) {
    return (tm *)0x0;
  }
  if (p_Var2->_wasctimebuf == (wchar_t *)0x0) {
    pwVar3 = (wchar_t *)FUN_1000b0c0(0x24);
    ptVar5 = (tm *)&DAT_10017140;
    p_Var2->_wasctimebuf = pwVar3;
    if (pwVar3 == (wchar_t *)0x0) goto LAB_1000c17d;
  }
  ptVar5 = (tm *)p_Var2->_wasctimebuf;
LAB_1000c17d:
  iVar6 = (iVar9 / 0x7861f80) * 4;
  iVar4 = iVar6 + 0x46;
  iVar9 = iVar9 % 0x7861f80;
  iVar10 = iVar9;
  if (0x1e1337f < iVar9) {
    iVar4 = iVar6 + 0x47;
    iVar10 = iVar9 + -0x1e13380;
    if (0x1e1337f < iVar10) {
      iVar4 = iVar6 + 0x48;
      iVar10 = iVar9 + -0x3c26700;
      if (iVar10 < 0x1e28500) {
        bVar1 = true;
      }
      else {
        iVar4 = iVar6 + 0x49;
        iVar10 = iVar9 + -0x5a4ec00;
      }
    }
  }
  ptVar5->tm_year = iVar4;
  ptVar5->tm_yday = iVar10 / 0x15180;
  puVar7 = (undefined4 *)&DAT_10017300;
  if (!bVar1) {
    puVar7 = &DAT_10017338;
  }
  iVar6 = 1;
  piVar8 = puVar7 + 1;
  iVar9 = *piVar8;
  while (iVar9 < iVar10 / 0x15180) {
    piVar8 = piVar8 + 1;
    iVar6 = iVar6 + 1;
    iVar9 = *piVar8;
  }
  ptVar5->tm_mon = iVar6 + -1;
  ptVar5->tm_mday = ptVar5->tm_yday - puVar7[iVar6 + -1];
  ptVar5->tm_wday = ((int)*_Time / 0x15180 + 4) % 7;
  ptVar5->tm_hour = (iVar10 % 0x15180) / 0xe10;
  iVar9 = (iVar10 % 0x15180) % 0xe10;
  ptVar5->tm_min = iVar9 / 0x3c;
  ptVar5->tm_sec = iVar9 % 0x3c;
  ptVar5->tm_isdst = 0;
  return ptVar5;
}



/* ==== FUN_1000c2a0 @ 1000c2a0 ==== 
 * signature: LPVOID __cdecl FUN_1000c2a0(int param_1, int param_2)
 * body: 1000c2a0-1000c2f1
 */

LPVOID __cdecl FUN_1000c2a0(int param_1,int param_2)

{
  LPVOID pvVar1;
  int iVar2;
  uint dwBytes;
  
  dwBytes = param_2 * param_1;
  if (dwBytes == 0) {
    dwBytes = 1;
  }
  do {
    if (dwBytes < 0xffffffe1) {
      pvVar1 = HeapAlloc(DAT_100191e0,8,dwBytes);
    }
    else {
      pvVar1 = (LPVOID)0x0;
    }
    if (pvVar1 != (LPVOID)0x0) {
      return pvVar1;
    }
    if (DAT_100172f4 == 0) {
      return (LPVOID)0x0;
    }
    iVar2 = __callnewh(dwBytes);
  } while (iVar2 != 0);
  return (LPVOID)0x0;
}



/* ==== __XcptFilter @ 1000c300 ==== 
 * signature: int __cdecl __XcptFilter(ulong _ExceptionNum, _EXCEPTION_POINTERS * _ExceptionPtr)
 * body: 1000c300-1000c44e
 * note: Library Function - Single Match  __XcptFilter  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __XcptFilter
   
   Library: Visual Studio 1998 Release */

int __cdecl __XcptFilter(ulong _ExceptionNum,_EXCEPTION_POINTERS *_ExceptionPtr)

{
  code *pcVar1;
  void *pvVar2;
  void *pvVar3;
  _ptiddata p_Var4;
  int *piVar5;
  LONG LVar6;
  int iVar7;
  int iVar8;
  
  p_Var4 = __getptd();
  piVar5 = (int *)xcptlookup(_ExceptionNum,*(int **)(p_Var4->_con_ch_buf + 4));
  if ((piVar5 == (int *)0x0) || (pcVar1 = (code *)piVar5[2], pcVar1 == (code *)0x0)) {
    LVar6 = UnhandledExceptionFilter(_ExceptionPtr);
    return LVar6;
  }
  if (pcVar1 == (code *)0x5) {
    piVar5[2] = 0;
    return 1;
  }
  if (pcVar1 == (code *)0x1) {
    return -1;
  }
  pvVar2 = p_Var4->_initaddr;
  p_Var4->_initaddr = _ExceptionPtr;
  if (piVar5[1] == 8) {
    if (DAT_100171e0 < DAT_100171e4 + DAT_100171e0) {
      iVar7 = DAT_100171e0 * 0xc;
      iVar8 = DAT_100171e0;
      do {
        iVar7 = iVar7 + 0xc;
        iVar8 = iVar8 + 1;
        *(undefined4 *)(*(int *)(p_Var4->_con_ch_buf + 4) + -4 + iVar7) = 0;
      } while (iVar8 < DAT_100171e4 + DAT_100171e0);
    }
    pvVar3 = p_Var4->_initarg;
    iVar8 = *piVar5;
    if (iVar8 == -0x3fffff72) {
      p_Var4->_initarg = (void *)0x83;
    }
    else if (iVar8 == -0x3fffff70) {
      p_Var4->_initarg = (void *)0x81;
    }
    else if (iVar8 == -0x3fffff6f) {
      p_Var4->_initarg = (void *)0x84;
    }
    else if (iVar8 == -0x3fffff6d) {
      p_Var4->_initarg = (void *)0x85;
    }
    else if (iVar8 == -0x3fffff73) {
      p_Var4->_initarg = (void *)0x82;
    }
    else if (iVar8 == -0x3fffff71) {
      p_Var4->_initarg = (void *)0x86;
    }
    else if (iVar8 == -0x3fffff6e) {
      p_Var4->_initarg = (void *)0x8a;
    }
    (*pcVar1)(8,p_Var4->_initarg);
    p_Var4->_initarg = pvVar3;
  }
  else {
    piVar5[2] = 0;
    (*pcVar1)(piVar5[1]);
  }
  p_Var4->_initaddr = pvVar2;
  return -1;
}



/* ==== xcptlookup @ 1000c450 ==== 
 * signature: uint __cdecl xcptlookup(int param_1, int * param_2)
 * body: 1000c450-1000c47e
 * note: Library Function - Single Match  _xcptlookup  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _xcptlookup
   
   Library: Visual Studio 1998 Release */

uint __cdecl xcptlookup(int param_1,int *param_2)

{
  int *piVar1;
  
  piVar1 = param_2;
  do {
    if (*piVar1 == param_1) break;
    piVar1 = piVar1 + 3;
  } while (piVar1 < param_2 + DAT_100171ec * 3);
  return -(uint)(*piVar1 == param_1) & (uint)piVar1;
}



/* ==== FUN_1000c480 @ 1000c480 ==== 
 * signature: int __cdecl FUN_1000c480(short * param_1)
 * body: 1000c480-1000c497
 */

int __cdecl FUN_1000c480(short *param_1)

{
  short sVar1;
  short *psVar2;
  short *psVar3;
  
  psVar2 = param_1;
  do {
    psVar3 = psVar2 + 1;
    sVar1 = *psVar2;
    psVar2 = psVar3;
  } while (sVar1 != 0);
  return ((int)psVar3 - (int)param_1 >> 1) + -1;
}



/* ==== ___crtMessageBoxA @ 1000c4a0 ==== 
 * signature: int __cdecl ___crtMessageBoxA(LPCSTR _LpText, LPCSTR _LpCaption, UINT _UType)
 * body: 1000c4a0-1000c531
 * note: Library Function - Single Match  ___crtMessageBoxA  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___crtMessageBoxA
   
   Library: Visual Studio 1998 Release */

int __cdecl ___crtMessageBoxA(LPCSTR _LpText,LPCSTR _LpCaption,UINT _UType)

{
  HMODULE hModule;
  int iVar1;
  
  iVar1 = 0;
  if (DAT_100171f0 != (FARPROC)0x0) {
LAB_1000c4ef:
    if (DAT_100171f4 != (FARPROC)0x0) {
      iVar1 = (*DAT_100171f4)();
    }
    if ((iVar1 != 0) && (DAT_100171f8 != (FARPROC)0x0)) {
      iVar1 = (*DAT_100171f8)(iVar1);
    }
    iVar1 = (*DAT_100171f0)(iVar1,_LpText,_LpCaption,_UType);
    return iVar1;
  }
  hModule = LoadLibraryA("user32.dll");
  if (hModule != (HMODULE)0x0) {
    DAT_100171f0 = GetProcAddress(hModule,"MessageBoxA");
    if (DAT_100171f0 != (FARPROC)0x0) {
      DAT_100171f4 = GetProcAddress(hModule,"GetActiveWindow");
      DAT_100171f8 = GetProcAddress(hModule,"GetLastActivePopup");
      goto LAB_1000c4ef;
    }
  }
  return 0;
}



/* ==== FUN_1000c540 @ 1000c540 ==== 
 * signature: int __cdecl FUN_1000c540(byte * param_1, uint param_2, byte * param_3, int * param_4)
 * body: 1000c540-1000c64c
 */

int __cdecl FUN_1000c540(byte *param_1,uint param_2,byte *param_3,int *param_4)

{
  byte bVar1;
  uint uVar2;
  int *piVar3;
  byte *pbVar4;
  byte *pbVar5;
  bool bVar6;
  uint local_8;
  uint local_4;
  
  uVar2 = param_2;
  bVar6 = DAT_10019204 == 0;
  local_8 = param_2;
  if (bVar6) {
    DAT_10019214 = DAT_10019214 + 1;
  }
  else {
    __lock(0x13);
  }
  piVar3 = param_4;
  local_4 = (uint)!bVar6;
  pbVar4 = param_3;
  while ((local_8 != 0 && (bVar1 = *pbVar4, bVar1 != 0))) {
    if (bVar1 == 0x25) {
      pbVar5 = pbVar4 + 1;
      bVar1 = *pbVar5;
      if (bVar1 == 0x23) {
        pbVar5 = pbVar4 + 2;
      }
      DAT_100172b0 = (uint)(bVar1 == 0x23);
      FUN_1000c650(*pbVar5,piVar3,(int *)&param_1,&local_8);
    }
    else {
      if (((PTR_DAT_10016070[(uint)bVar1 * 2 + 1] & 0x80) != 0) && (1 < local_8)) {
        pbVar4 = pbVar4 + 1;
        *param_1 = bVar1;
        param_1 = param_1 + 1;
        local_8 = local_8 - 1;
      }
      *param_1 = *pbVar4;
      param_1 = param_1 + 1;
      local_8 = local_8 - 1;
      pbVar5 = pbVar4;
    }
    pbVar4 = pbVar5 + 1;
  }
  if (local_4 == 0) {
    DAT_10019214 = DAT_10019214 + -1;
  }
  else {
    FUN_10008440(0x13);
  }
  if (local_8 != 0) {
    *param_1 = 0;
    return uVar2 - local_8;
  }
  return 0;
}



/* ==== FUN_1000c650 @ 1000c650 ==== 
 * signature: undefined __cdecl FUN_1000c650(undefined1 param_1, int * param_2, int * param_3, uint * param_4)
 * body: 1000c650-1000caff
 */

void __cdecl FUN_1000c650(undefined1 param_1,int *param_2,int *param_3,uint *param_4)

{
  int iVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  
  puVar2 = PTR_PTR_100172ac;
  switch(param_1) {
  case 0x25:
    *(undefined1 *)*param_3 = 0x25;
    *param_3 = *param_3 + 1;
    *param_4 = *param_4 - 1;
    return;
  case 0x41:
    __store_str(*(char **)(PTR_PTR_100172ac + param_2[6] * 4 + 0x1c),param_3,(int *)param_4);
    return;
  case 0x42:
    __store_str(*(char **)(PTR_PTR_100172ac + param_2[4] * 4 + 0x68),param_3,(int *)param_4);
    return;
  case 0x48:
    DAT_100172b4 = DAT_100172b0;
    __store_num(param_2[2],2,param_3,param_4);
    return;
  case 0x49:
    DAT_100172b4 = DAT_100172b0;
    iVar4 = param_2[2] % 0xc;
    if (iVar4 == 0) {
      iVar4 = 0xc;
    }
    __store_num(iVar4,2,param_3,param_4);
    return;
  case 0x4d:
    DAT_100172b4 = DAT_100172b0;
    __store_num(param_2[1],2,param_3,param_4);
    return;
  case 0x53:
    DAT_100172b4 = DAT_100172b0;
    __store_num(*param_2,2,param_3,param_4);
    return;
  case 0x55:
    iVar4 = param_2[6];
    goto LAB_1000c7c0;
  case 0x57:
    if (param_2[6] == 0) {
      iVar4 = 6;
    }
    else {
      iVar4 = param_2[6] + -1;
    }
LAB_1000c7c0:
    DAT_100172b4 = DAT_100172b0;
    iVar1 = param_2[7];
    if (iVar1 < iVar4) {
      iVar3 = 0;
    }
    else {
      iVar3 = iVar1 / 7;
      if (iVar4 <= iVar1 % 7) {
        iVar3 = iVar3 + 1;
      }
    }
    __store_num(iVar3,2,param_3,param_4);
    return;
  case 0x58:
    DAT_100172b0 = 0;
    FUN_1000cce0(*(byte **)(PTR_PTR_100172ac + 0xa8),param_2,param_3,(int *)param_4);
    return;
  case 0x59:
    DAT_100172b4 = DAT_100172b0;
    __store_num(((param_2[5] / 100) * 4 + 0x4c) * 0x19 + param_2[5] % 100,4,param_3,param_4);
    return;
  case 0x5a:
  case 0x7a:
    ___tzset();
    __store_str((&PTR_DAT_10017114)[-(uint)(param_2[8] == 0)],param_3,(int *)param_4);
    return;
  case 0x61:
    __store_str(*(char **)(PTR_PTR_100172ac + param_2[6] * 4),param_3,(int *)param_4);
    return;
  case 0x62:
    __store_str(*(char **)(PTR_PTR_100172ac + param_2[4] * 4 + 0x38),param_3,(int *)param_4);
    return;
  case 99:
    if (DAT_100172b0 == 0) {
      FUN_1000cce0(*(byte **)(PTR_PTR_100172ac + 0xa0),param_2,param_3,(int *)param_4);
      if (*param_4 != 0) {
        *(undefined1 *)*param_3 = 0x20;
        *param_3 = *param_3 + 1;
        *param_4 = *param_4 - 1;
        FUN_1000cce0(*(byte **)(puVar2 + 0xa8),param_2,param_3,(int *)param_4);
        return;
      }
    }
    else {
      DAT_100172b0 = 0;
      FUN_1000cce0(*(byte **)(PTR_PTR_100172ac + 0xa4),param_2,param_3,(int *)param_4);
      if (*param_4 != 0) {
        *(undefined1 *)*param_3 = 0x20;
        *param_3 = *param_3 + 1;
        *param_4 = *param_4 - 1;
        FUN_1000cce0(*(byte **)(puVar2 + 0xa8),param_2,param_3,(int *)param_4);
        return;
      }
    }
    break;
  case 100:
    DAT_100172b4 = DAT_100172b0;
    __store_num(param_2[3],2,param_3,param_4);
    return;
  case 0x6a:
    DAT_100172b4 = DAT_100172b0;
    __store_num(param_2[7] + 1,3,param_3,param_4);
    return;
  case 0x6d:
    DAT_100172b4 = DAT_100172b0;
    __store_num(param_2[4] + 1,2,param_3,param_4);
    return;
  case 0x70:
    if (param_2[2] < 0xc) {
      __store_str(*(char **)(PTR_PTR_100172ac + 0x98),param_3,(int *)param_4);
      return;
    }
    __store_str(*(char **)(PTR_PTR_100172ac + 0x9c),param_3,(int *)param_4);
    return;
  case 0x77:
    DAT_100172b4 = DAT_100172b0;
    __store_num(param_2[6],1,param_3,param_4);
    return;
  case 0x78:
    if (DAT_100172b0 != 0) {
      DAT_100172b0 = 0;
      FUN_1000cce0(*(byte **)(PTR_PTR_100172ac + 0xa4),param_2,param_3,(int *)param_4);
      return;
    }
    FUN_1000cce0(*(byte **)(PTR_PTR_100172ac + 0xa0),param_2,param_3,(int *)param_4);
    return;
  case 0x79:
    DAT_100172b4 = DAT_100172b0;
    __store_num(param_2[5] % 100,2,param_3,param_4);
  }
  return;
}



/* ==== __store_str @ 1000cbc0 ==== 
 * signature: undefined __cdecl __store_str(char * param_1, int * param_2, int * param_3)
 * body: 1000cbc0-1000cbe9
 * note: Library Function - Single Match  __store_str  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __store_str
   
   Library: Visual Studio 1998 Release */

void __cdecl __store_str(char *param_1,int *param_2,int *param_3)

{
  int iVar1;
  
  iVar1 = *param_3;
  for (; (iVar1 != 0 && (*param_1 != '\0')); param_1 = param_1 + 1) {
    *(char *)*param_2 = *param_1;
    *param_2 = *param_2 + 1;
    iVar1 = *param_3 + -1;
    *param_3 = iVar1;
  }
  return;
}



/* ==== __store_num @ 1000cbf0 ==== 
 * signature: undefined __cdecl __store_num(int param_1, uint param_2, int * param_3, uint * param_4)
 * body: 1000cbf0-1000cc77
 * note: Library Function - Single Match  __store_num  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __store_num
   
   Library: Visual Studio 1998 Release */

void __cdecl __store_num(int param_1,uint param_2,int *param_3,uint *param_4)

{
  uint uVar1;
  uint uVar2;
  
  if (DAT_100172b4 != 0) {
    FUN_1000cc80(param_1,param_3,param_4);
    return;
  }
  if (param_2 < *param_4) {
    DAT_100172b4 = 0;
    uVar1 = 0;
    uVar2 = param_2;
    while (uVar2 = uVar2 - 1, uVar2 != 0xffffffff) {
      *(char *)(*param_3 + uVar2) = (char)(param_1 % 10) + '0';
      param_1 = param_1 / 10;
      uVar1 = param_2;
    }
    *param_3 = *param_3 + uVar1;
    *param_4 = *param_4 - uVar1;
    return;
  }
  *param_4 = 0;
  return;
}



/* ==== FUN_1000cc80 @ 1000cc80 ==== 
 * signature: undefined __cdecl FUN_1000cc80(int param_1, int * param_2, uint * param_3)
 * body: 1000cc80-1000ccdd
 */

void __cdecl FUN_1000cc80(int param_1,int *param_2,uint *param_3)

{
  char cVar1;
  char *pcVar2;
  uint uVar3;
  char *pcVar4;
  
  uVar3 = *param_3;
  pcVar2 = (char *)*param_2;
  do {
    pcVar4 = pcVar2;
    if (uVar3 < 2) break;
    pcVar4 = pcVar2 + 1;
    *pcVar2 = (char)(param_1 % 10) + '0';
    param_1 = param_1 / 10;
    uVar3 = *param_3 - 1;
    *param_3 = uVar3;
    pcVar2 = pcVar4;
  } while (0 < param_1);
  pcVar2 = (char *)*param_2;
  *param_2 = (int)pcVar4;
  pcVar4 = pcVar4 + -1;
  do {
    cVar1 = *pcVar4;
    *pcVar4 = *pcVar2;
    pcVar4 = pcVar4 + -1;
    *pcVar2 = cVar1;
    pcVar2 = pcVar2 + 1;
  } while (pcVar2 < pcVar4);
  return;
}



/* ==== FUN_1000cce0 @ 1000cce0 ==== 
 * signature: undefined __cdecl FUN_1000cce0(byte * param_1, undefined4 param_2, int * param_3, int * param_4)
 * body: 1000cce0-1000cf50
 */

void __cdecl FUN_1000cce0(byte *param_1,int *param_2,int *param_3,int *param_4)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  char local_9;
  
  bVar1 = *param_1;
  do {
    if ((bVar1 == 0) || (*param_4 == 0)) {
      return;
    }
    local_9 = '\0';
    DAT_100172b4 = 0;
    uVar5 = 0;
    pbVar2 = param_1 + 1;
    do {
      pbVar6 = pbVar2;
      uVar4 = uVar5;
      uVar5 = uVar4 + 1;
      pbVar2 = pbVar6 + 1;
    } while (*pbVar6 == *param_1);
    switch(*param_1) {
    case 0x27:
      if ((uVar5 & 1) == 0) {
        pbVar6 = param_1 + uVar5;
      }
      else {
        pbVar6 = param_1 + uVar5;
        if (*pbVar6 == 0) {
          DAT_100172b4 = 0;
          return;
        }
        do {
          if (*param_4 == 0) break;
          bVar1 = *pbVar6;
          if (bVar1 == 0x27) {
            pbVar6 = pbVar6 + 1;
            break;
          }
          if ((PTR_DAT_10016070[(uint)bVar1 * 2 + 1] & 0x80) != 0) {
            pbVar6 = pbVar6 + 1;
            *(byte *)*param_3 = bVar1;
            *param_3 = *param_3 + 1;
            *param_4 = *param_4 + -1;
          }
          bVar1 = *pbVar6;
          pbVar6 = pbVar6 + 1;
          *(byte *)*param_3 = bVar1;
          *param_3 = *param_3 + 1;
          *param_4 = *param_4 + -1;
        } while (*pbVar6 != 0);
      }
      goto LAB_1000cf40;
    case 0x41:
    case 0x61:
      iVar3 = __strcmpi((char *)param_1,"am/pm");
      if (iVar3 == 0) {
        local_9 = 'p';
        pbVar6 = param_1 + 5;
      }
      else {
        iVar3 = __strcmpi((char *)param_1,"a/p");
        if (iVar3 == 0) {
          pbVar6 = param_1 + 3;
        }
        local_9 = 'p';
      }
      break;
    case 0x48:
      if (uVar5 == 1) {
        DAT_100172b4 = 1;
      }
      else if (uVar5 != 2) break;
      local_9 = 'H';
      break;
    case 0x4d:
      switch(uVar4) {
      case 0:
        DAT_100172b4 = 1;
      case 1:
        local_9 = 'm';
        break;
      case 2:
        local_9 = 'b';
        break;
      case 3:
        local_9 = 'B';
      }
      break;
    case 100:
      switch(uVar4) {
      case 0:
        DAT_100172b4 = 1;
      case 1:
        local_9 = 'd';
        break;
      case 2:
        local_9 = 'a';
        break;
      case 3:
        local_9 = 'A';
      }
      break;
    case 0x68:
      if (uVar5 == 1) {
        DAT_100172b4 = 1;
      }
      else if (uVar5 != 2) break;
      local_9 = 'I';
      break;
    case 0x6d:
      if (uVar5 == 1) {
        DAT_100172b4 = 1;
      }
      else if (uVar5 != 2) break;
      local_9 = 'M';
      break;
    case 0x73:
      if (uVar5 == 1) {
        DAT_100172b4 = 1;
      }
      else if (uVar5 != 2) break;
      local_9 = 'S';
      break;
    case 0x79:
      if (uVar5 == 2) {
        local_9 = 'y';
      }
      else if (uVar5 == 4) {
        local_9 = 'Y';
      }
    }
    if (local_9 == '\0') {
      if ((PTR_DAT_10016070[(uint)*param_1 * 2 + 1] & 0x80) != 0) {
        *(byte *)*param_3 = *param_1;
        *param_3 = *param_3 + 1;
        *param_4 = *param_4 + -1;
        param_1 = param_1 + 1;
      }
      pbVar6 = param_1 + 1;
      *(byte *)*param_3 = *param_1;
      *param_3 = *param_3 + 1;
      *param_4 = *param_4 + -1;
    }
    else {
      FUN_1000c650(local_9,param_2,param_3,(uint *)param_4);
    }
LAB_1000cf40:
    bVar1 = *pbVar6;
    param_1 = pbVar6;
  } while( true );
}



/* ==== FUN_1000cf51 @ 1000cf51 ==== 
 * signature: undefined __stdcall FUN_1000cf51(void)
 * body: 1000cf51-1000cf53
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1000cf51(void)

{
  byte bVar1;
  code *pcVar2;
  byte *pbVar3;
  char *pcVar4;
  int extraout_ECX;
  byte extraout_DL;
  char extraout_DL_00;
  char extraout_DL_01;
  char cVar5;
  char unaff_BH;
  int unaff_ESI;
  char in_CF;
  char cVar6;
  int unaff_retaddr;
  
  pcVar2 = (code *)swi(0);
  pbVar3 = (byte *)(*pcVar2)();
  pcVar4 = (char *)(unaff_retaddr + -0x3205f000 + extraout_ECX * 8);
  *pcVar4 = *pcVar4 + unaff_BH + in_CF;
  bVar1 = *pbVar3;
  *pbVar3 = *pbVar3 + extraout_DL;
  cVar6 = pbVar3 < (byte *)0xbc1000ce ||
          pbVar3 + 0x43efff32 < (byte *)(uint)CARRY1(bVar1,extraout_DL);
  pcVar2 = (code *)swi(0);
  pcVar4 = (char *)(*pcVar2)();
  *(char *)(unaff_ESI + -0x32) = *(char *)(unaff_ESI + -0x32) + extraout_DL_00 + cVar6;
  *pcVar4 = *pcVar4 + extraout_DL_00;
  cVar6 = *pcVar4;
  *pcVar4 = *pcVar4 + extraout_DL_00;
  pcVar2 = (code *)swi(4);
  cVar5 = extraout_DL_00;
  pcRamc01000ce = pcVar4;
  if (SCARRY1(cVar6,extraout_DL_00)) {
    pcVar4 = (char *)(*pcVar2)();
    cVar5 = extraout_DL_01;
  }
  *pcVar4 = *pcVar4 + cVar5;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== ___getlocaleinfo @ 1000d000 ==== 
 * signature: int __cdecl ___getlocaleinfo(_locale_t _Locale, int _Lc_type, LPCWSTR _LocaleName, LCTYPE _FieldType, void * _Address)
 * body: 1000d000-1000d1b5
 * note: Library Function - Single Match  ___getlocaleinfo  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___getlocaleinfo
   
   Library: Visual Studio 1998 Release */

int __cdecl
___getlocaleinfo(_locale_t _Locale,int _Lc_type,LPCWSTR _LocaleName,LCTYPE _FieldType,void *_Address
                )

{
  bool bVar1;
  SIZE_T _Count;
  DWORD DVar2;
  LPSTR _LpLCData;
  byte *pbVar3;
  char *_Dest;
  int iVar4;
  uint uVar5;
  byte local_80 [128];
  
  if (_Locale != (_locale_t)0x1) {
    if (_Locale != (_locale_t)0x0) {
      return -1;
    }
    iVar4 = ___crtGetLocaleInfoW(_Lc_type,(LCTYPE)_LocaleName,(LPWSTR)&DAT_10017cd8,4,0);
    if (iVar4 != 0) {
      pbVar3 = &DAT_10017cd8;
      *(undefined1 *)_FieldType = 0;
      while( true ) {
        local_80[0] = *pbVar3;
        if (DAT_1001627c < 2) {
          uVar5 = *(ushort *)(PTR_DAT_10016070 + (uint)local_80[0] * 2) & 4;
        }
        else {
          uVar5 = __isctype((uint)local_80[0],4);
        }
        if (uVar5 == 0) break;
        pbVar3 = pbVar3 + 2;
        *(byte *)_FieldType = local_80[0] + *(char *)_FieldType * '\n' + -0x30;
        if (&DAT_10017ce0 <= pbVar3) {
          return 0;
        }
      }
      return 0;
    }
    return -1;
  }
  pbVar3 = local_80;
  bVar1 = false;
  _Count = ___crtGetLocaleInfoA((_locale_t)_Lc_type,_LocaleName,(LCTYPE)local_80,(LPSTR)0x80,0);
  if (_Count == 0) {
    DVar2 = GetLastError();
    if (((DVar2 != 0x7a) ||
        (_LpLCData = (LPSTR)___crtGetLocaleInfoA((_locale_t)_Lc_type,_LocaleName,0,(LPSTR)0x0,0),
        _LpLCData == (LPSTR)0x0)) ||
       (pbVar3 = (byte *)FUN_1000b0c0((SIZE_T)_LpLCData), pbVar3 == (byte *)0x0)) goto LAB_1000d0d7;
    bVar1 = true;
    _Count = ___crtGetLocaleInfoA((_locale_t)_Lc_type,_LocaleName,(LCTYPE)pbVar3,_LpLCData,0);
    if (_Count == 0) goto LAB_1000d0d7;
  }
  _Dest = (char *)FUN_1000b0c0(_Count);
  *(char **)_FieldType = _Dest;
  if (_Dest != (char *)0x0) {
    _strncpy(_Dest,(char *)pbVar3,_Count);
    if (bVar1) {
      FUN_1000afe0(pbVar3);
    }
    return 0;
  }
LAB_1000d0d7:
  if (bVar1) {
    FUN_1000afe0(pbVar3);
  }
  return -1;
}



/* ==== FUN_1000d1c0 @ 1000d1c0 ==== 
 * signature: undefined * __stdcall FUN_1000d1c0(void)
 * body: 1000d1c0-1000d1c5
 */

undefined * FUN_1000d1c0(void)

{
  return PTR_PTR_100172f0;
}



/* ==== FUN_1000d1c6 @ 1000d1c6 ==== 
 * signature: undefined FUN_1000d1c6(void)
 * body: 1000d1c6-1000d1c6
 */

void FUN_1000d1c6(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000d1c7 @ 1000d1c7 ==== 
 * signature: undefined FUN_1000d1c7(void)
 * body: 1000d1c7-1000d1c7
 */

void FUN_1000d1c7(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000d1c8 @ 1000d1c8 ==== 
 * signature: undefined FUN_1000d1c8(void)
 * body: 1000d1c8-1000d1c8
 */

void FUN_1000d1c8(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000d1c9 @ 1000d1c9 ==== 
 * signature: undefined FUN_1000d1c9(void)
 * body: 1000d1c9-1000d1c9
 */

void FUN_1000d1c9(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000d1ca @ 1000d1ca ==== 
 * signature: undefined FUN_1000d1ca(void)
 * body: 1000d1ca-1000d1ca
 */

void FUN_1000d1ca(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000d1cb @ 1000d1cb ==== 
 * signature: undefined FUN_1000d1cb(void)
 * body: 1000d1cb-1000d1cb
 */

void FUN_1000d1cb(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000d1cc @ 1000d1cc ==== 
 * signature: undefined FUN_1000d1cc(void)
 * body: 1000d1cc-1000d1cc
 */

void FUN_1000d1cc(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000d1cd @ 1000d1cd ==== 
 * signature: undefined FUN_1000d1cd(void)
 * body: 1000d1cd-1000d1cd
 */

void FUN_1000d1cd(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000d1ce @ 1000d1ce ==== 
 * signature: undefined FUN_1000d1ce(void)
 * body: 1000d1ce-1000d1ce
 */

void FUN_1000d1ce(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000d1cf @ 1000d1cf ==== 
 * signature: undefined FUN_1000d1cf(void)
 * body: 1000d1cf-1000d1cf
 */

void FUN_1000d1cf(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000d1d0 @ 1000d1d0 ==== 
 * signature: undefined FUN_1000d1d0(void)
 * body: 1000d1d0-1000d1f7
 */

undefined4 FUN_1000d1d0(undefined4 param_1)

{
  undefined4 uVar1;
  
  __lock(9);
  uVar1 = DAT_10017ce0;
  DAT_10017ce0 = param_1;
  FUN_10008440(9);
  return uVar1;
}



/* ==== FUN_1000d1f8 @ 1000d1f8 ==== 
 * signature: undefined FUN_1000d1f8(void)
 * body: 1000d1f8-1000d1f8
 */

void FUN_1000d1f8(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000d1f9 @ 1000d1f9 ==== 
 * signature: undefined FUN_1000d1f9(void)
 * body: 1000d1f9-1000d1f9
 */

void FUN_1000d1f9(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000d1fa @ 1000d1fa ==== 
 * signature: undefined FUN_1000d1fa(void)
 * body: 1000d1fa-1000d1fa
 */

void FUN_1000d1fa(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000d1fb @ 1000d1fb ==== 
 * signature: undefined FUN_1000d1fb(void)
 * body: 1000d1fb-1000d1fb
 */

void FUN_1000d1fb(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000d1fc @ 1000d1fc ==== 
 * signature: undefined FUN_1000d1fc(void)
 * body: 1000d1fc-1000d1fc
 */

void FUN_1000d1fc(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000d1fd @ 1000d1fd ==== 
 * signature: undefined FUN_1000d1fd(void)
 * body: 1000d1fd-1000d1fd
 */

void FUN_1000d1fd(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000d1fe @ 1000d1fe ==== 
 * signature: undefined FUN_1000d1fe(void)
 * body: 1000d1fe-1000d1fe
 */

void FUN_1000d1fe(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000d1ff @ 1000d1ff ==== 
 * signature: undefined FUN_1000d1ff(void)
 * body: 1000d1ff-1000d1ff
 */

void FUN_1000d1ff(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000d200 @ 1000d200 ==== 
 * signature: undefined FUN_1000d200(void)
 * body: 1000d200-1000d205
 */

undefined4 FUN_1000d200(void)

{
  return DAT_10017ce0;
}



/* ==== FUN_1000d206 @ 1000d206 ==== 
 * signature: undefined FUN_1000d206(void)
 * body: 1000d206-1000d206
 */

void FUN_1000d206(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000d207 @ 1000d207 ==== 
 * signature: undefined FUN_1000d207(void)
 * body: 1000d207-1000d207
 */

void FUN_1000d207(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000d208 @ 1000d208 ==== 
 * signature: undefined FUN_1000d208(void)
 * body: 1000d208-1000d208
 */

void FUN_1000d208(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000d209 @ 1000d209 ==== 
 * signature: undefined FUN_1000d209(void)
 * body: 1000d209-1000d209
 */

void FUN_1000d209(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000d20a @ 1000d20a ==== 
 * signature: undefined FUN_1000d20a(void)
 * body: 1000d20a-1000d20a
 */

void FUN_1000d20a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000d20b @ 1000d20b ==== 
 * signature: undefined FUN_1000d20b(void)
 * body: 1000d20b-1000d20b
 */

void FUN_1000d20b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000d20c @ 1000d20c ==== 
 * signature: undefined FUN_1000d20c(void)
 * body: 1000d20c-1000d20c
 */

void FUN_1000d20c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000d20d @ 1000d20d ==== 
 * signature: undefined FUN_1000d20d(void)
 * body: 1000d20d-1000d20d
 */

void FUN_1000d20d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000d20e @ 1000d20e ==== 
 * signature: undefined FUN_1000d20e(void)
 * body: 1000d20e-1000d20e
 */

void FUN_1000d20e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000d20f @ 1000d20f ==== 
 * signature: undefined FUN_1000d20f(void)
 * body: 1000d20f-1000d20f
 */

void FUN_1000d20f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __callnewh @ 1000d210 ==== 
 * signature: int __cdecl __callnewh(size_t _Size)
 * body: 1000d210-1000d24d
 * note: Library Function - Single Match  __callnewh  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __callnewh
   
   Library: Visual Studio 1998 Release */

int __cdecl __callnewh(size_t _Size)

{
  int iVar1;
  
  __lock(9);
  if (DAT_10017ce0 != (code *)0x0) {
    iVar1 = (*DAT_10017ce0)(_Size);
    if (iVar1 != 0) {
      FUN_10008440(9);
      return 1;
    }
  }
  FUN_10008440(9);
  return 0;
}



/* ==== FUN_1000d250 @ 1000d250 ==== 
 * signature: char * __cdecl FUN_1000d250(uint param_1, char * param_2, uint param_3)
 * body: 1000d250-1000d28b
 */

char * __cdecl FUN_1000d250(uint param_1,char *param_2,uint param_3)

{
  if ((param_3 == 10) && ((int)param_1 < 0)) {
    FUN_1000d290(param_1,param_2,10,1);
    return param_2;
  }
  FUN_1000d290(param_1,param_2,param_3,0);
  return param_2;
}



/* ==== FUN_1000d28c @ 1000d28c ==== 
 * signature: undefined FUN_1000d28c(void)
 * body: 1000d28c-1000d28c
 */

void FUN_1000d28c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000d28d @ 1000d28d ==== 
 * signature: undefined FUN_1000d28d(void)
 * body: 1000d28d-1000d28d
 */

void FUN_1000d28d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000d28e @ 1000d28e ==== 
 * signature: undefined FUN_1000d28e(void)
 * body: 1000d28e-1000d28e
 */

void FUN_1000d28e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000d28f @ 1000d28f ==== 
 * signature: undefined FUN_1000d28f(void)
 * body: 1000d28f-1000d28f
 */

void FUN_1000d28f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000d290 @ 1000d290 ==== 
 * signature: undefined __cdecl FUN_1000d290(uint param_1, char * param_2, uint param_3, int param_4)
 * body: 1000d290-1000d2ef
 */

void __cdecl FUN_1000d290(uint param_1,char *param_2,uint param_3,int param_4)

{
  ulonglong uVar1;
  char *pcVar2;
  char cVar3;
  char *pcVar4;
  
  pcVar2 = param_2;
  if (param_4 != 0) {
    *param_2 = '-';
    param_2 = param_2 + 1;
    param_1 = -param_1;
    pcVar2 = param_2;
  }
  do {
    pcVar4 = pcVar2;
    uVar1 = (ulonglong)param_1;
    param_1 = param_1 / param_3;
    cVar3 = (char)(uVar1 % (ulonglong)param_3);
    if ((uint)(uVar1 % (ulonglong)param_3) < 10) {
      cVar3 = cVar3 + '0';
    }
    else {
      cVar3 = cVar3 + 'W';
    }
    *pcVar4 = cVar3;
    pcVar2 = pcVar4 + 1;
  } while (param_1 != 0);
  pcVar4[1] = '\0';
  do {
    cVar3 = *pcVar4;
    *pcVar4 = *param_2;
    pcVar4 = pcVar4 + -1;
    *param_2 = cVar3;
    param_2 = param_2 + 1;
  } while (param_2 < pcVar4);
  return;
}



/* ==== FUN_1000d2f0 @ 1000d2f0 ==== 
 * signature: undefined FUN_1000d2f0(void)
 * body: 1000d2f0-1000d31e
 */

char * FUN_1000d2f0(uint param_1,char *param_2,uint param_3)

{
  int iVar1;
  
  if ((param_3 == 10) && ((int)param_1 < 0)) {
    iVar1 = 1;
  }
  else {
    iVar1 = 0;
  }
  FUN_1000d290(param_1,param_2,param_3,iVar1);
  return param_2;
}



/* ==== FUN_1000d31f @ 1000d31f ==== 
 * signature: undefined FUN_1000d31f(void)
 * body: 1000d31f-1000d31f
 */

void FUN_1000d31f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000d320 @ 1000d320 ==== 
 * signature: undefined FUN_1000d320(void)
 * body: 1000d320-1000d33d
 */

char * FUN_1000d320(uint param_1,char *param_2,uint param_3)

{
  FUN_1000d290(param_1,param_2,param_3,0);
  return param_2;
}



/* ==== FUN_1000d33e @ 1000d33e ==== 
 * signature: undefined FUN_1000d33e(void)
 * body: 1000d33e-1000d33e
 */

void FUN_1000d33e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000d33f @ 1000d33f ==== 
 * signature: undefined FUN_1000d33f(void)
 * body: 1000d33f-1000d33f
 */

void FUN_1000d33f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== ___crtGetLocaleInfoW @ 1000d340 ==== 
 * signature: int __cdecl ___crtGetLocaleInfoW(LCID param_1, LCTYPE param_2, LPWSTR param_3, int param_4, UINT param_5)
 * body: 1000d340-1000d46d
 * note: Library Function - Single Match  ___crtGetLocaleInfoW  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___crtGetLocaleInfoW
   
   Library: Visual Studio 1998 Release */

int __cdecl
___crtGetLocaleInfoW(LCID param_1,LCTYPE param_2,LPWSTR param_3,int param_4,UINT param_5)

{
  int iVar1;
  SIZE_T cchData;
  LPSTR lpLCData;
  
  iVar1 = DAT_100172f8;
  if (DAT_100172f8 == 0) {
    iVar1 = GetLocaleInfoW(0,1,(LPWSTR)0x0,0);
    if (iVar1 == 0) {
      iVar1 = GetLocaleInfoA(0,1,(LPSTR)0x0,0);
      if (iVar1 == 0) {
        return 0;
      }
      iVar1 = 2;
    }
    else {
      iVar1 = 1;
    }
  }
  DAT_100172f8 = iVar1;
  if (iVar1 == 1) {
    iVar1 = GetLocaleInfoW(param_1,param_2,param_3,param_4);
    return iVar1;
  }
  if (iVar1 == 2) {
    if (param_5 == 0) {
      param_5 = DAT_10016060;
    }
    cchData = GetLocaleInfoA(param_1,param_2,(LPSTR)0x0,0);
    if (cchData == 0) {
      return 0;
    }
    lpLCData = (LPSTR)FUN_1000b0c0(cchData);
    if (lpLCData == (LPSTR)0x0) {
      return 0;
    }
    iVar1 = GetLocaleInfoA(param_1,param_2,lpLCData,cchData);
    if (iVar1 != 0) {
      if (param_4 == 0) {
        iVar1 = MultiByteToWideChar(param_5,1,lpLCData,-1,(LPWSTR)0x0,0);
      }
      else {
        iVar1 = MultiByteToWideChar(param_5,1,lpLCData,-1,param_3,param_4);
      }
      if (iVar1 != 0) {
        FUN_1000afe0(lpLCData);
        return iVar1;
      }
    }
    FUN_1000afe0(lpLCData);
    iVar1 = 0;
  }
  return iVar1;
}



/* ==== ___crtGetLocaleInfoA @ 1000d470 ==== 
 * signature: int __cdecl ___crtGetLocaleInfoA(_locale_t _Plocinfo, LPCWSTR _LocaleName, LCTYPE _LCType, LPSTR _LpLCData, int _CchData)
 * body: 1000d470-1000d5ae
 * note: Library Function - Single Match  ___crtGetLocaleInfoA  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___crtGetLocaleInfoA
   
   Library: Visual Studio 1998 Release */

int __cdecl
___crtGetLocaleInfoA
          (_locale_t _Plocinfo,LPCWSTR _LocaleName,LCTYPE _LCType,LPSTR _LpLCData,int _CchData)

{
  int iVar1;
  LPWSTR lpLCData;
  
  iVar1 = DAT_100172fc;
  if (DAT_100172fc == 0) {
    iVar1 = GetLocaleInfoA(0,1,(LPSTR)0x0,0);
    if (iVar1 == 0) {
      iVar1 = GetLocaleInfoW(0,1,(LPWSTR)0x0,0);
      if (iVar1 == 0) {
        return 0;
      }
      iVar1 = 1;
    }
    else {
      iVar1 = 2;
    }
  }
  DAT_100172fc = iVar1;
  if (iVar1 == 2) {
    iVar1 = GetLocaleInfoA((LCID)_Plocinfo,(LCTYPE)_LocaleName,(LPSTR)_LCType,(int)_LpLCData);
    return iVar1;
  }
  if (iVar1 == 1) {
    if (_CchData == 0) {
      _CchData = DAT_10016060;
    }
    iVar1 = GetLocaleInfoW((LCID)_Plocinfo,(LCTYPE)_LocaleName,(LPWSTR)0x0,0);
    if (iVar1 == 0) {
      return 0;
    }
    lpLCData = (LPWSTR)FUN_1000b0c0(iVar1 * 2);
    if (lpLCData == (LPWSTR)0x0) {
      return 0;
    }
    iVar1 = GetLocaleInfoW((LCID)_Plocinfo,(LCTYPE)_LocaleName,lpLCData,iVar1);
    if (iVar1 != 0) {
      if (_LpLCData == (LPSTR)0x0) {
        iVar1 = WideCharToMultiByte(_CchData,0x220,lpLCData,-1,(LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0)
        ;
      }
      else {
        iVar1 = WideCharToMultiByte(_CchData,0x220,lpLCData,-1,(LPSTR)_LCType,(int)_LpLCData,
                                    (LPCSTR)0x0,(LPBOOL)0x0);
      }
      if (iVar1 != 0) {
        FUN_1000afe0(lpLCData);
        return iVar1;
      }
    }
    FUN_1000afe0(lpLCData);
    iVar1 = 0;
  }
  return iVar1;
}



/* ==== FUN_1000d5b0 @ 1000d5b0 ==== 
 * signature: undefined __cdecl FUN_1000d5b0(wint_t * param_1, undefined4 * param_2, uint param_3)
 * body: 1000d5b0-1000d5c9
 */

void __cdecl FUN_1000d5b0(wint_t *param_1,undefined4 *param_2,uint param_3)

{
  FUN_1000d5d0(param_1,param_2,param_3,0);
  return;
}



/* ==== FUN_1000d5ca @ 1000d5ca ==== 
 * signature: undefined FUN_1000d5ca(void)
 * body: 1000d5ca-1000d5ca
 */

void FUN_1000d5ca(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000d5cb @ 1000d5cb ==== 
 * signature: undefined FUN_1000d5cb(void)
 * body: 1000d5cb-1000d5cb
 */

void FUN_1000d5cb(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000d5cc @ 1000d5cc ==== 
 * signature: undefined FUN_1000d5cc(void)
 * body: 1000d5cc-1000d5cc
 */

void FUN_1000d5cc(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000d5cd @ 1000d5cd ==== 
 * signature: undefined FUN_1000d5cd(void)
 * body: 1000d5cd-1000d5cd
 */

void FUN_1000d5cd(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000d5ce @ 1000d5ce ==== 
 * signature: undefined FUN_1000d5ce(void)
 * body: 1000d5ce-1000d5ce
 */

void FUN_1000d5ce(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000d5cf @ 1000d5cf ==== 
 * signature: undefined FUN_1000d5cf(void)
 * body: 1000d5cf-1000d5cf
 */

void FUN_1000d5cf(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000d5d0 @ 1000d5d0 ==== 
 * signature: uint __cdecl FUN_1000d5d0(wint_t * param_1, undefined4 * param_2, uint param_3, uint param_4)
 * body: 1000d5d0-1000d7d5
 */

uint __cdecl FUN_1000d5d0(wint_t *param_1,undefined4 *param_2,uint param_3,uint param_4)

{
  wint_t *pwVar1;
  wint_t wVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  wint_t *pwVar8;
  uint uVar9;
  
  uVar7 = 0;
  wVar2 = *param_1;
  iVar3 = _iswctype(wVar2,8);
  pwVar1 = param_1;
  while (pwVar8 = pwVar1 + 1, iVar3 != 0) {
    wVar2 = *pwVar8;
    iVar3 = _iswctype(wVar2,8);
    pwVar1 = pwVar8;
  }
  if (wVar2 == 0x2d) {
    wVar2 = *pwVar8;
    param_4 = param_4 | 2;
    pwVar8 = pwVar1 + 2;
  }
  else if (wVar2 == 0x2b) {
    wVar2 = *pwVar8;
    pwVar8 = pwVar1 + 2;
  }
  if ((((int)param_3 < 0) || (param_3 == 1)) || (0x24 < (int)param_3)) {
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = param_1;
    }
    return 0;
  }
  if (param_3 == 0) {
    if (wVar2 == 0x30) {
      if ((*pwVar8 == 0x78) || (*pwVar8 == 0x58)) {
        param_3 = 0x10;
      }
      else {
        param_3 = 8;
      }
    }
    else {
      param_3 = 10;
    }
  }
  if (((param_3 == 0x10) && (wVar2 == 0x30)) && ((*pwVar8 == 0x78 || (*pwVar8 == 0x58)))) {
    wVar2 = pwVar8[1];
    pwVar8 = pwVar8 + 2;
  }
  uVar4 = (uint)(0xffffffff / (ulonglong)param_3);
  do {
    iVar3 = _iswctype(wVar2,4);
    if (iVar3 == 0) {
      iVar3 = _iswctype(wVar2,0x103);
      if (iVar3 == 0) {
LAB_1000d72c:
        pwVar8 = pwVar8 + -1;
        if ((param_4 & 8) == 0) {
          if (param_2 != (undefined4 *)0x0) {
            pwVar8 = param_1;
          }
          uVar7 = 0;
        }
        else if (((param_4 & 4) != 0) ||
                (((param_4 & 1) == 0 &&
                 ((((param_4 & 2) != 0 && (0x80000000 < uVar7)) ||
                  (((param_4 & 2) == 0 && (0x7fffffff < uVar7)))))))) {
          piVar5 = FUN_1000e1b0();
          *piVar5 = 0x22;
          if ((param_4 & 1) == 0) {
            if ((param_4 & 2) == 0) {
              uVar7 = 0x7fffffff;
            }
            else {
              uVar7 = 0x80000000;
            }
          }
          else {
            uVar7 = 0xffffffff;
          }
        }
        if (param_2 != (undefined4 *)0x0) {
          *param_2 = pwVar8;
        }
        if ((param_4 & 2) != 0) {
          uVar7 = -uVar7;
        }
        return uVar7;
      }
      wVar2 = FUN_1000e1d0(wVar2);
      uVar6 = wVar2 - 0x37;
    }
    else {
      uVar6 = wVar2 - 0x30;
    }
    if (param_3 <= uVar6) goto LAB_1000d72c;
    uVar9 = param_4 | 8;
    if ((uVar7 < uVar4) || ((uVar4 == uVar7 && (uVar6 <= (uint)(0xffffffff % (ulonglong)param_3)))))
    {
      uVar7 = uVar7 * param_3 + uVar6;
    }
    else {
      uVar9 = param_4 | 0xc;
    }
    wVar2 = *pwVar8;
    pwVar8 = pwVar8 + 1;
    param_4 = uVar9;
  } while( true );
}



/* ==== FUN_1000d7d6 @ 1000d7d6 ==== 
 * signature: undefined FUN_1000d7d6(void)
 * body: 1000d7d6-1000d7d6
 */

void FUN_1000d7d6(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000d7d7 @ 1000d7d7 ==== 
 * signature: undefined FUN_1000d7d7(void)
 * body: 1000d7d7-1000d7d7
 */

void FUN_1000d7d7(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000d7d8 @ 1000d7d8 ==== 
 * signature: undefined FUN_1000d7d8(void)
 * body: 1000d7d8-1000d7d8
 */

void FUN_1000d7d8(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000d7d9 @ 1000d7d9 ==== 
 * signature: undefined FUN_1000d7d9(void)
 * body: 1000d7d9-1000d7d9
 */

void FUN_1000d7d9(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000d7da @ 1000d7da ==== 
 * signature: undefined FUN_1000d7da(void)
 * body: 1000d7da-1000d7da
 */

void FUN_1000d7da(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000d7db @ 1000d7db ==== 
 * signature: undefined FUN_1000d7db(void)
 * body: 1000d7db-1000d7db
 */

void FUN_1000d7db(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000d7dc @ 1000d7dc ==== 
 * signature: undefined FUN_1000d7dc(void)
 * body: 1000d7dc-1000d7dc
 */

void FUN_1000d7dc(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000d7dd @ 1000d7dd ==== 
 * signature: undefined FUN_1000d7dd(void)
 * body: 1000d7dd-1000d7dd
 */

void FUN_1000d7dd(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000d7de @ 1000d7de ==== 
 * signature: undefined FUN_1000d7de(void)
 * body: 1000d7de-1000d7de
 */

void FUN_1000d7de(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000d7df @ 1000d7df ==== 
 * signature: undefined FUN_1000d7df(void)
 * body: 1000d7df-1000d7df
 */

void FUN_1000d7df(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000d7e0 @ 1000d7e0 ==== 
 * signature: undefined FUN_1000d7e0(void)
 * body: 1000d7e0-1000d7f9
 */

void FUN_1000d7e0(wint_t *param_1,undefined4 *param_2,uint param_3)

{
  FUN_1000d5d0(param_1,param_2,param_3,1);
  return;
}



/* ==== FUN_1000d7fa @ 1000d7fa ==== 
 * signature: undefined FUN_1000d7fa(void)
 * body: 1000d7fa-1000d7fa
 */

void FUN_1000d7fa(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000d7fb @ 1000d7fb ==== 
 * signature: undefined FUN_1000d7fb(void)
 * body: 1000d7fb-1000d7fb
 */

void FUN_1000d7fb(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000d7fc @ 1000d7fc ==== 
 * signature: undefined FUN_1000d7fc(void)
 * body: 1000d7fc-1000d7fc
 */

void FUN_1000d7fc(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000d7fd @ 1000d7fd ==== 
 * signature: undefined FUN_1000d7fd(void)
 * body: 1000d7fd-1000d7fd
 */

void FUN_1000d7fd(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000d7fe @ 1000d7fe ==== 
 * signature: undefined FUN_1000d7fe(void)
 * body: 1000d7fe-1000d7fe
 */

void FUN_1000d7fe(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000d7ff @ 1000d7ff ==== 
 * signature: undefined FUN_1000d7ff(void)
 * body: 1000d7ff-1000d7ff
 */

void FUN_1000d7ff(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== _atol @ 1000d800 ==== 
 * signature: long __cdecl _atol(char * _Str)
 * body: 1000d800-1000d8a3
 * note: Library Function - Single Match  _atol  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _atol
   
   Library: Visual Studio 1998 Release */

long __cdecl _atol(char *_Str)

{
  uint uVar1;
  uint uVar2;
  uint _C;
  int iVar3;
  byte *pbVar4;
  
  while( true ) {
    if (DAT_1001627c < 2) {
      uVar1 = *(ushort *)(PTR_DAT_10016070 + (uint)(byte)*_Str * 2) & 8;
    }
    else {
      uVar1 = __isctype((uint)(byte)*_Str,8);
    }
    if (uVar1 == 0) break;
    _Str = _Str + 1;
  }
  uVar1 = (uint)(byte)*_Str;
  pbVar4 = (byte *)(_Str + 1);
  if ((uVar1 == 0x2d) || (_C = uVar1, uVar1 == 0x2b)) {
    _C = (uint)*pbVar4;
    pbVar4 = (byte *)(_Str + 2);
  }
  iVar3 = 0;
  while( true ) {
    if (DAT_1001627c < 2) {
      uVar2 = *(ushort *)(PTR_DAT_10016070 + _C * 2) & 4;
    }
    else {
      uVar2 = __isctype(_C,4);
    }
    if (uVar2 == 0) break;
    iVar3 = (_C - 0x30) + iVar3 * 10;
    _C = (uint)*pbVar4;
    pbVar4 = pbVar4 + 1;
  }
  if (uVar1 == 0x2d) {
    return -iVar3;
  }
  return iVar3;
}



/* ==== FUN_1000d8b0 @ 1000d8b0 ==== 
 * signature: undefined __cdecl FUN_1000d8b0(char * param_1)
 * body: 1000d8b0-1000d8bd
 */

void __cdecl FUN_1000d8b0(char *param_1)

{
  _atol(param_1);
  return;
}



/* ==== FUN_1000d8be @ 1000d8be ==== 
 * signature: undefined FUN_1000d8be(void)
 * body: 1000d8be-1000d8be
 */

void FUN_1000d8be(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000d8bf @ 1000d8bf ==== 
 * signature: undefined FUN_1000d8bf(void)
 * body: 1000d8bf-1000d8bf
 */

void FUN_1000d8bf(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __strcmpi @ 1000d8c0 ==== 
 * signature: int __cdecl __strcmpi(char * _Str1, char * _Str2)
 * body: 1000d8c0-1000d986
 * note: Library Function - Single Match  __strcmpi  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __strcmpi
   
   Library: Visual Studio 1998 Release */

int __cdecl __strcmpi(char *_Str1,char *_Str2)

{
  char cVar1;
  bool bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  char cVar6;
  uint uVar8;
  uint uVar9;
  uint uVar7;
  
  if (DAT_10016050 == 0) {
    bVar5 = 0xff;
    do {
      do {
        cVar6 = '\0';
        if (bVar5 == 0) goto LAB_1000d90e;
        bVar5 = *_Str2;
        _Str2 = _Str2 + 1;
        bVar4 = *_Str1;
        _Str1 = _Str1 + 1;
      } while (bVar4 == bVar5);
      bVar3 = bVar5 + 0xbf + (-((byte)(bVar5 + 0xbf) < 0x1a) & 0x20U) + 0x41;
      bVar4 = bVar4 + 0xbf;
      bVar5 = bVar4 + (-(bVar4 < 0x1a) & 0x20U) + 0x41;
    } while (bVar5 == bVar3);
    cVar6 = (bVar5 < bVar3) * -2 + '\x01';
LAB_1000d90e:
    uVar7 = (uint)cVar6;
  }
  else {
    bVar2 = 0 < DAT_10019204;
    if (bVar2) {
      __lock(0x13);
    }
    else {
      DAT_10019214 = DAT_10019214 + 1;
    }
    uVar9 = (uint)bVar2;
    uVar7 = 0xff;
    uVar8 = 0;
    do {
      do {
        if ((char)uVar7 == '\0') goto LAB_1000d967;
        cVar6 = *_Str2;
        uVar7 = CONCAT31((int3)(uVar7 >> 8),cVar6);
        _Str2 = _Str2 + 1;
        cVar1 = *_Str1;
        uVar8 = CONCAT31((int3)(uVar8 >> 8),cVar1);
        _Str1 = _Str1 + 1;
      } while (cVar6 == cVar1);
      uVar8 = __tolower_lk(uVar8);
      uVar7 = __tolower_lk(uVar7);
    } while ((byte)uVar8 == (byte)uVar7);
    uVar8 = (uint)((byte)uVar8 < (byte)uVar7);
    uVar7 = (1 - uVar8) - (uint)(uVar8 != 0);
LAB_1000d967:
    if (uVar9 == 0) {
      DAT_10019214 = DAT_10019214 + -1;
    }
    else {
      FUN_10008440(0x13);
    }
  }
  return uVar7;
}



/* ==== FUN_1000d990 @ 1000d990 ==== 
 * signature: int __stdcall FUN_1000d990(void)
 * body: 1000d990-1000da27
 */

int FUN_1000d990(void)

{
  FILE *_File;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = 0;
  iVar3 = 3;
  __lock(2);
  if (3 < DAT_10019090) {
    iVar4 = 0xc;
    do {
      _File = *(FILE **)(DAT_10017d4c + iVar4);
      if (_File != (FILE *)0x0) {
        if ((_File->_flag & 0x83) != 0) {
          iVar1 = _fclose(_File);
          if (iVar1 != -1) {
            iVar2 = iVar2 + 1;
          }
        }
        if (0x4f < iVar4) {
          DeleteCriticalSection((LPCRITICAL_SECTION)(*(int *)(DAT_10017d4c + iVar4) + 0x20));
          FUN_1000afe0(*(LPVOID *)(DAT_10017d4c + iVar4));
          *(undefined4 *)(DAT_10017d4c + iVar4) = 0;
        }
      }
      iVar4 = iVar4 + 4;
      iVar3 = iVar3 + 1;
    } while (iVar3 < DAT_10019090);
  }
  FUN_10008440(2);
  return iVar2;
}



/* ==== FUN_1000da30 @ 1000da30 ==== 
 * signature: int __cdecl FUN_1000da30(FILE * param_1)
 * body: 1000da30-1000da68
 */

int __cdecl FUN_1000da30(FILE *param_1)

{
  int iVar1;
  
  if (param_1 == (FILE *)0x0) {
    iVar1 = flsall(0);
    return iVar1;
  }
  FID_conflict___lock_file(param_1);
  iVar1 = __fflush_lk(param_1);
  FID_conflict___lock_file(param_1);
  return iVar1;
}



/* ==== FUN_1000da69 @ 1000da69 ==== 
 * signature: undefined FUN_1000da69(void)
 * body: 1000da69-1000da69
 */

void FUN_1000da69(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000da6a @ 1000da6a ==== 
 * signature: undefined FUN_1000da6a(void)
 * body: 1000da6a-1000da6a
 */

void FUN_1000da6a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000da6b @ 1000da6b ==== 
 * signature: undefined FUN_1000da6b(void)
 * body: 1000da6b-1000da6b
 */

void FUN_1000da6b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000da6c @ 1000da6c ==== 
 * signature: undefined FUN_1000da6c(void)
 * body: 1000da6c-1000da6c
 */

void FUN_1000da6c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000da6d @ 1000da6d ==== 
 * signature: undefined FUN_1000da6d(void)
 * body: 1000da6d-1000da6d
 */

void FUN_1000da6d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000da6e @ 1000da6e ==== 
 * signature: undefined FUN_1000da6e(void)
 * body: 1000da6e-1000da6e
 */

void FUN_1000da6e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000da6f @ 1000da6f ==== 
 * signature: undefined FUN_1000da6f(void)
 * body: 1000da6f-1000da6f
 */

void FUN_1000da6f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __fflush_lk @ 1000da70 ==== 
 * signature: int __cdecl __fflush_lk(FILE * param_1)
 * body: 1000da70-1000daab
 * note: Library Function - Single Match  __fflush_lk  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __fflush_lk
   
   Library: Visual Studio 1998 Release */

int __cdecl __fflush_lk(FILE *param_1)

{
  int iVar1;
  
  iVar1 = __flush(param_1);
  if (iVar1 != 0) {
    return -1;
  }
  if ((param_1->_flag & 0x4000) != 0) {
    iVar1 = __commit(param_1->_file);
    return (iVar1 == 0) - 1;
  }
  return 0;
}



/* ==== __flush @ 1000dab0 ==== 
 * signature: int __cdecl __flush(FILE * _File)
 * body: 1000dab0-1000db13
 * note: Library Function - Single Match  __flush  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __flush
   
   Library: Visual Studio 1998 Release */

int __cdecl __flush(FILE *_File)

{
  uint uVar1;
  uint _MaxCharCount;
  int iVar2;
  
  iVar2 = 0;
  if ((((byte)_File->_flag & 3) == 2) && ((_File->_flag & 0x108U) != 0)) {
    _MaxCharCount = (int)_File->_ptr - (int)_File->_base;
    if (0 < (int)_MaxCharCount) {
      uVar1 = __write(_File->_file,_File->_base,_MaxCharCount);
      if (uVar1 == _MaxCharCount) {
        if ((_File->_flag & 0x80U) != 0) {
          _File->_flag = _File->_flag & 0xfffffffd;
        }
      }
      else {
        _File->_flag = _File->_flag | 0x20;
        iVar2 = -1;
      }
    }
  }
  _File->_ptr = _File->_base;
  _File->_cnt = 0;
  return iVar2;
}



/* ==== FUN_1000db20 @ 1000db20 ==== 
 * signature: undefined __stdcall FUN_1000db20(void)
 * body: 1000db20-1000db20
 */

void FUN_1000db20(void)

{
  flsall(1);
  return;
}



/* ==== FUN_1000db22 @ 1000db22 ==== 
 * signature: undefined FUN_1000db22(void)
 * body: 1000db22-1000db2a
 */

void FUN_1000db22(void)

{
  int unaff_retaddr;
  
  flsall(unaff_retaddr);
  return;
}



/* ==== FUN_1000db2b @ 1000db2b ==== 
 * signature: undefined FUN_1000db2b(void)
 * body: 1000db2b-1000db2b
 */

void FUN_1000db2b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000db2c @ 1000db2c ==== 
 * signature: undefined FUN_1000db2c(void)
 * body: 1000db2c-1000db2c
 */

void FUN_1000db2c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000db2d @ 1000db2d ==== 
 * signature: undefined FUN_1000db2d(void)
 * body: 1000db2d-1000db2d
 */

void FUN_1000db2d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000db2e @ 1000db2e ==== 
 * signature: undefined FUN_1000db2e(void)
 * body: 1000db2e-1000db2e
 */

void FUN_1000db2e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000db2f @ 1000db2f ==== 
 * signature: undefined FUN_1000db2f(void)
 * body: 1000db2f-1000db2f
 */

void FUN_1000db2f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== flsall @ 1000db30 ==== 
 * signature: int __cdecl flsall(int param_1)
 * body: 1000db30-1000dbfa
 * note: Library Function - Single Match  _flsall  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _flsall
   
   Library: Visual Studio 1998 Release */

int __cdecl flsall(int param_1)

{
  void *_File;
  FILE *pFVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int _Index;
  int local_4;
  
  iVar3 = 0;
  _Index = 0;
  local_4 = 0;
  __lock(2);
  if (0 < DAT_10019090) {
    iVar4 = 0;
    do {
      _File = *(void **)(DAT_10017d4c + iVar4);
      if ((_File != (void *)0x0) && ((*(byte *)((int)_File + 0xc) & 0x83) != 0)) {
        FID_conflict___lock_file2(_Index,_File);
        pFVar1 = *(FILE **)(DAT_10017d4c + iVar4);
        if ((pFVar1->_flag & 0x83U) != 0) {
          if (param_1 == 1) {
            iVar2 = __fflush_lk(pFVar1);
            if (iVar2 != -1) {
              iVar3 = iVar3 + 1;
            }
          }
          else if (((param_1 == 0) && ((pFVar1->_flag & 2U) != 0)) &&
                  (iVar2 = __fflush_lk(pFVar1), iVar2 == -1)) {
            local_4 = -1;
          }
        }
        FID_conflict___lock_file2(_Index,*(void **)(DAT_10017d4c + iVar4));
      }
      iVar4 = iVar4 + 4;
      _Index = _Index + 1;
    } while (_Index < DAT_10019090);
  }
  FUN_10008440(2);
  if (param_1 != 1) {
    iVar3 = local_4;
  }
  return iVar3;
}



/* ==== FID_conflict:_memcpy @ 1000dc00 ==== 
 * signature: void * __cdecl FID_conflict:_memcpy(void * _Dst, void * _Src, size_t _Size)
 * body: 1000dc00-1000dc36;1000dc48-1000dc5a;1000dc5c-1000dc68;1000dc78-1000dc9c
 * note: Library Function - Multiple Matches With Different Base Names  _memcpy  _memmove  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    _memcpy
    _memmove
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

void * __cdecl FID_conflict__memcpy(void *_Dst,void *_Src,size_t _Size)

{
  uint uVar1;
  int in_EDX;
  uint uVar2;
  undefined4 *puVar3;
  undefined1 *puVar4;
  undefined4 *puVar5;
  undefined1 *puVar6;
  
  if ((_Src < _Dst) && (_Dst < (void *)((int)_Src + _Size))) {
    puVar3 = (undefined4 *)((int)_Src + _Size);
    puVar5 = (undefined4 *)((int)_Dst + _Size);
    if (((uint)puVar5 & 3) == 0) {
      uVar1 = _Size >> 2;
      while( true ) {
        puVar5 = puVar5 + -1;
        puVar3 = puVar3 + -1;
        if (uVar1 == 0) break;
        uVar1 = uVar1 - 1;
        *puVar5 = *puVar3;
      }
      switch(_Size & 3) {
      case 1:
switchD_1000dcc9_caseD_1:
        *(undefined1 *)((int)puVar5 + 3) = *(undefined1 *)((int)puVar3 + 3);
        return _Dst;
      case 2:
switchD_1000dcc9_caseD_2:
        *(undefined2 *)((int)puVar5 + 2) = *(undefined2 *)((int)puVar3 + 2);
        return _Dst;
      case 3:
switchD_1000dcc9_caseD_3:
        *(undefined2 *)((int)puVar5 + 2) = *(undefined2 *)((int)puVar3 + 2);
        *(undefined1 *)((int)puVar5 + 1) = *(undefined1 *)((int)puVar3 + 1);
        return _Dst;
      }
    }
    else {
      puVar4 = (undefined1 *)((int)puVar3 + -1);
      puVar6 = (undefined1 *)((int)puVar5 + -1);
      if (_Size < 0xd) {
        for (; _Size != 0; _Size = _Size - 1) {
          *puVar6 = *puVar4;
          puVar4 = puVar4 + -1;
          puVar6 = puVar6 + -1;
        }
        return _Dst;
      }
      uVar2 = -in_EDX & 3;
      uVar1 = _Size - uVar2;
      for (; uVar2 != 0; uVar2 = uVar2 - 1) {
        *puVar6 = *puVar4;
        puVar4 = puVar4 + -1;
        puVar6 = puVar6 + -1;
      }
      puVar3 = (undefined4 *)(puVar4 + -3);
      puVar5 = (undefined4 *)(puVar6 + -3);
      for (uVar2 = uVar1 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
        *puVar5 = *puVar3;
        puVar3 = puVar3 + -1;
        puVar5 = puVar5 + -1;
      }
      switch(uVar1 & 3) {
      case 1:
        goto switchD_1000dcc9_caseD_1;
      case 2:
        goto switchD_1000dcc9_caseD_2;
      case 3:
        goto switchD_1000dcc9_caseD_3;
      }
    }
    return _Dst;
  }
  puVar3 = _Dst;
  if (((uint)_Dst & 3) == 0) {
    for (uVar1 = _Size >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar3 = *(undefined4 *)_Src;
      _Src = (undefined4 *)((int)_Src + 4);
      puVar3 = puVar3 + 1;
    }
    switch(_Size & 3) {
    case 1:
switchD_1000dc30_caseD_1:
      *(undefined1 *)puVar3 = *(undefined1 *)_Src;
      return _Dst;
    case 2:
switchD_1000dc30_caseD_2:
      *(undefined2 *)puVar3 = *(undefined2 *)_Src;
      return _Dst;
    case 3:
switchD_1000dc30_caseD_3:
      *(undefined2 *)puVar3 = *(undefined2 *)_Src;
      *(undefined1 *)((int)puVar3 + 2) = *(undefined1 *)((int)_Src + 2);
      return _Dst;
    }
  }
  else {
    puVar4 = _Dst;
    if (_Size < 0xd) {
      for (; _Size != 0; _Size = _Size - 1) {
        *puVar4 = *(undefined1 *)_Src;
        _Src = (undefined1 *)((int)_Src + 1);
        puVar4 = puVar4 + 1;
      }
      return _Dst;
    }
    uVar2 = -(int)_Dst & 3;
    uVar1 = _Size - uVar2;
    for (; uVar2 != 0; uVar2 = uVar2 - 1) {
      *(undefined1 *)puVar3 = *(undefined1 *)_Src;
      _Src = (undefined4 *)((int)_Src + 1);
      puVar3 = (undefined4 *)((int)puVar3 + 1);
    }
    for (uVar2 = uVar1 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar3 = *(undefined4 *)_Src;
      _Src = (undefined4 *)((int)_Src + 4);
      puVar3 = puVar3 + 1;
    }
    switch(uVar1 & 3) {
    case 1:
      goto switchD_1000dc30_caseD_1;
    case 2:
      goto switchD_1000dc30_caseD_2;
    case 3:
      goto switchD_1000dc30_caseD_3;
    }
  }
  return _Dst;
}



/* ==== FUN_1000dc69 @ 1000dc69 ==== 
 * signature: undefined4 __stdcall FUN_1000dc69(void)
 * body: 1000dc69-1000dc76
 */

undefined4 FUN_1000dc69(void)

{
  int unaff_EBP;
  undefined1 *unaff_ESI;
  undefined1 *unaff_EDI;
  
  *unaff_EDI = *unaff_ESI;
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_1000dc9d @ 1000dc9d ==== 
 * signature: undefined4 __fastcall FUN_1000dc9d(int param_1)
 * body: 1000dc9d-1000dca8
 */

undefined4 __fastcall FUN_1000dc9d(int param_1)

{
  int unaff_EBP;
  undefined1 *unaff_ESI;
  undefined1 *unaff_EDI;
  
  for (; param_1 != 0; param_1 = param_1 + -1) {
    *unaff_EDI = *unaff_ESI;
    unaff_ESI = unaff_ESI + 1;
    unaff_EDI = unaff_EDI + 1;
  }
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_1000dca9 @ 1000dca9 ==== 
 * signature: undefined4 __fastcall FUN_1000dca9(uint param_1, int param_2)
 * body: 1000dca9-1000dccf;1000dce0-1000dcf5;1000dd08-1000dd15
 */

/* WARNING (jumptable): Stack frame is not setup normally: Input value of stackpointer is not used
    */

undefined4 __fastcall FUN_1000dca9(uint param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int unaff_EBP;
  int unaff_ESI;
  undefined4 *puVar3;
  undefined1 *puVar4;
  int unaff_EDI;
  undefined4 *puVar5;
  undefined1 *puVar6;
  
  puVar3 = (undefined4 *)(unaff_ESI + param_1);
  puVar5 = (undefined4 *)(unaff_EDI + param_1);
  if (((uint)puVar5 & 3) == 0) {
    uVar1 = param_1 >> 2;
    while( true ) {
      puVar5 = puVar5 + -1;
      puVar3 = puVar3 + -1;
      if (uVar1 == 0) break;
      uVar1 = uVar1 - 1;
      *puVar5 = *puVar3;
    }
    switch(param_1 & 3) {
    case 0:
switchD_1000dcc9_caseD_0:
      return *(undefined4 *)(unaff_EBP + 8);
    case 2:
switchD_1000dcc9_caseD_2:
      *(undefined2 *)((int)puVar5 + 2) = *(undefined2 *)((int)puVar3 + 2);
      return *(undefined4 *)(unaff_EBP + 8);
    case 3:
switchD_1000dcc9_caseD_3:
      *(undefined2 *)((int)puVar5 + 2) = *(undefined2 *)((int)puVar3 + 2);
      *(undefined1 *)((int)puVar5 + 1) = *(undefined1 *)((int)puVar3 + 1);
      return *(undefined4 *)(unaff_EBP + 8);
    }
  }
  else {
    puVar4 = (undefined1 *)((int)puVar3 + -1);
    puVar6 = (undefined1 *)((int)puVar5 + -1);
    if (param_1 < 0xd) {
      for (; param_1 != 0; param_1 = param_1 - 1) {
        *puVar6 = *puVar4;
        puVar4 = puVar4 + -1;
        puVar6 = puVar6 + -1;
      }
      return *(undefined4 *)(unaff_EBP + 8);
    }
    uVar2 = -param_2 & 3;
    uVar1 = param_1 - uVar2;
    for (; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar6 = *puVar4;
      puVar4 = puVar4 + -1;
      puVar6 = puVar6 + -1;
    }
    puVar3 = (undefined4 *)(puVar4 + -3);
    puVar5 = (undefined4 *)(puVar6 + -3);
    for (uVar2 = uVar1 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar5 = *puVar3;
      puVar3 = puVar3 + -1;
      puVar5 = puVar5 + -1;
    }
    switch(uVar1 & 3) {
    case 0:
      goto switchD_1000dcc9_caseD_0;
    case 2:
      goto switchD_1000dcc9_caseD_2;
    case 3:
      goto switchD_1000dcc9_caseD_3;
    }
  }
  *(undefined1 *)((int)puVar5 + 3) = *(undefined1 *)((int)puVar3 + 3);
  goto switchD_1000dcc9_caseD_0;
}



/* ==== FUN_1000dcf6 @ 1000dcf6 ==== 
 * signature: undefined4 __stdcall FUN_1000dcf6(void)
 * body: 1000dcf6-1000dd07
 */

undefined4 FUN_1000dcf6(void)

{
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  
  *(undefined2 *)(unaff_EDI + 2) = *(undefined2 *)(unaff_ESI + 2);
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_1000dd16 @ 1000dd16 ==== 
 * signature: undefined4 __fastcall FUN_1000dd16(uint param_1, int param_2)
 * body: 1000dd16-1000dd42;1000dd44-1000dd4d
 */

/* WARNING (jumptable): Stack frame is not setup normally: Input value of stackpointer is not used
    */

undefined4 __fastcall FUN_1000dd16(uint param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int unaff_EBP;
  int unaff_ESI;
  undefined1 *puVar3;
  undefined4 *puVar4;
  int unaff_EDI;
  undefined1 *puVar5;
  undefined4 *puVar6;
  
  puVar3 = (undefined1 *)(unaff_ESI + -1);
  puVar5 = (undefined1 *)(unaff_EDI + -1);
  if (0xc < param_1) {
    uVar2 = -param_2 & 3;
    uVar1 = param_1 - uVar2;
    for (; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar5 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar5 = puVar5 + 1;
    }
    puVar4 = (undefined4 *)(puVar3 + -3);
    puVar6 = (undefined4 *)(puVar5 + -3);
    for (uVar2 = uVar1 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar6 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar6 = puVar6 + 1;
    }
    switch(uVar1 & 3) {
    case 1:
      *(undefined1 *)((int)puVar6 + 3) = *(undefined1 *)((int)puVar4 + 3);
      break;
    case 2:
      *(undefined2 *)((int)puVar6 + 2) = *(undefined2 *)((int)puVar4 + 2);
      return *(undefined4 *)(unaff_EBP + 8);
    case 3:
      *(undefined2 *)((int)puVar6 + 2) = *(undefined2 *)((int)puVar4 + 2);
      *(undefined1 *)((int)puVar6 + 1) = *(undefined1 *)((int)puVar4 + 1);
      return *(undefined4 *)(unaff_EBP + 8);
    }
    return *(undefined4 *)(unaff_EBP + 8);
  }
  for (; param_1 != 0; param_1 = param_1 - 1) {
    *puVar5 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar5 = puVar5 + 1;
  }
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FID_conflict:_mbtowc @ 1000dd50 ==== 
 * signature: int __cdecl FID_conflict:_mbtowc(wchar_t * _DstCh, char * _SrcCh, size_t _SrcSizeInBytes)
 * body: 1000dd50-1000ddaa
 * note: Library Function - Multiple Matches With Different Base Names  _mbstowcs  _mbtowc  _wcstombs  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    _mbstowcs
    _mbtowc
    _wcstombs
   
   Library: Visual Studio 1998 Release */

int __cdecl FID_conflict__mbtowc(wchar_t *_DstCh,char *_SrcCh,size_t _SrcSizeInBytes)

{
  uint uVar1;
  bool bVar2;
  
  bVar2 = DAT_10019204 == 0;
  if (bVar2) {
    DAT_10019214 = DAT_10019214 + 1;
  }
  else {
    __lock(0x13);
  }
  uVar1 = FUN_1000ddb0((LPSTR)_DstCh,(LPCWSTR)_SrcCh,_SrcSizeInBytes);
  if (!bVar2) {
    FUN_10008440(0x13);
    return uVar1;
  }
  DAT_10019214 = DAT_10019214 + -1;
  return uVar1;
}



/* ==== FUN_1000ddb0 @ 1000ddb0 ==== 
 * signature: uint __cdecl FUN_1000ddb0(LPSTR param_1, LPCWSTR param_2, uint param_3)
 * body: 1000ddb0-1000e019
 */

uint __cdecl FUN_1000ddb0(LPSTR param_1,LPCWSTR param_2,uint param_3)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  DWORD DVar5;
  int iVar6;
  CHAR local_6 [2];
  BOOL local_4;
  
  uVar2 = 0;
  local_4 = 0;
  if ((param_1 != (LPSTR)0x0) && (param_3 == 0)) {
    return uVar2;
  }
  if (param_1 == (LPSTR)0x0) {
    if (DAT_10016050 == 0) {
      uVar2 = FUN_1000c480(param_2);
      return uVar2;
    }
    iVar3 = WideCharToMultiByte(DAT_10016060,0x220,param_2,-1,(LPSTR)0x0,0,(LPCSTR)0x0,&local_4);
    if ((iVar3 != 0) && (local_4 == 0)) {
      return iVar3 - 1;
    }
    piVar4 = FUN_1000e1b0();
    *piVar4 = 0x2a;
    uVar2 = 0xffffffff;
  }
  else if (DAT_10016050 == 0) {
    if (param_3 != 0) {
      while( true ) {
        if (0xff < (ushort)*param_2) {
          piVar4 = FUN_1000e1b0();
          *piVar4 = 0x2a;
          return 0xffffffff;
        }
        param_1[uVar2] = (CHAR)*param_2;
        if (*param_2 == L'\0') break;
        uVar2 = uVar2 + 1;
        param_2 = param_2 + 1;
        if (param_3 <= uVar2) {
          return uVar2;
        }
      }
    }
  }
  else {
    if (DAT_1001627c != 1) {
      iVar3 = WideCharToMultiByte(DAT_10016060,0x220,param_2,-1,param_1,param_3,(LPCSTR)0x0,&local_4
                                 );
      if (iVar3 == 0) {
        if ((local_4 == 0) && (DVar5 = GetLastError(), DVar5 == 0x7a)) {
          uVar2 = 0;
          if (param_3 != 0) {
            do {
              iVar3 = WideCharToMultiByte(DAT_10016060,0,param_2,1,local_6,DAT_1001627c,(LPCSTR)0x0,
                                          &local_4);
              if ((iVar3 == 0) || (local_4 != 0)) {
                piVar4 = FUN_1000e1b0();
                *piVar4 = 0x2a;
                return 0xffffffff;
              }
              if (param_3 < uVar2 + iVar3) {
                return uVar2;
              }
              iVar6 = 0;
              if (0 < iVar3) {
                do {
                  cVar1 = local_6[iVar6];
                  param_1[uVar2] = cVar1;
                  if (cVar1 == '\0') {
                    return uVar2;
                  }
                  iVar6 = iVar6 + 1;
                  uVar2 = uVar2 + 1;
                } while (iVar6 < iVar3);
              }
              param_2 = param_2 + 1;
            } while (uVar2 < param_3);
          }
          return uVar2;
        }
      }
      else if (local_4 == 0) {
        return iVar3 - 1;
      }
      piVar4 = FUN_1000e1b0();
      *piVar4 = 0x2a;
      return 0xffffffff;
    }
    if (param_3 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = wcsncnt(param_2,param_3);
    }
    uVar2 = WideCharToMultiByte(DAT_10016060,0x220,param_2,iVar3,param_1,iVar3,(LPCSTR)0x0,&local_4)
    ;
    if ((uVar2 == 0) || (local_4 != 0)) {
      piVar4 = FUN_1000e1b0();
      *piVar4 = 0x2a;
      return 0xffffffff;
    }
    if (param_1[uVar2 - 1] == '\0') {
      return uVar2 - 1;
    }
  }
  return uVar2;
}



/* ==== wcsncnt @ 1000e020 ==== 
 * signature: int __cdecl wcsncnt(short * param_1, int param_2)
 * body: 1000e020-1000e050
 * note: Library Function - Single Match  _wcsncnt  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _wcsncnt
   
   Library: Visual Studio 1998 Release */

int __cdecl wcsncnt(short *param_1,int param_2)

{
  int iVar1;
  short *psVar2;
  
  iVar1 = param_2;
  for (psVar2 = param_1; (iVar1 != 0 && (*psVar2 != 0)); psVar2 = psVar2 + 1) {
    iVar1 = iVar1 + -1;
  }
  if ((iVar1 != 0) && (*psVar2 == 0)) {
    param_2 = ((int)psVar2 - (int)param_1 >> 1) + 1;
  }
  return param_2;
}



/* ==== FUN_1000e060 @ 1000e060 ==== 
 * signature: char * __cdecl FUN_1000e060(char * param_1)
 * body: 1000e060-1000e087
 */

char * __cdecl FUN_1000e060(char *param_1)

{
  char *pcVar1;
  
  __lock(0xc);
  pcVar1 = FID_conflict___getenv_lk(param_1);
  FUN_10008440(0xc);
  return pcVar1;
}



/* ==== FUN_1000e088 @ 1000e088 ==== 
 * signature: undefined FUN_1000e088(void)
 * body: 1000e088-1000e088
 */

void FUN_1000e088(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000e089 @ 1000e089 ==== 
 * signature: undefined FUN_1000e089(void)
 * body: 1000e089-1000e089
 */

void FUN_1000e089(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000e08a @ 1000e08a ==== 
 * signature: undefined FUN_1000e08a(void)
 * body: 1000e08a-1000e08a
 */

void FUN_1000e08a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000e08b @ 1000e08b ==== 
 * signature: undefined FUN_1000e08b(void)
 * body: 1000e08b-1000e08b
 */

void FUN_1000e08b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000e08c @ 1000e08c ==== 
 * signature: undefined FUN_1000e08c(void)
 * body: 1000e08c-1000e08c
 */

void FUN_1000e08c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000e08d @ 1000e08d ==== 
 * signature: undefined FUN_1000e08d(void)
 * body: 1000e08d-1000e08d
 */

void FUN_1000e08d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000e08e @ 1000e08e ==== 
 * signature: undefined FUN_1000e08e(void)
 * body: 1000e08e-1000e08e
 */

void FUN_1000e08e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000e08f @ 1000e08f ==== 
 * signature: undefined FUN_1000e08f(void)
 * body: 1000e08f-1000e08f
 */

void FUN_1000e08f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FID_conflict:__getenv_lk @ 1000e090 ==== 
 * signature: char * __cdecl FID_conflict:__getenv_lk(char * _VarName)
 * body: 1000e090-1000e125
 * note: Library Function - Multiple Matches With Different Base Names  __getenv_lk  _getenv  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __getenv_lk
    _getenv
   
   Library: Visual Studio 1998 Release */

char * __cdecl FID_conflict___getenv_lk(char *_VarName)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  char *pcVar6;
  
  if (DAT_100162a8 == (int *)0x0) {
    if ((DAT_100162b0 != 0) && (iVar2 = ___wtomb_environ(), iVar2 != 0)) {
      return (char *)0x0;
    }
    if (DAT_100162a8 == (int *)0x0) {
      return (char *)0x0;
    }
  }
  if (_VarName != (char *)0x0) {
    uVar3 = 0xffffffff;
    pcVar6 = _VarName;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3 - 1;
    iVar2 = *DAT_100162a8;
    piVar5 = DAT_100162a8;
    while (iVar2 != 0) {
      uVar4 = 0xffffffff;
      pcVar6 = (char *)*piVar5;
      do {
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        cVar1 = *pcVar6;
        pcVar6 = pcVar6 + 1;
      } while (cVar1 != '\0');
      if (((uVar3 < ~uVar4 - 1) && (((uchar *)*piVar5)[uVar3] == '=')) &&
         (iVar2 = __mbsnbicoll((uchar *)*piVar5,(uchar *)_VarName,uVar3), iVar2 == 0)) {
        return (char *)(*piVar5 + 1 + uVar3);
      }
      piVar5 = piVar5 + 1;
      iVar2 = *piVar5;
    }
  }
  return (char *)0x0;
}



/* ==== __dosmaperr @ 1000e130 ==== 
 * signature: void __cdecl __dosmaperr(ulong param_1)
 * body: 1000e130-1000e1a2
 * note: Library Function - Single Match  __dosmaperr  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __dosmaperr
   
   Library: Visual Studio 1998 Release */

void __cdecl __dosmaperr(ulong param_1)

{
  ulong *puVar1;
  int *piVar2;
  int iVar3;
  
  puVar1 = FUN_1000e1c0();
  iVar3 = 0;
  *puVar1 = param_1;
  puVar1 = &DAT_10017370;
  do {
    if (*puVar1 == param_1) {
      piVar2 = FUN_1000e1b0();
      *piVar2 = *(int *)(iVar3 * 8 + 0x10017374);
      return;
    }
    puVar1 = puVar1 + 2;
    iVar3 = iVar3 + 1;
  } while (puVar1 < &DAT_100174d8);
  if ((0x12 < param_1) && (param_1 < 0x25)) {
    piVar2 = FUN_1000e1b0();
    *piVar2 = 0xd;
    return;
  }
  if ((0xbb < param_1) && (param_1 < 0xcb)) {
    piVar2 = FUN_1000e1b0();
    *piVar2 = 8;
    return;
  }
  piVar2 = FUN_1000e1b0();
  *piVar2 = 0x16;
  return;
}



/* ==== FUN_1000e1b0 @ 1000e1b0 ==== 
 * signature: int * __stdcall FUN_1000e1b0(void)
 * body: 1000e1b0-1000e1b8
 */

int * FUN_1000e1b0(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  return &p_Var1->_terrno;
}



/* ==== FUN_1000e1c0 @ 1000e1c0 ==== 
 * signature: ulong * __stdcall FUN_1000e1c0(void)
 * body: 1000e1c0-1000e1c8
 */

ulong * FUN_1000e1c0(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  return &p_Var1->_tdoserrno;
}



/* ==== FUN_1000e1d0 @ 1000e1d0 ==== 
 * signature: wint_t __cdecl FUN_1000e1d0(wint_t param_1)
 * body: 1000e1d0-1000e244
 */

wint_t __cdecl FUN_1000e1d0(wint_t param_1)

{
  bool bVar1;
  
  if (DAT_10016050 == 0) {
    if ((0x60 < param_1) && (param_1 < 0x7b)) {
      return param_1 - 0x20;
    }
  }
  else {
    bVar1 = DAT_10019204 == 0;
    if (bVar1) {
      DAT_10019214 = DAT_10019214 + 1;
    }
    else {
      __lock(0x13);
    }
    param_1 = FID_conflict__towupper(param_1);
    if (!bVar1) {
      FUN_10008440(0x13);
      return param_1;
    }
    DAT_10019214 = DAT_10019214 + -1;
  }
  return param_1;
}



/* ==== FUN_1000e245 @ 1000e245 ==== 
 * signature: undefined FUN_1000e245(void)
 * body: 1000e245-1000e245
 */

void FUN_1000e245(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000e246 @ 1000e246 ==== 
 * signature: undefined FUN_1000e246(void)
 * body: 1000e246-1000e246
 */

void FUN_1000e246(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000e247 @ 1000e247 ==== 
 * signature: undefined FUN_1000e247(void)
 * body: 1000e247-1000e247
 */

void FUN_1000e247(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000e248 @ 1000e248 ==== 
 * signature: undefined FUN_1000e248(void)
 * body: 1000e248-1000e248
 */

void FUN_1000e248(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000e249 @ 1000e249 ==== 
 * signature: undefined FUN_1000e249(void)
 * body: 1000e249-1000e249
 */

void FUN_1000e249(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000e24a @ 1000e24a ==== 
 * signature: undefined FUN_1000e24a(void)
 * body: 1000e24a-1000e24a
 */

void FUN_1000e24a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000e24b @ 1000e24b ==== 
 * signature: undefined FUN_1000e24b(void)
 * body: 1000e24b-1000e24b
 */

void FUN_1000e24b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000e24c @ 1000e24c ==== 
 * signature: undefined FUN_1000e24c(void)
 * body: 1000e24c-1000e24c
 */

void FUN_1000e24c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000e24d @ 1000e24d ==== 
 * signature: undefined FUN_1000e24d(void)
 * body: 1000e24d-1000e24d
 */

void FUN_1000e24d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000e24e @ 1000e24e ==== 
 * signature: undefined FUN_1000e24e(void)
 * body: 1000e24e-1000e24e
 */

void FUN_1000e24e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000e24f @ 1000e24f ==== 
 * signature: undefined FUN_1000e24f(void)
 * body: 1000e24f-1000e24f
 */

void FUN_1000e24f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FID_conflict:_towupper @ 1000e250 ==== 
 * signature: wint_t __cdecl FID_conflict:_towupper(wint_t _C)
 * body: 1000e250-1000e2eb
 * note: Library Function - Multiple Matches With Different Base Names  __towupper_lk  _towupper  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __towupper_lk
    _towupper
   
   Library: Visual Studio 1998 Release */

wint_t __cdecl FID_conflict__towupper(wint_t _C)

{
  int iVar1;
  undefined2 in_stack_00000006;
  WCHAR local_2;
  
  if (_C == 0xffff) {
    return 0xffff;
  }
  if (DAT_10016050 == (LPCWSTR)0x0) {
    if ((0x60 < _C) && (_C < 0x7b)) {
      __C = (uint)(ushort)(_C - 0x20);
    }
    return _C;
  }
  if (_C < 0x100) {
    iVar1 = _iswctype(_C,2);
    if (iVar1 == 0) {
      return _C;
    }
  }
  iVar1 = ___crtLCMapStringW(DAT_10016050,0x200,(LPCWSTR)&_C,1,&local_2,1);
  if (iVar1 == 0) {
    return _C;
  }
  return local_2;
}



/* ==== _iswctype @ 1000e2f0 ==== 
 * signature: int __cdecl _iswctype(wint_t _C, wctype_t _Type)
 * body: 1000e2f0-1000e362
 * note: Library Function - Single Match  _iswctype  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _iswctype
   
   Library: Visual Studio 1998 Release */

int __cdecl _iswctype(wint_t _C,wctype_t _Type)

{
  BOOL BVar1;
  undefined2 in_stack_00000006;
  ushort local_2;
  
  if (_C == 0xffff) {
    return 0;
  }
  if (_C < 0x100) {
    local_2 = *(ushort *)(PTR_DAT_10016074 + (uint)_C * 2);
LAB_1000e34c:
    return (uint)(local_2 & _Type);
  }
  if (DAT_10016050 != 0) {
    BVar1 = ___crtGetStringTypeW(1,(LPCWSTR)&_C,1,&local_2,0,0);
    if (BVar1 != 0) goto LAB_1000e34c;
  }
  return 0;
}



/* ==== FUN_1000e370 @ 1000e370 ==== 
 * signature: undefined __cdecl FUN_1000e370(wint_t param_1, wctype_t param_2)
 * body: 1000e370-1000e382
 */

void __cdecl FUN_1000e370(wint_t param_1,wctype_t param_2)

{
  _iswctype(param_1,param_2);
  return;
}



/* ==== FUN_1000e383 @ 1000e383 ==== 
 * signature: undefined FUN_1000e383(void)
 * body: 1000e383-1000e383
 */

void FUN_1000e383(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000e384 @ 1000e384 ==== 
 * signature: undefined FUN_1000e384(void)
 * body: 1000e384-1000e384
 */

void FUN_1000e384(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000e385 @ 1000e385 ==== 
 * signature: undefined FUN_1000e385(void)
 * body: 1000e385-1000e385
 */

void FUN_1000e385(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000e386 @ 1000e386 ==== 
 * signature: undefined FUN_1000e386(void)
 * body: 1000e386-1000e386
 */

void FUN_1000e386(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000e387 @ 1000e387 ==== 
 * signature: undefined FUN_1000e387(void)
 * body: 1000e387-1000e387
 */

void FUN_1000e387(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000e388 @ 1000e388 ==== 
 * signature: undefined FUN_1000e388(void)
 * body: 1000e388-1000e388
 */

void FUN_1000e388(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000e389 @ 1000e389 ==== 
 * signature: undefined FUN_1000e389(void)
 * body: 1000e389-1000e389
 */

void FUN_1000e389(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000e38a @ 1000e38a ==== 
 * signature: undefined FUN_1000e38a(void)
 * body: 1000e38a-1000e38a
 */

void FUN_1000e38a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000e38b @ 1000e38b ==== 
 * signature: undefined FUN_1000e38b(void)
 * body: 1000e38b-1000e38b
 */

void FUN_1000e38b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000e38c @ 1000e38c ==== 
 * signature: undefined FUN_1000e38c(void)
 * body: 1000e38c-1000e38c
 */

void FUN_1000e38c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000e38d @ 1000e38d ==== 
 * signature: undefined FUN_1000e38d(void)
 * body: 1000e38d-1000e38d
 */

void FUN_1000e38d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000e38e @ 1000e38e ==== 
 * signature: undefined FUN_1000e38e(void)
 * body: 1000e38e-1000e38e
 */

void FUN_1000e38e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000e38f @ 1000e38f ==== 
 * signature: undefined FUN_1000e38f(void)
 * body: 1000e38f-1000e38f
 */

void FUN_1000e38f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== _fclose @ 1000e390 ==== 
 * signature: int __cdecl _fclose(FILE * _File)
 * body: 1000e390-1000e3ce
 * note: Library Function - Single Match  _fclose  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _fclose
   
   Library: Visual Studio 1998 Release */

int __cdecl _fclose(FILE *_File)

{
  int iVar1;
  
  if ((_File->_flag & 0x40) != 0) {
    _File->_flag = 0;
    return -1;
  }
  FID_conflict___lock_file(_File);
  iVar1 = __fclose_lk(_File);
  FID_conflict___lock_file(_File);
  return iVar1;
}



/* ==== __fclose_lk @ 1000e3d0 ==== 
 * signature: int __cdecl __fclose_lk(FILE * param_1)
 * body: 1000e3d0-1000e42e
 * note: Library Function - Single Match  __fclose_lk  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __fclose_lk
   
   Library: Visual Studio 1998 Release */

int __cdecl __fclose_lk(FILE *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = -1;
  if ((param_1->_flag & 0x83) != 0) {
    iVar2 = __flush(param_1);
    __freebuf(param_1);
    iVar1 = __close(param_1->_file);
    if (iVar1 < 0) {
      iVar2 = -1;
    }
    else if (param_1->_tmpfname != (char *)0x0) {
      FUN_1000afe0(param_1->_tmpfname);
      param_1->_tmpfname = (char *)0x0;
    }
  }
  param_1->_flag = 0;
  return iVar2;
}



/* ==== __commit @ 1000e430 ==== 
 * signature: int __cdecl __commit(int _FileHandle)
 * body: 1000e430-1000e4d1
 * note: Library Function - Single Match  __commit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __commit
   
   Library: Visual Studio 1998 Release */

int __cdecl __commit(int _FileHandle)

{
  HANDLE hFile;
  BOOL BVar1;
  ulong *puVar2;
  int *piVar3;
  DWORD DVar4;
  int iVar5;
  
  if (DAT_100191dc <= (uint)_FileHandle) {
LAB_1000e4be:
    piVar3 = FUN_1000e1b0();
    *piVar3 = 9;
    return -1;
  }
  piVar3 = (int *)((int)&DAT_100190a0 + ((int)(_FileHandle & 0xffffffe7U) >> 3));
  iVar5 = (_FileHandle & 0x1fU) * 0x24;
  if ((*(byte *)(*piVar3 + 4 + iVar5) & 1) == 0) goto LAB_1000e4be;
  __lock_fhandle(_FileHandle);
  if ((*(byte *)(*piVar3 + 4 + iVar5) & 1) != 0) {
    DVar4 = 0;
    hFile = (HANDLE)FUN_1000ec00(_FileHandle);
    BVar1 = FlushFileBuffers(hFile);
    if (BVar1 == 0) {
      DVar4 = GetLastError();
    }
    iVar5 = 0;
    if (DVar4 == 0) goto LAB_1000e4af;
    puVar2 = FUN_1000e1c0();
    *puVar2 = DVar4;
  }
  iVar5 = -1;
  piVar3 = FUN_1000e1b0();
  *piVar3 = 9;
LAB_1000e4af:
  __unlock_fhandle(_FileHandle);
  return iVar5;
}



/* ==== __write @ 1000e4e0 ==== 
 * signature: int __cdecl __write(int _FileHandle, void * _Buf, uint _MaxCharCount)
 * body: 1000e4e0-1000e557
 * note: Library Function - Single Match  __write  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __write
   
   Library: Visual Studio 1998 Release */

int __cdecl __write(int _FileHandle,void *_Buf,uint _MaxCharCount)

{
  int iVar1;
  int *piVar2;
  ulong *puVar3;
  
  if (((uint)_FileHandle < DAT_100191dc) &&
     ((*(byte *)(*(int *)((int)&DAT_100190a0 + ((int)(_FileHandle & 0xffffffe7U) >> 3)) + 4 +
                (_FileHandle & 0x1fU) * 0x24) & 1) != 0)) {
    __lock_fhandle(_FileHandle);
    iVar1 = FUN_1000e560(_FileHandle,_Buf,_MaxCharCount);
    __unlock_fhandle(_FileHandle);
    return iVar1;
  }
  piVar2 = FUN_1000e1b0();
  *piVar2 = 9;
  puVar3 = FUN_1000e1c0();
  *puVar3 = 0;
  return -1;
}



/* ==== FUN_1000e560 @ 1000e560 ==== 
 * signature: int __cdecl FUN_1000e560(uint param_1, char * param_2, uint param_3)
 * body: 1000e560-1000e75a
 */

int __cdecl FUN_1000e560(uint param_1,char *param_2,uint param_3)

{
  char cVar1;
  BOOL BVar2;
  int *piVar3;
  ulong *puVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  ulong local_418;
  DWORD local_414;
  int *local_410;
  int local_40c;
  DWORD local_408;
  char local_404 [1028];
  
  iVar5 = 0;
  local_408 = 0;
  if (param_3 == 0) {
    return 0;
  }
  local_410 = (int *)((int)&DAT_100190a0 + ((int)(param_1 & 0xffffffe7) >> 3));
  local_40c = (param_1 & 0x1f) * 0x24;
  if ((*(byte *)(*local_410 + 4 + local_40c) & 0x20) != 0) {
    __lseek_lk(param_1,0,2);
  }
  if ((*(byte *)((undefined4 *)(local_40c + *local_410) + 1) & 0x80) == 0) {
    BVar2 = WriteFile(*(HANDLE *)(local_40c + *local_410),param_2,param_3,&local_414,
                      (LPOVERLAPPED)0x0);
    if (BVar2 == 0) {
LAB_1000e694:
      local_418 = GetLastError();
    }
    else {
      local_418 = 0;
      local_408 = local_414;
    }
  }
  else {
    local_418 = 0;
    pcVar7 = param_2;
    do {
      if (param_3 <= (uint)((int)pcVar7 - (int)param_2)) break;
      pcVar6 = local_404;
      do {
        if (param_3 <= (uint)((int)pcVar7 - (int)param_2)) break;
        cVar1 = *pcVar7;
        pcVar7 = pcVar7 + 1;
        if (cVar1 == '\n') {
          *pcVar6 = '\r';
          iVar5 = iVar5 + 1;
          pcVar6 = pcVar6 + 1;
        }
        *pcVar6 = cVar1;
        pcVar6 = pcVar6 + 1;
      } while ((int)pcVar6 - (int)local_404 < 0x400);
      BVar2 = WriteFile(*(HANDLE *)(*local_410 + local_40c),local_404,(int)pcVar6 - (int)local_404,
                        &local_414,(LPOVERLAPPED)0x0);
      if (BVar2 == 0) goto LAB_1000e694;
      local_408 = local_408 + local_414;
    } while ((int)pcVar6 - (int)local_404 <= (int)local_414);
  }
  if (local_408 != 0) {
    return local_408 - iVar5;
  }
  if (local_418 == 0) {
    if (((*(byte *)(*local_410 + 4 + local_40c) & 0x40) != 0) && (*param_2 == '\x1a')) {
      return 0;
    }
    piVar3 = FUN_1000e1b0();
    *piVar3 = 0x1c;
    puVar4 = FUN_1000e1c0();
    *puVar4 = 0;
    return -1;
  }
  if (local_418 != 5) {
    __dosmaperr(local_418);
    return -1;
  }
  piVar3 = FUN_1000e1b0();
  *piVar3 = 9;
  puVar4 = FUN_1000e1c0();
  *puVar4 = 5;
  return -1;
}



/* ==== __mbsnbicoll @ 1000e760 ==== 
 * signature: int __cdecl __mbsnbicoll(uchar * _Str1, uchar * _Str2, size_t _MaxCount)
 * body: 1000e760-1000e79a
 * note: Library Function - Single Match  __mbsnbicoll  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mbsnbicoll
   
   Library: Visual Studio 1998 Release */

int __cdecl __mbsnbicoll(uchar *_Str1,uchar *_Str2,size_t _MaxCount)

{
  int iVar1;
  
  if (_MaxCount == 0) {
    return 0;
  }
  iVar1 = FUN_1000f140(DAT_10016408,1,_Str1,_MaxCount,_Str2,_MaxCount,DAT_10016404);
  if (iVar1 == 0) {
    return 0x7fffffff;
  }
  return iVar1 + -2;
}



/* ==== ___wtomb_environ @ 1000e7a0 ==== 
 * signature: int __cdecl ___wtomb_environ(void)
 * body: 1000e7a0-1000e829
 * note: Library Function - Single Match  ___wtomb_environ  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___wtomb_environ
   
   Library: Visual Studio 1998 Release */

int __cdecl ___wtomb_environ(void)

{
  SIZE_T cbMultiByte;
  uchar *lpMultiByteStr;
  int iVar1;
  int *piVar2;
  
  iVar1 = *DAT_100162b0;
  piVar2 = DAT_100162b0;
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    cbMultiByte = WideCharToMultiByte(1,0,(LPCWSTR)*piVar2,-1,(LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0);
    if (cbMultiByte == 0) {
      return -1;
    }
    lpMultiByteStr = (uchar *)FUN_1000b0c0(cbMultiByte);
    if (lpMultiByteStr == (uchar *)0x0) {
      return -1;
    }
    iVar1 = WideCharToMultiByte(1,0,(LPCWSTR)*piVar2,-1,(LPSTR)lpMultiByteStr,cbMultiByte,
                                (LPCSTR)0x0,(LPBOOL)0x0);
    if (iVar1 == 0) break;
    piVar2 = piVar2 + 1;
    FUN_1000f460(lpMultiByteStr,0);
    iVar1 = *piVar2;
  }
  return -1;
}



/* ==== __close @ 1000e830 ==== 
 * signature: int __cdecl __close(int _FileHandle)
 * body: 1000e830-1000e89d
 * note: Library Function - Single Match  __close  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __close
   
   Library: Visual Studio 1998 Release */

int __cdecl __close(int _FileHandle)

{
  int iVar1;
  int *piVar2;
  ulong *puVar3;
  
  if (((uint)_FileHandle < DAT_100191dc) &&
     ((*(byte *)(*(int *)((int)&DAT_100190a0 + ((int)(_FileHandle & 0xffffffe7U) >> 3)) + 4 +
                (_FileHandle & 0x1fU) * 0x24) & 1) != 0)) {
    __lock_fhandle(_FileHandle);
    iVar1 = __close_lk(_FileHandle);
    __unlock_fhandle(_FileHandle);
    return iVar1;
  }
  piVar2 = FUN_1000e1b0();
  *piVar2 = 9;
  puVar3 = FUN_1000e1c0();
  *puVar3 = 0;
  return -1;
}



/* ==== __close_lk @ 1000e8a0 ==== 
 * signature: undefined4 __cdecl __close_lk(uint param_1)
 * body: 1000e8a0-1000e928
 * note: Library Function - Single Match  __close_lk  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __close_lk
   
   Library: Visual Studio 1998 Release */

undefined4 __cdecl __close_lk(uint param_1)

{
  int iVar1;
  int iVar2;
  HANDLE hObject;
  BOOL BVar3;
  DWORD DVar4;
  
  if ((param_1 == 1) || (param_1 == 2)) {
    iVar1 = FUN_1000ec00(2);
    iVar2 = FUN_1000ec00(1);
    if (iVar1 != iVar2) goto LAB_1000e8ca;
  }
  else {
LAB_1000e8ca:
    hObject = (HANDLE)FUN_1000ec00(param_1);
    BVar3 = CloseHandle(hObject);
    if (BVar3 == 0) {
      DVar4 = GetLastError();
      goto LAB_1000e8ea;
    }
  }
  DVar4 = 0;
LAB_1000e8ea:
  FUN_1000eb60(param_1);
  if (DVar4 != 0) {
    __dosmaperr(DVar4);
    return 0xffffffff;
  }
  *(undefined1 *)
   (*(int *)((int)&DAT_100190a0 + ((int)(param_1 & 0xffffffe7) >> 3)) + 4 + (param_1 & 0x1f) * 0x24)
       = 0;
  return 0;
}



/* ==== __freebuf @ 1000e930 ==== 
 * signature: void __cdecl __freebuf(FILE * _File)
 * body: 1000e930-1000e968
 * note: Library Function - Single Match  __freebuf  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __freebuf
   
   Library: Visual Studio 1998 Release */

void __cdecl __freebuf(FILE *_File)

{
  if (((_File->_flag & 0x83U) != 0) && ((_File->_flag & 8U) != 0)) {
    FUN_1000afe0(_File->_base);
    _File->_ptr = (char *)0x0;
    _File->_flag = _File->_flag & 0xfffffbf7;
    _File->_base = (char *)0x0;
    _File->_cnt = 0;
  }
  return;
}



/* ==== __alloc_osfhnd @ 1000e970 ==== 
 * signature: int __cdecl __alloc_osfhnd(void)
 * body: 1000e970-1000eaad
 * note: Library Function - Single Match  __alloc_osfhnd  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __alloc_osfhnd
   
   Library: Visual Studio 1998 Release */

int __cdecl __alloc_osfhnd(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int _Filehandle;
  int *piVar3;
  int iVar4;
  int local_4;
  
  _Filehandle = -1;
  iVar4 = 0;
  piVar3 = &DAT_100190a0;
  __lock(0x12);
  local_4 = 0;
  do {
    puVar1 = (undefined4 *)*piVar3;
    if (puVar1 == (undefined4 *)0x0) {
      puVar1 = (undefined4 *)FUN_1000b0c0(0x480);
      if (puVar1 != (undefined4 *)0x0) {
        DAT_100191dc = DAT_100191dc + 0x20;
        (&DAT_100190a0)[local_4] = puVar1;
        if (puVar1 < puVar1 + 0x120) {
          do {
            *(undefined1 *)(puVar1 + 1) = 0;
            puVar2 = puVar1 + 9;
            *puVar1 = 0xffffffff;
            *(undefined1 *)((int)puVar1 + 5) = 10;
            puVar1[2] = 0;
            puVar1 = puVar2;
          } while (puVar2 < (undefined4 *)((&DAT_100190a0)[local_4] + 0x480));
        }
        _Filehandle = local_4 << 5;
        __lock_fhandle(_Filehandle);
      }
      break;
    }
    if (puVar1 < puVar1 + 0x120) {
      do {
        if ((*(byte *)(puVar1 + 1) & 1) == 0) {
          if (puVar1[2] == 0) {
            __lock(0x11);
            if (puVar1[2] == 0) {
              InitializeCriticalSection((LPCRITICAL_SECTION)(puVar1 + 3));
              puVar1[2] = puVar1[2] + 1;
            }
            FUN_10008440(0x11);
          }
          EnterCriticalSection((LPCRITICAL_SECTION)(puVar1 + 3));
          if ((*(byte *)(puVar1 + 1) & 1) == 0) {
            *puVar1 = 0xffffffff;
            _Filehandle = iVar4 + ((int)puVar1 - *piVar3) / 0x24;
            break;
          }
          LeaveCriticalSection((LPCRITICAL_SECTION)(puVar1 + 3));
        }
        puVar1 = puVar1 + 9;
      } while (puVar1 < (undefined4 *)(*piVar3 + 0x480));
    }
    if (_Filehandle != -1) break;
    iVar4 = iVar4 + 0x20;
    piVar3 = piVar3 + 1;
    local_4 = local_4 + 1;
  } while (piVar3 < &DAT_100191a0);
  FUN_10008440(0x12);
  return _Filehandle;
}



/* ==== FUN_1000eab0 @ 1000eab0 ==== 
 * signature: undefined4 __cdecl FUN_1000eab0(uint param_1, HANDLE param_2)
 * body: 1000eab0-1000eb53
 */

undefined4 __cdecl FUN_1000eab0(uint param_1,HANDLE param_2)

{
  int iVar1;
  int *piVar2;
  ulong *puVar3;
  
  if (param_1 < DAT_100191dc) {
    piVar2 = (int *)((int)&DAT_100190a0 + ((int)(param_1 & 0xffffffe7) >> 3));
    iVar1 = (param_1 & 0x1f) * 0x24;
    if (*(int *)(*piVar2 + iVar1) == -1) {
      if (DAT_10015e14 == 1) {
        if (param_1 == 0) {
          SetStdHandle(0xfffffff6,param_2);
        }
        else if (param_1 == 1) {
          SetStdHandle(0xfffffff5,param_2);
        }
        else if (param_1 == 2) {
          SetStdHandle(0xfffffff4,param_2);
        }
      }
      *(HANDLE *)(*piVar2 + iVar1) = param_2;
      return 0;
    }
  }
  piVar2 = FUN_1000e1b0();
  *piVar2 = 9;
  puVar3 = FUN_1000e1c0();
  *puVar3 = 0;
  return 0xffffffff;
}



/* ==== FUN_1000eb54 @ 1000eb54 ==== 
 * signature: undefined FUN_1000eb54(void)
 * body: 1000eb54-1000eb54
 */

void FUN_1000eb54(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000eb55 @ 1000eb55 ==== 
 * signature: undefined FUN_1000eb55(void)
 * body: 1000eb55-1000eb55
 */

void FUN_1000eb55(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000eb56 @ 1000eb56 ==== 
 * signature: undefined FUN_1000eb56(void)
 * body: 1000eb56-1000eb56
 */

void FUN_1000eb56(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000eb57 @ 1000eb57 ==== 
 * signature: undefined FUN_1000eb57(void)
 * body: 1000eb57-1000eb57
 */

void FUN_1000eb57(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000eb58 @ 1000eb58 ==== 
 * signature: undefined FUN_1000eb58(void)
 * body: 1000eb58-1000eb58
 */

void FUN_1000eb58(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000eb59 @ 1000eb59 ==== 
 * signature: undefined FUN_1000eb59(void)
 * body: 1000eb59-1000eb59
 */

void FUN_1000eb59(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000eb5a @ 1000eb5a ==== 
 * signature: undefined FUN_1000eb5a(void)
 * body: 1000eb5a-1000eb5a
 */

void FUN_1000eb5a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000eb5b @ 1000eb5b ==== 
 * signature: undefined FUN_1000eb5b(void)
 * body: 1000eb5b-1000eb5b
 */

void FUN_1000eb5b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000eb5c @ 1000eb5c ==== 
 * signature: undefined FUN_1000eb5c(void)
 * body: 1000eb5c-1000eb5c
 */

void FUN_1000eb5c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000eb5d @ 1000eb5d ==== 
 * signature: undefined FUN_1000eb5d(void)
 * body: 1000eb5d-1000eb5d
 */

void FUN_1000eb5d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000eb5e @ 1000eb5e ==== 
 * signature: undefined FUN_1000eb5e(void)
 * body: 1000eb5e-1000eb5e
 */

void FUN_1000eb5e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000eb5f @ 1000eb5f ==== 
 * signature: undefined FUN_1000eb5f(void)
 * body: 1000eb5f-1000eb5f
 */

void FUN_1000eb5f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000eb60 @ 1000eb60 ==== 
 * signature: undefined4 __cdecl FUN_1000eb60(uint param_1)
 * body: 1000eb60-1000ebf0
 */

undefined4 __cdecl FUN_1000eb60(uint param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  ulong *puVar4;
  DWORD nStdHandle;
  
  if (param_1 < DAT_100191dc) {
    piVar3 = (int *)((int)&DAT_100190a0 + ((int)(param_1 & 0xffffffe7) >> 3));
    iVar1 = (param_1 & 0x1f) * 0x24;
    piVar2 = (int *)(*piVar3 + iVar1);
    if (((*(byte *)(piVar2 + 1) & 1) != 0) && (*piVar2 != -1)) {
      if (DAT_10015e14 == 1) {
        if (param_1 == 0) {
          nStdHandle = 0xfffffff6;
        }
        else if (param_1 == 1) {
          nStdHandle = 0xfffffff5;
        }
        else {
          if (param_1 != 2) goto LAB_1000ebc5;
          nStdHandle = 0xfffffff4;
        }
        SetStdHandle(nStdHandle,(HANDLE)0x0);
      }
LAB_1000ebc5:
      *(undefined4 *)(*piVar3 + iVar1) = 0xffffffff;
      return 0;
    }
  }
  piVar3 = FUN_1000e1b0();
  *piVar3 = 9;
  puVar4 = FUN_1000e1c0();
  *puVar4 = 0;
  return 0xffffffff;
}



/* ==== FUN_1000ec00 @ 1000ec00 ==== 
 * signature: undefined4 __cdecl FUN_1000ec00(uint param_1)
 * body: 1000ec00-1000ec49
 */

undefined4 __cdecl FUN_1000ec00(uint param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  ulong *puVar3;
  
  if ((param_1 < DAT_100191dc) &&
     (puVar1 = (undefined4 *)
               (*(int *)((int)&DAT_100190a0 + ((int)(param_1 & 0xffffffe7) >> 3)) +
               (param_1 & 0x1f) * 0x24), (*(byte *)(puVar1 + 1) & 1) != 0)) {
    return *puVar1;
  }
  piVar2 = FUN_1000e1b0();
  *piVar2 = 9;
  puVar3 = FUN_1000e1c0();
  *puVar3 = 0;
  return 0xffffffff;
}



/* ==== FUN_1000ec50 @ 1000ec50 ==== 
 * signature: uint __cdecl FUN_1000ec50(HANDLE param_1, uint param_2)
 * body: 1000ec50-1000ed03
 */

uint __cdecl FUN_1000ec50(HANDLE param_1,uint param_2)

{
  DWORD DVar1;
  uint _Filehandle;
  int *piVar2;
  ulong *puVar3;
  byte bVar4;
  
  bVar4 = 0;
  if ((param_2 & 8) != 0) {
    bVar4 = 0x20;
  }
  if ((param_2 & 0x4000) != 0) {
    bVar4 = bVar4 | 0x80;
  }
  DVar1 = GetFileType(param_1);
  if (DVar1 == 0) {
    DVar1 = GetLastError();
    __dosmaperr(DVar1);
    return 0xffffffff;
  }
  if (DVar1 == 2) {
    bVar4 = bVar4 | 0x40;
  }
  else if (DVar1 == 3) {
    bVar4 = bVar4 | 8;
  }
  _Filehandle = __alloc_osfhnd();
  if (_Filehandle == 0xffffffff) {
    piVar2 = FUN_1000e1b0();
    *piVar2 = 0x18;
    puVar3 = FUN_1000e1c0();
    *puVar3 = 0;
    return 0xffffffff;
  }
  FUN_1000eab0(_Filehandle,param_1);
  *(byte *)(*(int *)((int)&DAT_100190a0 + ((int)(_Filehandle & 0xffffffe7) >> 3)) + 4 +
           (_Filehandle & 0x1f) * 0x24) = bVar4 | 1;
  __unlock_fhandle(_Filehandle);
  return _Filehandle;
}



/* ==== FUN_1000ed04 @ 1000ed04 ==== 
 * signature: undefined FUN_1000ed04(void)
 * body: 1000ed04-1000ed04
 */

void FUN_1000ed04(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000ed05 @ 1000ed05 ==== 
 * signature: undefined FUN_1000ed05(void)
 * body: 1000ed05-1000ed05
 */

void FUN_1000ed05(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000ed06 @ 1000ed06 ==== 
 * signature: undefined FUN_1000ed06(void)
 * body: 1000ed06-1000ed06
 */

void FUN_1000ed06(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000ed07 @ 1000ed07 ==== 
 * signature: undefined FUN_1000ed07(void)
 * body: 1000ed07-1000ed07
 */

void FUN_1000ed07(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000ed08 @ 1000ed08 ==== 
 * signature: undefined FUN_1000ed08(void)
 * body: 1000ed08-1000ed08
 */

void FUN_1000ed08(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000ed09 @ 1000ed09 ==== 
 * signature: undefined FUN_1000ed09(void)
 * body: 1000ed09-1000ed09
 */

void FUN_1000ed09(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000ed0a @ 1000ed0a ==== 
 * signature: undefined FUN_1000ed0a(void)
 * body: 1000ed0a-1000ed0a
 */

void FUN_1000ed0a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000ed0b @ 1000ed0b ==== 
 * signature: undefined FUN_1000ed0b(void)
 * body: 1000ed0b-1000ed0b
 */

void FUN_1000ed0b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000ed0c @ 1000ed0c ==== 
 * signature: undefined FUN_1000ed0c(void)
 * body: 1000ed0c-1000ed0c
 */

void FUN_1000ed0c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000ed0d @ 1000ed0d ==== 
 * signature: undefined FUN_1000ed0d(void)
 * body: 1000ed0d-1000ed0d
 */

void FUN_1000ed0d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000ed0e @ 1000ed0e ==== 
 * signature: undefined FUN_1000ed0e(void)
 * body: 1000ed0e-1000ed0e
 */

void FUN_1000ed0e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000ed0f @ 1000ed0f ==== 
 * signature: undefined FUN_1000ed0f(void)
 * body: 1000ed0f-1000ed0f
 */

void FUN_1000ed0f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __lock_fhandle @ 1000ed10 ==== 
 * signature: int __cdecl __lock_fhandle(int _Filehandle)
 * body: 1000ed10-1000ed70
 * note: Library Function - Single Match  __lock_fhandle  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __lock_fhandle
   
   Library: Visual Studio 1998 Release */

int __cdecl __lock_fhandle(int _Filehandle)

{
  int *piVar1;
  int iVar2;
  int extraout_EAX;
  int iVar3;
  
  piVar1 = (int *)((int)&DAT_100190a0 + ((int)(_Filehandle & 0xffffffe7U) >> 3));
  iVar2 = (_Filehandle & 0x1fU) * 0x24;
  iVar3 = *piVar1 + iVar2;
  if (*(int *)(iVar3 + 8) == 0) {
    __lock(0x11);
    if (*(int *)(iVar3 + 8) == 0) {
      InitializeCriticalSection((LPCRITICAL_SECTION)(iVar3 + 0xc));
      *(int *)(iVar3 + 8) = *(int *)(iVar3 + 8) + 1;
    }
    FUN_10008440(0x11);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(*piVar1 + iVar2 + 0xc));
  return extraout_EAX;
}



/* ==== __unlock_fhandle @ 1000ed80 ==== 
 * signature: void __cdecl __unlock_fhandle(int _Filehandle)
 * body: 1000ed80-1000eda7
 * note: Library Function - Single Match  __unlock_fhandle  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __unlock_fhandle
   
   Library: Visual Studio 1998 Release */

void __cdecl __unlock_fhandle(int _Filehandle)

{
  LeaveCriticalSection
            ((LPCRITICAL_SECTION)
             (*(int *)((int)&DAT_100190a0 + ((int)(_Filehandle & 0xffffffe7U) >> 3)) +
              (_Filehandle & 0x1fU) * 0x24 + 0xc));
  return;
}



/* ==== FUN_1000edb0 @ 1000edb0 ==== 
 * signature: DWORD __cdecl FUN_1000edb0(uint param_1, LONG param_2, DWORD param_3)
 * body: 1000edb0-1000ee27
 */

DWORD __cdecl FUN_1000edb0(uint param_1,LONG param_2,DWORD param_3)

{
  DWORD DVar1;
  int *piVar2;
  ulong *puVar3;
  
  if ((param_1 < DAT_100191dc) &&
     ((*(byte *)(*(int *)((int)&DAT_100190a0 + ((int)(param_1 & 0xffffffe7) >> 3)) + 4 +
                (param_1 & 0x1f) * 0x24) & 1) != 0)) {
    __lock_fhandle(param_1);
    DVar1 = __lseek_lk(param_1,param_2,param_3);
    __unlock_fhandle(param_1);
    return DVar1;
  }
  piVar2 = FUN_1000e1b0();
  *piVar2 = 9;
  puVar3 = FUN_1000e1c0();
  *puVar3 = 0;
  return 0xffffffff;
}



/* ==== FUN_1000ee28 @ 1000ee28 ==== 
 * signature: undefined FUN_1000ee28(void)
 * body: 1000ee28-1000ee28
 */

void FUN_1000ee28(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000ee29 @ 1000ee29 ==== 
 * signature: undefined FUN_1000ee29(void)
 * body: 1000ee29-1000ee29
 */

void FUN_1000ee29(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000ee2a @ 1000ee2a ==== 
 * signature: undefined FUN_1000ee2a(void)
 * body: 1000ee2a-1000ee2a
 */

void FUN_1000ee2a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000ee2b @ 1000ee2b ==== 
 * signature: undefined FUN_1000ee2b(void)
 * body: 1000ee2b-1000ee2b
 */

void FUN_1000ee2b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000ee2c @ 1000ee2c ==== 
 * signature: undefined FUN_1000ee2c(void)
 * body: 1000ee2c-1000ee2c
 */

void FUN_1000ee2c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000ee2d @ 1000ee2d ==== 
 * signature: undefined FUN_1000ee2d(void)
 * body: 1000ee2d-1000ee2d
 */

void FUN_1000ee2d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000ee2e @ 1000ee2e ==== 
 * signature: undefined FUN_1000ee2e(void)
 * body: 1000ee2e-1000ee2e
 */

void FUN_1000ee2e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000ee2f @ 1000ee2f ==== 
 * signature: undefined FUN_1000ee2f(void)
 * body: 1000ee2f-1000ee2f
 */

void FUN_1000ee2f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __lseek_lk @ 1000ee30 ==== 
 * signature: DWORD __cdecl __lseek_lk(uint param_1, LONG param_2, DWORD param_3)
 * body: 1000ee30-1000eeb1
 * note: Library Function - Single Match  __lseek_lk  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __lseek_lk
   
   Library: Visual Studio 1998 Release */

DWORD __cdecl __lseek_lk(uint param_1,LONG param_2,DWORD param_3)

{
  byte *pbVar1;
  HANDLE hFile;
  int *piVar2;
  DWORD DVar3;
  ulong uVar4;
  
  hFile = (HANDLE)FUN_1000ec00(param_1);
  if (hFile == (HANDLE)0xffffffff) {
    piVar2 = FUN_1000e1b0();
    *piVar2 = 9;
    return 0xffffffff;
  }
  DVar3 = SetFilePointer(hFile,param_2,(PLONG)0x0,param_3);
  uVar4 = 0;
  if (DVar3 == 0xffffffff) {
    uVar4 = GetLastError();
  }
  if (uVar4 != 0) {
    __dosmaperr(uVar4);
    return 0xffffffff;
  }
  pbVar1 = (byte *)(*(int *)((int)&DAT_100190a0 + ((int)(param_1 & 0xffffffe7) >> 3)) + 4 +
                   (param_1 & 0x1f) * 0x24);
  *pbVar1 = *pbVar1 & 0xfd;
  return DVar3;
}



/* ==== ___crtCompareStringW @ 1000eec0 ==== 
 * signature: int __cdecl ___crtCompareStringW(LPCWSTR _LocaleName, DWORD _DwCmpFlags, LPCWSTR _LpString1, int _CchCount1, LPCWSTR _LpString2, int _CchCount2)
 * body: 1000eec0-1000f0fa
 * note: Library Function - Single Match  ___crtCompareStringW  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___crtCompareStringW
   
   Library: Visual Studio 1998 Release */

int __cdecl
___crtCompareStringW
          (LPCWSTR _LocaleName,DWORD _DwCmpFlags,LPCWSTR _LpString1,int _CchCount1,
          LPCWSTR _LpString2,int _CchCount2)

{
  int in_EAX;
  int iVar1;
  SIZE_T cbMultiByte;
  PCNZCH lpMultiByteStr;
  SIZE_T cbMultiByte_00;
  LPSTR lpMultiByteStr_00;
  UINT in_stack_0000001c;
  
  if (DAT_100174d8 == 0) {
    in_EAX = CompareStringW(0,0,L"",1,L"",1);
    if (in_EAX == 0) {
      in_EAX = CompareStringA(0,0,"",1,"",1);
      if (in_EAX == 0) {
        return 0;
      }
      DAT_100174d8 = 2;
    }
    else {
      DAT_100174d8 = 1;
    }
  }
  if (0 < _CchCount1) {
    in_EAX = wcsncnt(_LpString1,_CchCount1);
    _CchCount1 = in_EAX;
  }
  if (0 < _CchCount2) {
    in_EAX = wcsncnt(_LpString2,_CchCount2);
    _CchCount2 = in_EAX;
  }
  if ((_CchCount1 == 0) || (_CchCount2 == 0)) {
    if (_CchCount2 == _CchCount1) {
      return 2;
    }
    in_EAX = 3;
    if (_CchCount1 - _CchCount2 < 0) {
      in_EAX = 1;
    }
  }
  else {
    if (DAT_100174d8 == 1) {
      iVar1 = CompareStringW((LCID)_LocaleName,_DwCmpFlags,_LpString1,_CchCount1,_LpString2,
                             _CchCount2);
      return iVar1;
    }
    if (DAT_100174d8 == 2) {
      lpMultiByteStr_00 = (LPSTR)0x0;
      if (in_stack_0000001c == 0) {
        in_stack_0000001c = DAT_10016060;
      }
      cbMultiByte = WideCharToMultiByte(in_stack_0000001c,0x220,_LpString1,_CchCount1,(LPSTR)0x0,0,
                                        (LPCSTR)0x0,(LPBOOL)0x0);
      if (cbMultiByte == 0) {
        return 0;
      }
      lpMultiByteStr = (PCNZCH)FUN_1000b0c0(cbMultiByte);
      if (lpMultiByteStr == (PCNZCH)0x0) {
        return 0;
      }
      iVar1 = WideCharToMultiByte(in_stack_0000001c,0x220,_LpString1,_CchCount1,lpMultiByteStr,
                                  cbMultiByte,(LPCSTR)0x0,(LPBOOL)0x0);
      if ((((iVar1 != 0) &&
           (cbMultiByte_00 =
                 WideCharToMultiByte(in_stack_0000001c,0x220,_LpString2,_CchCount2,(LPSTR)0x0,0,
                                     (LPCSTR)0x0,(LPBOOL)0x0), cbMultiByte_00 != 0)) &&
          (lpMultiByteStr_00 = (LPSTR)FUN_1000b0c0(cbMultiByte_00), lpMultiByteStr_00 != (LPSTR)0x0)
          ) && (iVar1 = WideCharToMultiByte(in_stack_0000001c,0x220,_LpString2,_CchCount2,
                                            lpMultiByteStr_00,cbMultiByte_00,(LPCSTR)0x0,(LPBOOL)0x0
                                           ), iVar1 != 0)) {
        iVar1 = CompareStringA((LCID)_LocaleName,_DwCmpFlags,lpMultiByteStr,cbMultiByte,
                               lpMultiByteStr_00,cbMultiByte_00);
        FUN_1000afe0(lpMultiByteStr);
        FUN_1000afe0(lpMultiByteStr_00);
        return iVar1;
      }
      FUN_1000afe0(lpMultiByteStr);
      FUN_1000afe0(lpMultiByteStr_00);
      return 0;
    }
  }
  return in_EAX;
}



/* ==== wcsncnt @ 1000f100 ==== 
 * signature: int __cdecl wcsncnt(short * param_1, int param_2)
 * body: 1000f100-1000f132
 * note: Library Function - Single Match  _wcsncnt  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _wcsncnt
   
   Library: Visual Studio 1998 Release */

int __cdecl wcsncnt(short *param_1,int param_2)

{
  int iVar1;
  short *psVar2;
  
  psVar2 = param_1;
  iVar1 = param_2;
  while (iVar1 != 0) {
    iVar1 = iVar1 + -1;
    if (*psVar2 == 0) goto LAB_1000f129;
    psVar2 = psVar2 + 1;
  }
  if (*psVar2 == 0) {
LAB_1000f129:
    param_2 = (int)psVar2 - (int)param_1 >> 1;
  }
  return param_2;
}



/* ==== FUN_1000f140 @ 1000f140 ==== 
 * signature: int __cdecl FUN_1000f140(LCID param_1, DWORD param_2, byte * param_3, int param_4, byte * param_5, int param_6, UINT param_7)
 * body: 1000f140-1000f42c
 */

int __cdecl
FUN_1000f140(LCID param_1,DWORD param_2,byte *param_3,int param_4,byte *param_5,int param_6,
            UINT param_7)

{
  int in_EAX;
  int iVar1;
  BOOL BVar2;
  BYTE *pBVar3;
  PCNZWCH lpWideCharStr;
  int iVar4;
  LPWSTR local_20;
  int local_18;
  _cpinfo local_14;
  
  if (DAT_100174dc == 0) {
    in_EAX = CompareStringA(0,0,"",1,"",1);
    if (in_EAX == 0) {
      in_EAX = CompareStringW(0,0,L"",1,L"",1);
      if (in_EAX == 0) {
        return 0;
      }
      DAT_100174dc = 1;
    }
    else {
      DAT_100174dc = 2;
    }
  }
  local_18 = in_EAX;
  if (0 < param_4) {
    local_18 = FUN_1000f430((char *)param_3,param_4);
    param_4 = local_18;
  }
  if (0 < param_6) {
    local_18 = FUN_1000f430((char *)param_5,param_6);
    param_6 = local_18;
  }
  if (DAT_100174dc == 2) {
    iVar1 = CompareStringA(param_1,param_2,(PCNZCH)param_3,param_4,(PCNZCH)param_5,param_6);
    return iVar1;
  }
  if (DAT_100174dc == 1) {
    local_18 = 0;
    local_20 = (LPWSTR)0x0;
    if (param_7 == 0) {
      param_7 = DAT_10016060;
    }
    if ((param_4 == 0) || (param_6 == 0)) {
      if (param_6 == param_4) {
        return 2;
      }
      if (1 < param_6) {
        return 1;
      }
      if (1 < param_4) {
        return 3;
      }
      BVar2 = GetCPInfo(param_7,&local_14);
      if (BVar2 == 0) {
        return 0;
      }
      if (0 < param_4) {
        if (local_14.MaxCharSize < 2) {
          return 3;
        }
        pBVar3 = local_14.LeadByte;
        while( true ) {
          if ((local_14.LeadByte[0] == 0) || (pBVar3[1] == 0)) {
            return 3;
          }
          if ((*pBVar3 <= *param_3) && (*param_3 <= pBVar3[1])) break;
          pBVar3 = pBVar3 + 2;
          local_14.LeadByte[0] = *pBVar3;
        }
        return 2;
      }
      if (0 < param_6) {
        if (local_14.MaxCharSize < 2) {
          return 1;
        }
        pBVar3 = local_14.LeadByte;
        while( true ) {
          if ((local_14.LeadByte[0] == 0) || (pBVar3[1] == 0)) {
            return 1;
          }
          if ((*pBVar3 <= *param_5) && (*param_5 <= pBVar3[1])) break;
          pBVar3 = pBVar3 + 2;
          local_14.LeadByte[0] = *pBVar3;
        }
        return 2;
      }
    }
    local_14.MaxCharSize = MultiByteToWideChar(param_7,9,(LPCSTR)param_3,param_4,(LPWSTR)0x0,0);
    if (local_14.MaxCharSize == 0) {
      return 0;
    }
    lpWideCharStr = (PCNZWCH)FUN_1000b0c0(local_14.MaxCharSize * 2);
    if (lpWideCharStr == (PCNZWCH)0x0) {
      return 0;
    }
    iVar1 = MultiByteToWideChar(param_7,1,(LPCSTR)param_3,param_4,lpWideCharStr,local_14.MaxCharSize
                               );
    if ((((iVar1 != 0) &&
         (iVar1 = MultiByteToWideChar(param_7,9,(LPCSTR)param_5,param_6,(LPWSTR)0x0,0), iVar1 != 0))
        && (local_20 = (LPWSTR)FUN_1000b0c0(iVar1 * 2), local_20 != (LPWSTR)0x0)) &&
       (iVar4 = MultiByteToWideChar(param_7,1,(LPCSTR)param_5,param_6,local_20,iVar1), iVar4 != 0))
    {
      local_18 = CompareStringW(param_1,param_2,lpWideCharStr,local_14.MaxCharSize,local_20,iVar1);
    }
    FUN_1000afe0(lpWideCharStr);
    FUN_1000afe0(local_20);
  }
  return local_18;
}



/* ==== FUN_1000f430 @ 1000f430 ==== 
 * signature: int __cdecl FUN_1000f430(char * param_1, int param_2)
 * body: 1000f430-1000f45b
 */

int __cdecl FUN_1000f430(char *param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  
  pcVar2 = param_1;
  iVar1 = param_2;
  while (iVar1 != 0) {
    iVar1 = iVar1 + -1;
    if (*pcVar2 == '\0') goto LAB_1000f455;
    pcVar2 = pcVar2 + 1;
  }
  if (*pcVar2 == '\0') {
LAB_1000f455:
    param_2 = (int)pcVar2 - (int)param_1;
  }
  return param_2;
}



/* ==== FUN_1000f460 @ 1000f460 ==== 
 * signature: undefined4 __cdecl FUN_1000f460(uchar * param_1, int param_2)
 * body: 1000f460-1000f6a9
 */

undefined4 __cdecl FUN_1000f460(uchar *param_1,int param_2)

{
  uchar uVar1;
  int iVar2;
  int *piVar3;
  uchar *puVar4;
  int iVar5;
  int *piVar6;
  uchar *puVar7;
  uint uVar8;
  uint uVar9;
  uchar *puVar10;
  uchar *puVar11;
  bool bVar12;
  
  if (((param_1 == (uchar *)0x0) || (puVar4 = __mbschr(param_1,0x3d), puVar4 == (uchar *)0x0)) ||
     (param_1 == puVar4)) {
    return 0xffffffff;
  }
  bVar12 = puVar4[1] == '\0';
  if (DAT_100162ac == DAT_100162a8) {
    DAT_100162a8 = copy_environ(DAT_100162a8);
  }
  if (DAT_100162a8 == (int *)0x0) {
    if ((param_2 == 0) || (DAT_100162b0 == (undefined4 *)0x0)) {
      if (bVar12) {
        return 0;
      }
      DAT_100162a8 = (int *)FUN_1000b0c0(4);
      if (DAT_100162a8 == (int *)0x0) {
        return 0xffffffff;
      }
      *DAT_100162a8 = 0;
      if (DAT_100162b0 == (undefined4 *)0x0) {
        DAT_100162b0 = (undefined4 *)FUN_1000b0c0(4);
        if (DAT_100162b0 == (undefined4 *)0x0) {
          return 0xffffffff;
        }
        *DAT_100162b0 = 0;
      }
    }
    else {
      iVar5 = ___wtomb_environ();
      if (iVar5 != 0) {
        return 0xffffffff;
      }
    }
  }
  piVar6 = DAT_100162a8;
  iVar5 = FUN_1000f6b0(param_1,(int)puVar4 - (int)param_1);
  if ((iVar5 < 0) || (*piVar6 == 0)) {
    if (bVar12) {
      return 0;
    }
    if (iVar5 < 0) {
      iVar5 = -iVar5;
    }
    piVar6 = FUN_1000f780(piVar6,iVar5 * 4 + 8);
    if (piVar6 == (int *)0x0) {
      return 0xffffffff;
    }
    piVar6[iVar5] = (int)param_1;
    (piVar6 + iVar5)[1] = 0;
  }
  else {
    if (!bVar12) {
      piVar6[iVar5] = (int)param_1;
      goto LAB_1000f61d;
    }
    piVar3 = piVar6 + iVar5;
    FUN_1000afe0((LPVOID)*piVar3);
    iVar2 = *piVar3;
    while (iVar2 != 0) {
      iVar5 = iVar5 + 1;
      *piVar3 = piVar3[1];
      iVar2 = piVar3[1];
      piVar3 = piVar3 + 1;
    }
    piVar6 = FUN_1000f780(piVar6,iVar5 << 2);
    if (piVar6 == (int *)0x0) goto LAB_1000f61d;
  }
  DAT_100162a8 = piVar6;
LAB_1000f61d:
  if (param_2 != 0) {
    uVar8 = 0xffffffff;
    puVar7 = param_1;
    do {
      if (uVar8 == 0) break;
      uVar8 = uVar8 - 1;
      uVar1 = *puVar7;
      puVar7 = puVar7 + 1;
    } while (uVar1 != '\0');
    puVar7 = (uchar *)FUN_1000b0c0(~uVar8 + 1);
    if (puVar7 != (uchar *)0x0) {
      uVar8 = 0xffffffff;
      puVar10 = param_1;
      do {
        puVar11 = puVar10;
        if (uVar8 == 0) break;
        uVar8 = uVar8 - 1;
        puVar11 = puVar10 + 1;
        uVar1 = *puVar10;
        puVar10 = puVar11;
      } while (uVar1 != '\0');
      uVar8 = ~uVar8;
      puVar10 = puVar11 + -uVar8;
      puVar11 = puVar7;
      for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
        *(undefined4 *)puVar11 = *(undefined4 *)puVar10;
        puVar10 = puVar10 + 4;
        puVar11 = puVar11 + 4;
      }
      for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
        *puVar11 = *puVar10;
        puVar10 = puVar10 + 1;
        puVar11 = puVar11 + 1;
      }
      puVar7[(int)puVar4 - (int)param_1] = '\0';
      SetEnvironmentVariableA
                ((LPCSTR)puVar7,
                 (LPCSTR)(-(uint)!bVar12 & (uint)(puVar7 + ((int)puVar4 - (int)param_1) + 1)));
      FUN_1000afe0(puVar7);
    }
  }
  return 0;
}



/* ==== FUN_1000f6b0 @ 1000f6b0 ==== 
 * signature: int __cdecl FUN_1000f6b0(uchar * param_1, size_t param_2)
 * body: 1000f6b0-1000f70b
 */

int __cdecl FUN_1000f6b0(uchar *param_1,size_t param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = *DAT_100162a8;
  piVar2 = DAT_100162a8;
  while( true ) {
    if (iVar1 == 0) {
      return -((int)piVar2 - (int)DAT_100162a8 >> 2);
    }
    iVar1 = __mbsnbicoll(param_1,(uchar *)*piVar2,param_2);
    if ((iVar1 == 0) &&
       ((*(char *)(*piVar2 + param_2) == '=' || (*(char *)(*piVar2 + param_2) == '\0')))) break;
    piVar2 = piVar2 + 1;
    iVar1 = *piVar2;
  }
  return (int)piVar2 - (int)DAT_100162a8 >> 2;
}



/* ==== copy_environ @ 1000f710 ==== 
 * signature: undefined4 * __cdecl copy_environ(int * param_1)
 * body: 1000f710-1000f77d
 * note: Library Function - Single Match  _copy_environ  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _copy_environ
   
   Library: Visual Studio 1998 Release */

undefined4 * __cdecl copy_environ(int *param_1)

{
  int iVar1;
  char *pcVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int *piVar6;
  
  puVar4 = (undefined4 *)0x0;
  if (param_1 != (int *)0x0) {
    iVar1 = *param_1;
    piVar6 = param_1;
    while (iVar1 != 0) {
      piVar6 = piVar6 + 1;
      puVar4 = (undefined4 *)((int)puVar4 + 1);
      iVar1 = *piVar6;
    }
    puVar4 = (undefined4 *)FUN_1000b0c0((int)puVar4 * 4 + 4);
    if (puVar4 == (undefined4 *)0x0) {
      __amsg_exit(9);
    }
    iVar1 = *param_1;
    puVar3 = puVar4;
    while (iVar1 != 0) {
      pcVar2 = (char *)*param_1;
      param_1 = param_1 + 1;
      uVar5 = FUN_1000f8b0(pcVar2);
      *puVar3 = uVar5;
      puVar3 = puVar3 + 1;
      iVar1 = *param_1;
    }
    *puVar3 = 0;
  }
  return puVar4;
}



/* ==== FUN_1000f780 @ 1000f780 ==== 
 * signature: LPVOID __cdecl FUN_1000f780(LPVOID param_1, uint param_2)
 * body: 1000f780-1000f7ee
 */

LPVOID __cdecl FUN_1000f780(LPVOID param_1,uint param_2)

{
  LPVOID pvVar1;
  int iVar2;
  
  if (param_1 == (LPVOID)0x0) {
    pvVar1 = (LPVOID)FUN_1000b0c0(param_2);
    return pvVar1;
  }
  if (param_2 != 0) {
    do {
      if (param_2 < 0xffffffe1) {
        pvVar1 = HeapReAlloc(DAT_100191e0,0,param_1,param_2);
      }
      else {
        pvVar1 = (LPVOID)0x0;
      }
      if (pvVar1 != (LPVOID)0x0) {
        return pvVar1;
      }
      if (DAT_100172f4 == 0) {
        return (LPVOID)0x0;
      }
      iVar2 = __callnewh(param_2);
    } while (iVar2 != 0);
    return (LPVOID)0x0;
  }
  FUN_1000afe0(param_1);
  return (LPVOID)0x0;
}



/* ==== __mbschr @ 1000f7f0 ==== 
 * signature: uchar * __cdecl __mbschr(uchar * _Str, uint _Ch)
 * body: 1000f7f0-1000f8a4
 * note: Library Function - Single Match  __mbschr  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mbschr
   
   Library: Visual Studio 1998 Release */

uchar * __cdecl __mbschr(uchar *_Str,uint _Ch)

{
  byte bVar1;
  uchar *puVar2;
  
  if (DAT_10016404 == 0) {
    puVar2 = (uchar *)_strchr((char *)_Str,_Ch);
    return puVar2;
  }
  __lock(0x19);
  bVar1 = *_Str;
  while (bVar1 != 0) {
    if ((*(byte *)((int)&DAT_10016300 + bVar1 + 1) & 4) == 0) {
      puVar2 = _Str;
      if ((ushort)bVar1 == _Ch) break;
    }
    else {
      if (_Str[1] == '\0') {
        FUN_10008440(0x19);
        return (uchar *)0x0;
      }
      puVar2 = _Str + 1;
      if (CONCAT11(bVar1,_Str[1]) == _Ch) {
        FUN_10008440(0x19);
        return _Str;
      }
    }
    _Str = puVar2 + 1;
    bVar1 = puVar2[1];
  }
  FUN_10008440(0x19);
  return (uchar *)(-(uint)((ushort)bVar1 == _Ch) & (uint)_Str);
}



/* ==== FUN_1000f8b0 @ 1000f8b0 ==== 
 * signature: undefined __cdecl FUN_1000f8b0(char * param_1)
 * body: 1000f8b0-1000f8d5
 */

void __cdecl FUN_1000f8b0(char *param_1)

{
  size_t sVar1;
  char *_Dest;
  
  sVar1 = _strlen(param_1);
  _Dest = (char *)FUN_1000b0c0(sVar1 + 1);
  if (_Dest != (char *)0x0) {
    FID_conflict___mbscpy(_Dest,param_1);
  }
  return;
}



/* ==== FUN_1000f8e5 @ 1000f8e5 ==== 
 * signature: uint * __stdcall FUN_1000f8e5(uint * param_1, char param_2)
 * body: 1000f8e5-1000f8ef
 */

uint * FUN_1000f8e5(uint *param_1,char param_2)

{
  uint uVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  
  while (((uint)param_1 & 3) != 0) {
    uVar1 = *param_1;
    if ((char)uVar1 == param_2) {
      return param_1;
    }
    param_1 = (uint *)((int)param_1 + 1);
    if ((char)uVar1 == '\0') {
      return (uint *)0x0;
    }
  }
  while( true ) {
    while( true ) {
      uVar1 = *param_1;
      uVar4 = uVar1 ^ CONCAT22(CONCAT11(param_2,param_2),CONCAT11(param_2,param_2));
      uVar3 = uVar1 ^ 0xffffffff ^ uVar1 + 0x7efefeff;
      puVar5 = param_1 + 1;
      if (((uVar4 ^ 0xffffffff ^ uVar4 + 0x7efefeff) & 0x81010100) != 0) break;
      param_1 = puVar5;
      if ((uVar3 & 0x81010100) != 0) {
        if ((uVar3 & 0x1010100) != 0) {
          return (uint *)0x0;
        }
        if ((uVar1 + 0x7efefeff & 0x80000000) == 0) {
          return (uint *)0x0;
        }
      }
    }
    uVar1 = *param_1;
    if ((char)uVar1 == param_2) {
      return param_1;
    }
    if ((char)uVar1 == '\0') {
      return (uint *)0x0;
    }
    cVar2 = (char)(uVar1 >> 8);
    if (cVar2 == param_2) {
      return (uint *)((int)param_1 + 1);
    }
    if (cVar2 == '\0') {
      return (uint *)0x0;
    }
    cVar2 = (char)(uVar1 >> 0x10);
    if (cVar2 == param_2) {
      return (uint *)((int)param_1 + 2);
    }
    if (cVar2 == '\0') break;
    cVar2 = (char)(uVar1 >> 0x18);
    if (cVar2 == param_2) {
      return (uint *)((int)param_1 + 3);
    }
    param_1 = puVar5;
    if (cVar2 == '\0') {
      return (uint *)0x0;
    }
  }
  return (uint *)0x0;
}



/* ==== _strchr @ 1000f8f0 ==== 
 * signature: char * __cdecl _strchr(char * _Str, int _Val)
 * body: 1000f8e0-1000f8e4;1000f8f0-1000f9ab
 * note: Library Function - Single Match  _strchr  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _strchr
   
   Library: Visual Studio 1998 Release */

char * __cdecl _strchr(char *_Str,int _Val)

{
  uint uVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  
  while (((uint)_Str & 3) != 0) {
    uVar1 = *(uint *)_Str;
    if ((char)uVar1 == (char)_Val) {
      return (char *)(uint *)_Str;
    }
    _Str = (char *)((int)_Str + 1);
    if ((char)uVar1 == '\0') {
      return (char *)0x0;
    }
  }
  while( true ) {
    while( true ) {
      uVar1 = *(uint *)_Str;
      uVar4 = uVar1 ^ CONCAT22(CONCAT11((char)_Val,(char)_Val),CONCAT11((char)_Val,(char)_Val));
      uVar3 = uVar1 ^ 0xffffffff ^ uVar1 + 0x7efefeff;
      puVar5 = (uint *)((int)_Str + 4);
      if (((uVar4 ^ 0xffffffff ^ uVar4 + 0x7efefeff) & 0x81010100) != 0) break;
      _Str = (char *)puVar5;
      if ((uVar3 & 0x81010100) != 0) {
        if ((uVar3 & 0x1010100) != 0) {
          return (char *)0x0;
        }
        if ((uVar1 + 0x7efefeff & 0x80000000) == 0) {
          return (char *)0x0;
        }
      }
    }
    uVar1 = *(uint *)_Str;
    if ((char)uVar1 == (char)_Val) {
      return (char *)(uint *)_Str;
    }
    if ((char)uVar1 == '\0') {
      return (char *)0x0;
    }
    cVar2 = (char)(uVar1 >> 8);
    if (cVar2 == (char)_Val) {
      return (char *)((int)_Str + 1);
    }
    if (cVar2 == '\0') {
      return (char *)0x0;
    }
    cVar2 = (char)(uVar1 >> 0x10);
    if (cVar2 == (char)_Val) {
      return (char *)((int)_Str + 2);
    }
    if (cVar2 == '\0') break;
    cVar2 = (char)(uVar1 >> 0x18);
    if (cVar2 == (char)_Val) {
      return (char *)((int)_Str + 3);
    }
    _Str = (char *)puVar5;
    if (cVar2 == '\0') {
      return (char *)0x0;
    }
  }
  return (char *)0x0;
}



/* ==== _strlen @ 1000f9b0 ==== 
 * signature: size_t __cdecl _strlen(char * _Str)
 * body: 1000f9b0-1000fa2a
 * note: Library Function - Single Match  _strlen  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _strlen
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

size_t __cdecl _strlen(char *_Str)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  
  puVar2 = (uint *)_Str;
  do {
    if (((uint)puVar2 & 3) == 0) goto LAB_1000f9d0;
    uVar1 = *puVar2;
    puVar2 = (uint *)((int)puVar2 + 1);
  } while ((char)uVar1 != '\0');
LAB_1000fa03:
  return (size_t)((int)puVar2 + (-1 - (int)_Str));
LAB_1000f9d0:
  do {
    do {
      puVar3 = puVar2;
      puVar2 = puVar3 + 1;
    } while (((*puVar3 ^ 0xffffffff ^ *puVar3 + 0x7efefeff) & 0x81010100) == 0);
    uVar1 = *puVar3;
    if ((char)uVar1 == '\0') {
      return (int)puVar3 - (int)_Str;
    }
    if ((char)(uVar1 >> 8) == '\0') {
      return (size_t)((int)puVar3 + (1 - (int)_Str));
    }
    if ((uVar1 & 0xff0000) == 0) {
      return (size_t)((int)puVar3 + (2 - (int)_Str));
    }
  } while ((uVar1 & 0xff000000) != 0);
  goto LAB_1000fa03;
}



/* ==== FID_conflict:__mbscpy @ 1000fa30 ==== 
 * signature: char * __cdecl FID_conflict:__mbscpy(char * _Dest, char * _Source)
 * body: 1000fa30-1000fa36
 * note: Library Function - Multiple Matches With Different Base Names  __mbscpy  _strcpy  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __mbscpy
    _strcpy
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

char * __cdecl FID_conflict___mbscpy(char *_Dest,char *_Source)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  
  puVar4 = (uint *)_Dest;
  while (((uint)_Source & 3) != 0) {
    bVar1 = (byte)*(uint *)_Source;
    uVar3 = (uint)bVar1;
    _Source = (char *)((int)_Source + 1);
    if (bVar1 == 0) goto LAB_1000fb18;
    *(byte *)puVar4 = bVar1;
    puVar4 = (uint *)((int)puVar4 + 1);
  }
  do {
    uVar2 = *(uint *)_Source;
    uVar3 = *(uint *)_Source;
    _Source = (char *)((int)_Source + 4);
    if (((uVar2 ^ 0xffffffff ^ uVar2 + 0x7efefeff) & 0x81010100) != 0) {
      if ((char)uVar3 == '\0') {
LAB_1000fb18:
        *(byte *)puVar4 = (byte)uVar3;
        return _Dest;
      }
      if ((char)(uVar3 >> 8) == '\0') {
        *(short *)puVar4 = (short)uVar3;
        return _Dest;
      }
      if ((uVar3 & 0xff0000) == 0) {
        *(short *)puVar4 = (short)uVar3;
        *(byte *)((int)puVar4 + 2) = 0;
        return _Dest;
      }
      if ((uVar3 & 0xff000000) == 0) {
        *puVar4 = uVar3;
        return _Dest;
      }
    }
    *puVar4 = uVar3;
    puVar4 = puVar4 + 1;
  } while( true );
}



/* ==== FUN_1000fa37 @ 1000fa37 ==== 
 * signature: undefined FUN_1000fa37(void)
 * body: 1000fa37-1000fb1f
 */

uint * FUN_1000fa37(uint *param_1,uint *param_2)

{
  byte bVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  uint *puVar5;
  
  puVar3 = param_1;
  do {
    if (((uint)puVar3 & 3) == 0) goto LAB_1000fa5c;
    uVar4 = *puVar3;
    puVar3 = (uint *)((int)puVar3 + 1);
  } while ((byte)uVar4 != 0);
  goto LAB_1000fa8f;
  while( true ) {
    if ((uVar4 & 0xff0000) == 0) {
      puVar5 = (uint *)((int)puVar5 + 2);
      goto joined_r0x1000faab;
    }
    if ((uVar4 & 0xff000000) == 0) break;
LAB_1000fa5c:
    do {
      puVar5 = puVar3;
      puVar3 = puVar5 + 1;
    } while (((*puVar5 ^ 0xffffffff ^ *puVar5 + 0x7efefeff) & 0x81010100) == 0);
    uVar4 = *puVar5;
    if ((char)uVar4 == '\0') goto joined_r0x1000faab;
    if ((char)(uVar4 >> 8) == '\0') {
      puVar5 = (uint *)((int)puVar5 + 1);
      goto joined_r0x1000faab;
    }
  }
LAB_1000fa8f:
  puVar5 = (uint *)((int)puVar3 + -1);
joined_r0x1000faab:
  do {
    if (((uint)param_2 & 3) == 0) {
      do {
        uVar2 = *param_2;
        uVar4 = *param_2;
        param_2 = param_2 + 1;
        if (((uVar2 ^ 0xffffffff ^ uVar2 + 0x7efefeff) & 0x81010100) != 0) {
          if ((char)uVar4 == '\0') {
LAB_1000fb18:
            *(byte *)puVar5 = (byte)uVar4;
            return param_1;
          }
          if ((char)(uVar4 >> 8) == '\0') {
            *(short *)puVar5 = (short)uVar4;
            return param_1;
          }
          if ((uVar4 & 0xff0000) == 0) {
            *(short *)puVar5 = (short)uVar4;
            *(byte *)((int)puVar5 + 2) = 0;
            return param_1;
          }
          if ((uVar4 & 0xff000000) == 0) {
            *puVar5 = uVar4;
            return param_1;
          }
        }
        *puVar5 = uVar4;
        puVar5 = puVar5 + 1;
      } while( true );
    }
    bVar1 = (byte)*param_2;
    uVar4 = (uint)bVar1;
    param_2 = (uint *)((int)param_2 + 1);
    if (bVar1 == 0) goto LAB_1000fb18;
    *(byte *)puVar5 = bVar1;
    puVar5 = (uint *)((int)puVar5 + 1);
  } while( true );
}


