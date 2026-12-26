
/* ==== FUN_004a3d60 @ 004a3d60 ==== 
 * signature: uint __stdcall FUN_004a3d60(int param_1, uint * param_2)
 * body: 004a3d60-004a3f58
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_004a3d60(int param_1,uint *param_2)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  bool bVar4;
  char cVar5;
  short sVar6;
  char cVar7;
  uint uVar8;
  
  iVar2 = DAT_0052e60a;
  uVar8 = 0;
  if (param_1 == 0x49) {
    if (DAT_0052e5c3 == '\0') {
      FUN_004a4a9b();
    }
    else {
      bVar3 = FUN_004a4d99(param_2);
      uVar8 = (uint)bVar3;
      if (*(char *)(DAT_0052d490 + 0x7e3) != '\0') {
        uVar8 = 1;
        FUN_004a52d5();
        DAT_005299ec = 1;
      }
    }
  }
  else if (param_1 == 0x16) {
    if (param_2 == (uint *)0x0) {
      if (DAT_005318fc == '\0') {
        bVar4 = FUN_004a4a9b();
        uVar8 = (uint)bVar4;
      }
    }
    else if (((param_2 == (uint *)0x4) || (param_2 == (uint *)0x2)) || (param_2 == (uint *)0x1)) {
      FUN_004a3afd((int)param_2);
      uVar8 = FUN_0043af68(DAT_0052e60a);
      uVar8 = uVar8 & 0xff;
    }
  }
  else if (param_1 == 0x1d) {
    FUN_0043477a(0,'\x01');
    if (((uint)param_2 & 0x10000) != 0) {
      FUN_004394f6(DAT_0052e60a);
    }
  }
  else if (param_1 == 0x15) {
    FUN_004a3130(param_2);
  }
  else if (param_1 == 0x17) {
    if ((int)param_2 < 1) {
      *(undefined1 *)(DAT_0052e60a + 0xfc6) = param_2._0_1_;
    }
    else {
      *(short *)(DAT_0052e60a + 0x5f1e) = (short)param_2;
    }
  }
  else if (param_1 == 0x18) {
    FUN_004a3c0f(DAT_0052e60a,(int)param_2);
  }
  else if (param_1 == 0x12) {
    cVar7 = '\0';
    cVar5 = '\0';
    bVar4 = ((uint)param_2 & 0x20000) == 0;
    if ((((uint)param_2 & 0x10000) != 0) && (cVar5 = '\x01', bVar4)) {
      bVar4 = false;
      cVar7 = '\x01';
    }
    FUN_0043b2da((short)param_2,cVar7,cVar5);
    if ((bVar4) && (((uint)param_2 & 0x40000) == 0)) {
      iVar1 = iVar2 + 0xfa8;
      FUN_0043b89a(iVar1,4);
      FUN_0043b89a(iVar1,3);
      FUN_0043477a(0,'\x01');
    }
    *(undefined1 *)(iVar2 + 0x5f33) = 0;
  }
  else if (param_1 != 0x2d) {
    if (param_1 == 0x2f) {
      if (DAT_0052e5c3 != '\0') {
        FUN_004f3fde(param_2,'\0',0xffffffff);
      }
    }
    else if (param_1 == 0x30) {
      _DAT_00535268 = param_2;
    }
    else if (param_1 == 0x48) {
      uVar8 = FUN_004a3c69(param_2);
      uVar8 = (uint)(short)uVar8;
    }
    else if (param_1 == 0x4b) {
      sVar6 = FUN_004f40b8(param_2);
      uVar8 = (uint)sVar6;
    }
    else if (param_1 == 0x4d) {
      FUN_004f4104((byte *)param_2);
    }
    else {
      FUN_004a3354(param_1,(int)param_2);
    }
  }
  return uVar8;
}


