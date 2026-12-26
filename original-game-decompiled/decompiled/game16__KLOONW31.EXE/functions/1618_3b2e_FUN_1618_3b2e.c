
/* ==== FUN_1618_3b2e @ 1618:3b2e ==== 
 * signature: undefined4 __stdcall16far FUN_1618_3b2e(uint param_1, uint param_2, uint param_3, int param_4, long * param_5, int param_6)
 * body: 1618:3b2e-1618:3cfb
 */

undefined4 __stdcall16far
FUN_1618_3b2e(uint param_1,uint param_2,uint param_3,int param_4,long *param_5,int param_6)

{
  uint *puVar1;
  code *pcVar2;
  int iVar3;
  long *plVar4;
  int iVar5;
  undefined2 uVar6;
  uint uVar7;
  uint uVar8;
  undefined2 unaff_SS;
  undefined1 uVar9;
  byte bVar10;
  
  iVar5 = param_6;
  plVar4 = param_5;
  iVar3 = param_4;
  uVar8 = param_3;
  if ((((param_3 == 1) && (param_4 == 0)) && (*(int *)0xbcbe == 1)) && (*(int *)0xbcc0 == 0)) {
FUN_1618_3d02:
    uVar6 = FUN_11d8_08a4((byte)param_1,param_2,&DAT_1620_bcbe,(uint *)CONCAT22(unaff_SS,&param_3));
    param_2 = (uint)(char)uVar6;
  }
  else {
    uVar6 = FUN_1240_014a((byte *)&param_3,unaff_SS);
    if ((char)uVar6 == '\0') {
LAB_1618_3c38:
      if (param_2 != 0) goto FUN_1618_3d02;
      if (((uVar8 == 2) && (iVar3 == 0)) || ((*(int *)0xbcbe == 2 && (*(int *)0xbcc0 == 0)))) {
        if ((plVar4 == (long *)*(int *)0xbcc2) && (iVar5 == *(int *)0xbcc4)) {
          uVar8 = 1;
        }
        else {
          uVar8 = 0;
        }
      }
      else {
        if ((plVar4 == (long *)*(int *)0xbcc2) && (iVar5 == *(int *)0xbcc4)) {
          uVar7 = 1;
        }
        else {
          uVar7 = 0;
        }
        if ((uVar8 == *(uint *)0xbcbe) && (iVar3 == *(int *)0xbcc0)) {
          uVar8 = 1;
        }
        else {
          uVar8 = 0;
        }
        uVar8 = uVar8 & uVar7;
      }
    }
    else {
      uVar6 = FUN_1240_014a((byte *)0xbcbe,(uint *)&UINT_1628_1620);
      uVar9 = 0;
      bVar10 = (char)uVar6 == '\0';
      if ((bool)bVar10) goto LAB_1618_3c38;
      pcVar2 = (code *)swi(0x3d);
      (*pcVar2)();
      pcVar2 = (code *)swi(0x3d);
      (*pcVar2)();
      FUN_1008_0f9f();
      if ((bool)uVar9) {
        pcVar2 = (code *)swi(0x3d);
        (*pcVar2)();
      }
      else {
        pcVar2 = (code *)swi(0x3d);
        (*pcVar2)();
        FUN_1008_0f9f();
        if (!(bool)uVar9 && !(bool)bVar10) {
          pcVar2 = (code *)swi(0x3d);
          (*pcVar2)();
        }
      }
      FUN_1008_0f9f();
      uVar8 = (uint)bVar10;
    }
    param_2 = uVar8 ^ param_1;
  }
  FUN_1058_078a(CONCAT22(param_4,param_3),(long *)CONCAT22(param_6,param_5));
  FUN_1058_078a(CONCAT22(DAT_1620_bcc0,DAT_1620_bcbe),(long *)CONCAT22(DAT_1620_bcc4,DAT_1620_bcc2))
  ;
  uVar6 = DAT_1628_2046;
  puVar1 = (uint *)0xbcba;
  uVar8 = *puVar1;
  *puVar1 = *puVar1 - 8;
  *(int *)0xbcbc = *(int *)0xbcbc - (uint)(uVar8 < 8);
  uVar6 = DAT_1628_2046;
  *(undefined2 *)0xbcbe = 4;
  *(undefined2 *)0xbcc0 = 0;
  uVar6 = DAT_1628_2046;
  *(uint *)0xbcc2 = param_2;
  *(int *)0xbcc4 = (int)param_2 >> 0xf;
  return 0;
}


