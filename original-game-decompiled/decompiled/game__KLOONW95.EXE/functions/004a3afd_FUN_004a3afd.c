
/* ==== FUN_004a3afd @ 004a3afd ==== 
 * signature: undefined __stdcall FUN_004a3afd(int param_1)
 * body: 004a3afd-004a3c0e
 */

void FUN_004a3afd(int param_1)

{
  undefined4 uVar1;
  undefined4 unaff_EBX;
  uint3 uVar3;
  int iVar2;
  short sVar4;
  undefined4 unaff_ESI;
  undefined *local_c;
  undefined1 local_5;
  
  *(undefined1 *)((int)DAT_0052e60a + 0x5f31) = 0;
  *(undefined1 *)((int)DAT_0052e60a + 0x5f2e) = 0;
  DAT_0052d494 = 0;
  if ((((*(int *)((int)DAT_0052e60a + 0x511e) != 0) || (*(int *)((int)DAT_0052e60a + 0x5122) != 0))
      || (*(int *)((int)DAT_0052e60a + 0x5126) != 0)) || (*(int *)((int)DAT_0052e60a + 0x512a) != 0)
     ) {
    uVar1 = CONCAT22((short)((uint)unaff_ESI >> 0x10),6);
    do {
      sVar4 = (short)uVar1 + 1;
      FUN_00431b01(uVar1,0x10);
      uVar1 = CONCAT22((short)((uint)uVar1 >> 0x10),sVar4);
    } while (sVar4 < 0x7e);
  }
  FUN_0044e1b1(7,(uint *)(int)*(short *)(DAT_0052d490 + 0x804));
  FUN_004dc5bc(&local_c);
  FUN_004debdf(DAT_0053180e);
  uVar3 = (uint3)((uint)unaff_EBX >> 8);
  if (*(char *)((int)DAT_0052e60a + 0x5f33) == '\0') {
    uVar1 = FUN_0043af68((int)DAT_0052e60a);
    if ((char)uVar1 == '\0') {
      iVar2 = (uint)uVar3 << 8;
      FUN_0043af92(DAT_0052e60a,2);
    }
    else {
      FUN_004394f6((int)DAT_0052e60a);
      iVar2 = CONCAT31(uVar3,local_5);
    }
  }
  else {
    iVar2 = CONCAT31(uVar3,1);
    FUN_004394f6((int)DAT_0052e60a);
    FUN_0043b8c3(DAT_0052e60a);
  }
  uVar1 = FUN_0043af68((int)DAT_0052e60a);
  if ((char)uVar1 != '\0') {
    *(undefined1 *)((int)DAT_0052e60a + 0x5f33) = 1;
  }
  if (param_1 == 4) {
    FUN_0043477a(iVar2,'\x01');
  }
  FUN_004debdf(local_c);
  return;
}


