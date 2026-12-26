
/* ==== FUN_1000e381 @ 1000e381 ==== 
 * signature: undefined FUN_1000e381(void)
 * body: 1000e381-1000e42d
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_1000e381(void)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  undefined4 *puVar4;
  
  puVar3 = *(undefined1 **)(unaff_EBP + -0x18);
  if (*(char *)(unaff_EBP + -0x13c) == '\x01') {
    puVar4 = (undefined4 *)(puVar3 + -4);
    puVar3 = puVar3 + -4;
    *puVar4 = 0x1000e39b;
    CoUninitialize();
    *(undefined1 *)(unaff_EBP + -0x13c) = 0;
  }
  if (*(int *)(unaff_EBP + -0x47c) != 0) {
    if (*(int *)(unaff_EBP + -0x250) != 0) {
      *(undefined4 *)(puVar3 + -4) = *(undefined4 *)(unaff_EBP + -0x250);
      *(undefined4 *)(puVar3 + -8) = *(undefined4 *)(unaff_EBP + -0x47c);
      pcVar1 = *(code **)(**(int **)(unaff_EBP + -0x47c) + 0x14);
      puVar5 = (undefined4 *)(puVar3 + -0xc);
      puVar3 = puVar3 + -0xc;
      *puVar5 = 0x1000e3d5;
      (*pcVar1)();
    }
    *(undefined4 *)(puVar3 + -4) = *(undefined4 *)(unaff_EBP + -0x47c);
    pcVar1 = *(code **)(**(int **)(unaff_EBP + -0x47c) + 8);
    puVar6 = (undefined4 *)(puVar3 + -8);
    puVar3 = puVar3 + -8;
    *puVar6 = 0x1000e3e7;
    (*pcVar1)();
  }
  *(undefined4 *)(unaff_EBP + -0x128) = *(undefined4 *)(unaff_EBP + -0x488);
  if (*(int *)(unaff_EBP + -0x128) == 0) {
    *(undefined4 *)(unaff_EBP + -0x128) = 0x80040001;
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *(undefined4 *)(puVar3 + -4) = 0x1000e416;
  FUN_1000a158();
  *(undefined4 *)(puVar3 + -4) = *(undefined4 *)(unaff_EBP + -0x124);
  *(undefined4 *)(puVar3 + -8) = 0x1000e423;
  SetErrorMode(*(UINT *)(puVar3 + -4));
  uVar2 = *(undefined4 *)(unaff_EBP + -0x128);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return uVar2;
}


