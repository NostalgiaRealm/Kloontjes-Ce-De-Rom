
/* ==== FUN_0043baf4 @ 0043baf4 ==== 
 * signature: undefined1 __stdcall FUN_0043baf4(undefined1 * param_1, undefined1 * param_2)
 * body: 0043baf4-0043bca2
 */

undefined1 FUN_0043baf4(undefined1 *param_1,undefined1 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined *local_8;
  
  uVar3 = 0;
  if ((*(byte *)(DAT_0052e60a + 0x17c8) & 0x60) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_004bd9a4((int)DAT_0052e60a);
  }
  if ((iVar1 == 0) && (iVar1 = FUN_0040a4fc(DAT_0052d490 + 0x1c), (char)iVar1 != '\0')) {
    if (*(char *)((int)DAT_0052e60a + 0x5f31) == '\0') {
      FUN_0040a592((undefined4 *)(DAT_0052d490 + 0x1c));
    }
    else {
      FUN_0040a55a((undefined4 *)(DAT_0052d490 + 0x1c));
      *param_2 = 1;
      FUN_0044e1b1(7,(uint *)(int)*(short *)(DAT_0052d490 + 0x804));
      FUN_00431d1f(0x10,*(int *)((int)DAT_0052e60a + 0x511e),*(int *)((int)DAT_0052e60a + 0x5122),
                   *(int *)((int)DAT_0052e60a + 0x5126),*(int *)((int)DAT_0052e60a + 0x512a),
                   &DAT_00531902,DAT_0052e60a);
      FUN_004dc5bc(&local_8);
      FUN_004debdf(DAT_0053180e);
      if (*(char *)((int)DAT_0052e60a + 0x5f33) == '\0') {
        uVar2 = FUN_0043af68((int)DAT_0052e60a);
        if ((char)uVar2 == '\0') {
          FUN_0043af92(DAT_0052e60a,2);
          *param_1 = 0;
        }
        else {
          puVar4 = DAT_0052e60a + 0x3ea;
          puVar5 = DAT_0052e60a + 0x7ce;
          for (iVar1 = 0x3e4; iVar1 != 0; iVar1 = iVar1 + -1) {
            *puVar5 = *puVar4;
            puVar4 = puVar4 + 1;
            puVar5 = puVar5 + 1;
          }
        }
      }
      else {
        puVar4 = DAT_0052e60a + 0x3ea;
        puVar5 = DAT_0052e60a + 0x7ce;
        for (iVar1 = 0x3e4; iVar1 != 0; iVar1 = iVar1 + -1) {
          *puVar5 = *puVar4;
          puVar4 = puVar4 + 1;
          puVar5 = puVar5 + 1;
        }
        FUN_0043b8c3(DAT_0052e60a);
        *param_1 = 1;
      }
      FUN_004f337d();
      FUN_0040a577(DAT_0052d490 + 0x1c,*(short *)((int)DAT_0052e60a + 0x5f1a));
      uVar2 = FUN_0043af68((int)DAT_0052e60a);
      if ((char)uVar2 != '\0') {
        *param_2 = *(undefined1 *)((int)DAT_0052e60a + 0x5f32);
        *(undefined1 *)((int)DAT_0052e60a + 0x5f33) = 1;
      }
      FUN_004debdf(local_8);
      uVar3 = 1;
      *(undefined1 *)((int)DAT_0052e60a + 0x5f2e) = *param_2;
    }
  }
  FUN_004f4fd9();
  return uVar3;
}


