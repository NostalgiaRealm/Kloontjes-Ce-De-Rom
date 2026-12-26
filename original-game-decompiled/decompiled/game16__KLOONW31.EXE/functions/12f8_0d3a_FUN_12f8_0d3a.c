
/* ==== FUN_12f8_0d3a @ 12f8:0d3a ==== 
 * signature: undefined __stdcall16far FUN_12f8_0d3a(int param_1, undefined4 * param_2)
 * body: 12f8:0d3a-12f8:0d7e;12f8:0d80-12f8:0e12;12f8:0e14-12f8:0e79
 */

void __stdcall16far FUN_12f8_0d3a(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  undefined2 uVar8;
  uint *unaff_CS;
  
  if (param_2 != (undefined4 *)0x0) {
    uVar8 = (undefined2)((ulong)*param_2 >> 0x10);
    iVar7 = (int)*param_2;
    uVar3 = *(undefined4 *)(iVar7 + 4);
    iVar1 = *(int *)(iVar7 + 0x124);
    iVar2 = *(int *)(iVar7 + 0x18);
    iVar7 = *(int *)(iVar7 + 0x1a);
    if (((iVar2 == 0x10) && (iVar7 == 0)) || (*(char *)((int)*param_2 + 0x11) != (char)param_1)) {
      bVar5 = true;
    }
    else {
      bVar5 = false;
    }
    *(char *)((int)*param_2 + 0x11) = (char)param_1;
    if ((((iVar7 == 0 && iVar2 == 0) || ((iVar2 == 1 && (iVar7 == 0)))) ||
        ((iVar2 == 2 && (iVar7 == 0)))) ||
       (((iVar2 == 3 && (iVar7 == 0)) || ((iVar2 == 0x10 && (iVar7 == 0)))))) {
      if (param_1 == 0xff) {
        unaff_CS = (uint *)0x1778;
        iVar6 = GETFOCUS();
        if (iVar6 == iVar1) {
          uVar4 = *(undefined4 *)*(undefined4 *)((int)uVar3 + 0x82);
          if ((*(byte *)((int)uVar4 + 0x13) & 0x80) == 0) {
            unaff_CS = (uint *)&UINT_1628_1560;
            FUN_1560_0000();
          }
          else {
            unaff_CS = (uint *)0x1300;
            FUN_1300_1648(iVar6,uVar3);
          }
        }
      }
      if (((((iVar2 != 0x10) || (iVar7 != 0)) || (param_1 != 0)) ||
          (uVar8 = (undefined2)((ulong)*param_2 >> 0x10), iVar6 = (int)*param_2,
          *(int *)(iVar6 + 0x14) < *(int *)(iVar6 + 0x16))) &&
         ((iVar6 = iVar1, ENABLEWINDOW(unaff_CS,param_1 != 0xff), iVar2 == 0x10 && (iVar7 == 0)))) {
        INVALIDATERECT(0x1778,0,0,0,iVar1);
        UPDATEWINDOW(0x1778,iVar1,iVar6);
      }
    }
    else if (bVar5) {
      FUN_12f8_0b9e(0,(undefined4 *)param_2,(int)((ulong)param_2 >> 0x10));
      return;
    }
  }
  return;
}


