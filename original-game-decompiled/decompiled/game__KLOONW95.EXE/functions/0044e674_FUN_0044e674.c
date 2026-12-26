
/* ==== FUN_0044e674 @ 0044e674 ==== 
 * signature: uint __stdcall FUN_0044e674(void)
 * body: 0044e674-0044e87d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_0044e674(void)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  
  DAT_005327e8 = 0;
  DAT_005327e0 = (int *)0x0;
  DAT_005327f0 = (undefined4 *)0x0;
  DAT_005327ec = 0;
  DAT_005327f8 = (undefined4 *)0x0;
  DAT_005327f4 = 0;
  DAT_00532800 = (undefined4 *)0x0;
  DAT_005327fc = 0;
  DAT_00532804 = 0;
  uVar1 = FUN_00504f50((int *)0x0,0,(int *)&DAT_00523dc8,1);
  if (uVar1 == 0) {
    DAT_00527fd0 = 1;
    uVar1 = FUN_00444d70();
    if (uVar1 == 0) {
      _DAT_005327e4 = 0;
      uVar1 = FUN_00505200((int)DAT_005327e0);
      if ((((uVar1 == 0) && (uVar1 = FUN_00505440((int)DAT_005327e0), uVar1 == 0)) &&
          (uVar1 = FUN_004b5822((int)DAT_005327e0), uVar1 == 0)) &&
         ((uVar1 = FUN_004b1cd3((int)DAT_005327e0), uVar1 == 0 &&
          (uVar1 = FUN_00462652((int)DAT_005327e0), uVar1 == 0)))) {
        FUN_0044e969();
        uVar1 = FUN_005055d0((undefined *)DAT_005327e0);
        if ((uVar1 == 0) && (uVar1 = FUN_0044e663(DAT_005327e0), uVar1 == 0)) {
          iVar2 = FUN_0044eb11();
          piVar3 = (int *)FUN_00505880(iVar2);
          if (piVar3 != (int *)0x0) {
            (**(code **)(*piVar3 + 0x14))(piVar3,FUN_0044e893,piVar3);
            (**(code **)(*piVar3 + 8))(piVar3);
          }
          FUN_00505750(DAT_005327e0,(int *)&DAT_00523ec8,&DAT_00523808,(int *)&DAT_005327f0);
          FUN_00505750(DAT_005327e0,(int *)&DAT_00523ec8,&DAT_00523808,(int *)&DAT_005327f8);
          (**(code **)*DAT_005327f0)(DAT_005327f0,&DAT_00523ed8,&DAT_005327ec);
          (**(code **)*DAT_005327f8)(DAT_005327f8,&DAT_00523ed8,&DAT_005327f4);
          FUN_00505750(DAT_005327e0,(int *)&DAT_00523ee8,&DAT_00523838,(int *)&DAT_00532800);
          (**(code **)*DAT_00532800)(DAT_00532800,&DAT_00523ef8,&DAT_005327fc);
          uVar1 = FUN_0044c07c(&DAT_005327e8,(undefined4 *)&DAT_005327e4);
          thunk_FUN_00484fef();
          FUN_004d25a5();
          if (uVar1 != 0) goto LAB_0044e874;
          uVar1 = thunk_FUN_004b5783();
        }
      }
    }
    if (uVar1 == 0) {
      return 0;
    }
  }
LAB_0044e874:
  FUN_0044e9fb();
  return uVar1;
}


