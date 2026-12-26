
/* ==== FUN_0042e43f @ 0042e43f ==== 
 * signature: undefined __stdcall FUN_0042e43f(void)
 * body: 0042e43f-0042e5c9
 */

void FUN_0042e43f(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  short sVar4;
  char local_58 [36];
  int local_34;
  undefined4 local_30 [2];
  int local_28 [2];
  int local_20 [2];
  int local_18 [2];
  undefined2 local_10;
  int local_e;
  char *local_a;
  
  FUN_004eaf41();
  thunk_FUN_00444cbc();
  if (*(int *)(DAT_0052d490 + 0x3112) != *(int *)(DAT_0052d490 + 0x3116)) {
    do {
      iVar1 = *(int *)(DAT_0052d490 + 0x812 + *(int *)(DAT_0052d490 + 0x3112) * 4);
      sVar4 = (short)iVar1;
      if (iVar1 < 1) {
        sVar4 = -5;
        FUN_00455c3d(0x2d3 - iVar1,local_28);
      }
      else {
        FUN_00455c27(iVar1,local_28);
      }
      FUN_00455c27(*(int *)(DAT_0052d490 + 0xc12 + *(int *)(DAT_0052d490 + 0x3112) * 4) + 1,local_20
                  );
      FUN_004b8a1f((byte *)(*(int *)(DAT_0052d490 + 0x3112) * 0x21 + DAT_0052d490 + 0x1012),local_58
                  );
      FUN_00455ca5(local_58,local_18);
      iVar1 = DAT_0052d490 + *(int *)(DAT_0052d490 + 0x3112) * 4;
      FUN_004bd859(DAT_0052e60a,*(int *)(iVar1 + 0x812),*(int *)(iVar1 + 0xc12) + 1);
      FUN_004f4470(DAT_0052e60a,sVar4 + 5,0x2d1,4,local_30,(undefined4 *)0x0,&local_34);
      local_10 = (undefined2)
                 *(undefined4 *)(DAT_0052d490 + 0x812 + *(int *)(DAT_0052d490 + 0x3112) * 4);
      local_e = *(int *)(DAT_0052d490 + 0xc12 + *(int *)(DAT_0052d490 + 0x3112) * 4) + 1;
      local_a = local_58;
      FUN_0044e1b1(9,(uint *)&local_10);
      uVar2 = *(int *)(DAT_0052d490 + 0x3112) + 1;
      uVar3 = (int)uVar2 >> 0x1f;
      *(int *)(DAT_0052d490 + 0x3112) = ((uVar2 ^ uVar3) - uVar3 & 0xff ^ uVar3) - uVar3;
      FUN_00455860(local_28);
      FUN_00455860(local_20);
      FUN_00455860(local_18);
    } while (*(int *)(DAT_0052d490 + 0x3112) != *(int *)(DAT_0052d490 + 0x3116));
  }
  return;
}


